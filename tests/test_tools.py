# SPDX-License-Identifier: AGPL-3.0-or-later
"""Unit tests for the tools. They need no disc and no compiler."""

import hashlib
import os
import struct
import sys
import tempfile
import unittest
from pathlib import Path
from types import SimpleNamespace
from unittest.mock import patch

sys.path.insert(0, str(Path(__file__).resolve().parent.parent / "tools"))
import check  # noqa: E402
import disc  # noqa: E402
import todo  # noqa: E402
import c_layout  # noqa: E402
import rodata  # noqa: E402
import versions  # noqa: E402
import inventory  # noqa: E402
import version_check  # noqa: E402
import compile as compiler  # noqa: E402


class JumpTableTest(unittest.TestCase):
    def test_local_aliases_only_cover_replaced_code(self):
        placed = [(0x1000, 0x20, None), (0x2000, 0x10, None)]
        data = ".word .L00001008, .L00001020, .L00002000, .L00003000"
        self.assertEqual(c_layout.retail_local_aliases(placed, data),
                         {".L00001008": "0x00001008", ".L00002000": "0x00002000"})

    def test_table_compares_relocated_targets(self):
        section = {"name": ".rodata"}
        func = {"shndx": 3, "value": 8, "size": 24}
        symbol = {"shndx": 3, "value": 0}
        obj = SimpleNamespace(
            contents=lambda _: struct.pack("<II", 12, 20),
            relocations=lambda _: [(0, check.elf.R_MIPS_32, symbol),
                                   (4, check.elf.R_MIPS_32, symbol)])
        image = SimpleNamespace(read_vaddr=lambda addr, size: struct.pack("<II", 0x1004, 0x100C))
        self.assertTrue(check.jump_table_matches(obj, section, 0, func, 0x1000, image, 0x2000))
        self.assertFalse(check.jump_table_matches(obj, section, 0, func, 0x1000, image, None))
        self.assertIsNone(check.jump_table_matches(obj, section, 8, func, 0x1000, image, 0x2000))


class CompilerFlagsTest(unittest.TestCase):
    def test_source_has_one_flag_set(self):
        names = set()
        for line in compiler.CFLAGS.read_text().splitlines():
            if not line or line.startswith("#"):
                continue
            name = line.split("\t", 1)[0]
            self.assertNotIn(name, names)
            names.add(name)


class AssemblerOptionsTest(unittest.TestCase):
    def test_file_options_select_gnu_assembler(self):
        flags, assembler = compiler.assembler_flags(
            ["-Os", "-G0", "--assembler=gnu", "-Wa,-O1"])
        self.assertEqual(flags, ["-Os", "-G0"])
        self.assertEqual(assembler, ["-O1"])
        self.assertEqual(compiler.assembler_flags(["-O2"]), (["-O2"], None))
        with self.assertRaises(compiler.CompileError):
            compiler.assembler_flags(["-Wa,-O1"])

    def test_gnu_move_expansion(self):
        source = "\tmove\t$4,$sp\n\t# move $2,$3\n\tmov.s\t$f0,$f1\n"
        self.assertEqual(compiler.gnu_assembly(source),
                         "\tdaddu\t$4,$sp,$0\n\t# move $2,$3\n\tmov.s\t$f0,$f1\n")


    def test_gnu_symbolic_unsigned_doubleword_load(self):
        source = "\tuld\t$6,%lo(D_00329688)($2)\n"
        self.assertEqual(compiler.gnu_assembly(source),
                         "\tldl\t$6,%lo(D_00329688+7)($2)\n"
                         "\tldr\t$6,%lo(D_00329688)($2)\n")
        same_register = "\tuld\t$2,%lo(D_00329688)($2)\n"
        self.assertEqual(compiler.gnu_assembly(same_register), same_register)

    def test_gnu_conversion_encoding_mode(self):
        source = "\tcvt.w.s\t$f0,$f1\n\t# cvt.w.s\n\tcvt.s.w\t$f2,$f3\n"
        self.assertEqual(compiler.gnu_assembly(source),
                         "\t.set push\n\t.set mips2\n\tcvt.w.s\t$f0,$f1\n"
                         "\t.set pop\n\t# cvt.w.s\n\tcvt.s.w\t$f2,$f3\n")


    def test_gnu_conversion_move_and_store(self):
        source = "\tcvt.w.s\t$f0,$f0\n\tmfc1\t$2,$f0\n\t#nop\n\tsh\t$2,0($4)\n"
        self.assertEqual(compiler.gnu_assembly(source),
                         "\t.set push\n\t.set mips2\n\t.set noreorder\n"
                         "\tcvt.w.s\t$f0,$f0\n\tmfc1\t$2,$f0\n\t#nop\n"
                         "\tsh\t$2,0($4)\n\t.set pop\n")


    def test_gnu_literal_before_scheduled_return(self):
        source = ("\tli.s\t$f0,1.000000e3\n\t.set\tnoreorder\n"
                  "\t.set\tnomacro\n\tj\t$31\n\tadd.s\t$f0,$f1,$f0\n")
        self.assertEqual(compiler.gnu_assembly(source), "\t.set noreorder\n" + source)
        ordinary = "\tli.s\t$f0,1.000000e3\n\tadd.s\t$f0,$f1,$f0\n"
        self.assertEqual(compiler.gnu_assembly(ordinary), ordinary)

    def test_gnu_literal_before_scheduled_call(self):
        source = ("\tli.s\t$f12,1.000000e0\n\t.set\tnoreorder\n"
                  "\t.set\tnomacro\n\tjal\tfunc_123\n\tlw\t$4,0($16)\n")
        self.assertEqual(compiler.gnu_assembly(source), "\t.set noreorder\n" + source)

    def test_gnu_literal_before_independent_instruction(self):
        source = "\tli.s\t$f0,2.500000e2\n\ts.s\t$f20,944($16)\n"
        self.assertEqual(compiler.gnu_assembly(source),
                         "\t.set push\n\t.set noreorder\n"
                         + source.rstrip("\n") + "\n\t.set pop\n")
        dependent = "\tli.s\t$f0,2.500000e2\n\ts.s\t$f0,944($16)\n"
        self.assertEqual(compiler.gnu_assembly(dependent), dependent)

    def test_gnu_literal_before_integer_store(self):
        source = "\tli.s\t$f0,-1.750000e3\n\tsw\t$0,128($2)\n"
        self.assertEqual(compiler.gnu_assembly(source),
                         "\t.set push\n\t.set noreorder\n"
                         + source.rstrip("\n") + "\n\t.set pop\n")

    def test_gnu_literal_before_integer_address(self):
        source = "\tli.s\t$f0,7.000000e0\n\taddiu\t$2,$2,28\n"
        self.assertEqual(compiler.gnu_assembly(source),
                         "\t.set push\n\t.set noreorder\n"
                         + source.rstrip("\n") + "\n\t.set pop\n")

    def test_gnu_consecutive_float_literals(self):
        source = ("\tli.s\t$f0,7.000000e0\n\tli.s\t$f1,-1.000000e0\n"
                  "\tsw\t$0,0($4)\n")
        self.assertEqual(compiler.gnu_assembly(source),
                         "\t.set push\n\t.set noreorder\n"
                         + source.rstrip("\n") + "\n\t.set pop\n")

    def test_gnu_transfer_before_independent_instruction(self):
        source = "\tmtc1\t$0,$f0\n\tsq\t$16,16($sp)\n"
        self.assertEqual(compiler.gnu_assembly(source),
                         "\t.set push\n\t.set noreorder\n"
                         + source + "\t.set pop\n")
        dependent = "\tmtc1\t$0,$f0\n\ts.s\t$f0,0($4)\n"
        self.assertEqual(compiler.gnu_assembly(dependent), dependent)

    def test_gnu_literal_preserves_compiler_delay(self):
        source = "\tli.s\t$f0,1.000000e-9\n\t#nop\n\tmul.s\t$f0,$f1,$f0\n"
        self.assertEqual(compiler.gnu_assembly(source, preserve_delays=True),
                         "\tli.s\t$f0,1.000000e-9\n\tnop\n\tmul.s\t$f0,$f1,$f0\n")
        self.assertEqual(compiler.gnu_assembly(source), source)

    def test_gnu_transfer_before_scheduled_branch(self):
        source = ("\tmfc1\t$2,$f1\n\t#nop\n\t.set\tnoreorder\n"
                  "\t.set\tnomacro\n\tbeql\t$2,$5,$L5\n")
        self.assertEqual(compiler.gnu_assembly(source, preserve_delays=True),
                         "\t.set noreorder\n" + source.replace("\t#nop\n", ""))
        self.assertEqual(compiler.gnu_assembly(source), source)

    def test_gnu_load_delay_before_division(self):
        source = "\tl.s\t$f0,4($5)\n\t#nop\n\tdiv.s\t$f0,$f1,$f0\n"
        self.assertEqual(compiler.gnu_assembly(source, preserve_delays=True),
                         source.replace("#nop", "nop"))
        self.assertEqual(compiler.gnu_assembly(source), source)

    def test_gnu_break_code_field(self):
        self.assertEqual(compiler.gnu_assembly("\tbreak\t7\n\t# break 7\n"),
                         "\tbreak\t0,7\n\t# break 7\n")


class RegionalDifferenceNoteTest(unittest.TestCase):
    def test_size_changes_preserve_existing_note(self):
        self.assertEqual(version_check.difference_note("rodata", 8, 152, "order-size"),
                         "rodata, US 8 bytes, PAL 152 bytes; pairing order-size")

    def test_equal_sizes_do_not_add_noise(self):
        self.assertEqual(version_check.difference_note("", 16, 16, "fingerprint"), "")


class PalMappingTest(unittest.TestCase):
    def test_manual_pairs_replace_automatic_pairs(self):
        us1 = ("func_00000010", 0x10, 4, "code", "a")
        us2 = ("func_00000020", 0x20, 4, "code", "b")
        eu1 = ("func_00000030", 0x30, 4, "code", "c")
        eu2 = ("func_00000040", 0x40, 4, "code", "d")
        with tempfile.TemporaryDirectory() as tmp:
            path = Path(tmp) / "config/eu/map_overrides.tsv"
            path.parent.mkdir(parents=True)
            path.write_text("eu_address\tus_address\n00000040\t00000010\n")
            with patch.object(inventory, "ROOT", Path(tmp)), \
                    patch.object(inventory, "read_functions", return_value=[us1, us2]):
                pairs = inventory.apply_overrides([(eu1, us1, "order"), (eu2, us2, "order")])
        self.assertEqual(pairs, [(eu1, None, "none"), (eu2, us1, "manual")])

    def test_pal_only_symbol_requires_explicit_address(self):
        resolver = check.Resolver.__new__(check.Resolver)
        resolver.key = "eu"
        resolver.pal_symbols = {"pal_func_00000030": 0x30}
        self.assertEqual(resolver.address("pal_func_00000030__Fv"), 0x30)
        self.assertIsNone(resolver.address("pal_func_00000040"))

BOOT = b"\x7fELF" + bytes(range(256)) * 20


def record(name, lba, size, is_dir=False):
    ident = name.encode() if is_dir else (name + ";1").encode()
    if name in ("\x00", "\x01"):
        ident = name.encode()
    length = 33 + len(ident) + (len(ident) + 1) % 2
    rec = bytearray(length)
    rec[0] = length
    struct.pack_into("<I", rec, 2, lba)
    struct.pack_into(">I", rec, 6, lba)
    struct.pack_into("<I", rec, 10, size)
    struct.pack_into(">I", rec, 14, size)
    rec[25] = 2 if is_dir else 0
    rec[32] = len(ident)
    rec[33:33 + len(ident)] = ident
    return bytes(rec)


def make_iso(files):
    """A minimal ISO 9660 image: a root directory holding `files` ({name: bytes})."""
    sectors = {}
    lba = 19
    entries = [record("\x00", 18, 2048, True), record("\x01", 18, 2048, True)]
    for name, data in files.items():
        entries.append(record(name, lba, len(data)))
        for i in range(0, max(len(data), 1), 2048):
            sectors[lba] = data[i:i + 2048].ljust(2048, b"\0")
            lba += 1
    sectors[18] = b"".join(entries).ljust(2048, b"\0")
    pvd = bytearray(2048)
    pvd[0:6] = b"\x01CD001"
    pvd[40:72] = b"TEST".ljust(32)
    pvd[156:190] = record("\x00", 18, 2048, True)
    sectors[16] = bytes(pvd)
    sectors[17] = b"\xffCD001".ljust(2048, b"\0")
    return [sectors.get(i, bytes(2048)) for i in range(lba)]


def to_raw(sectors):
    out = []
    for user in sectors:
        header = disc.SYNC + b"\0\0\0\x02" + b"\0\0\x08\0\0\0\x08\0"
        out.append(header + user + bytes(disc.RAW_SECTOR - 24 - 2048))
    return b"".join(out)


class DiscTest(unittest.TestCase):
    def setUp(self):
        self.tmp = tempfile.TemporaryDirectory()
        self.files = {"SYSTEM.CNF": b"BOOT2=cdrom0:\\SLUS_000.00;1\r\nVER=1.00\r\nVMODE=NTSC\r\n",
                      "SLUS_000.00": BOOT}

    def tearDown(self):
        self.tmp.cleanup()

    def write(self, name, data):
        path = os.path.join(self.tmp.name, name)
        with open(path, "wb") as f:
            f.write(data)
        return path

    def check(self, path, raw):
        with disc.Disc(path) as d:
            self.assertEqual(d.raw, raw)
            self.assertEqual(d.volume_id, "TEST")
            self.assertEqual(d.boot_name(), "SLUS_000.00")
            self.assertEqual([e["name"] for e in d.listdir()], ["SYSTEM.CNF", "SLUS_000.00"])
            self.assertEqual(d.read_file("slus_000.00"), BOOT)
            with self.assertRaises(disc.DiscError):
                d.find("MISSING.BIN")

    def test_iso(self):
        self.check(self.write("t.iso", b"".join(make_iso(self.files))), raw=False)

    def test_raw_mode2(self):
        self.check(self.write("t.img", to_raw(make_iso(self.files))), raw=True)

    def test_not_a_disc(self):
        with self.assertRaises(disc.DiscError):
            disc.Disc(self.write("x.iso", bytes(2048 * 20)))

    def test_checksums(self):
        c = disc.checksums(b"abc")
        self.assertEqual(c["sha1"], hashlib.sha1(b"abc").hexdigest())
        self.assertEqual(c["crc32"], "352441c2")
        self.assertEqual(c["size"], 3)


class VersionsTest(unittest.TestCase):
    def test_table(self):
        table = versions.versions()
        self.assertIn(versions.primary(), table)
        for key, v in table.items():
            for field in ("title", "region", "serial", "role", "boot", "disc"):
                self.assertIn(field, v, key)
            self.assertIn(v["role"], ("primary", "secondary", "reference"))
            self.assertRegex(v["boot"]["sha1"], "^[0-9a-f]{40}$")
            self.assertEqual(versions.identify_boot(v["boot"]["name"], v["boot"]["sha1"]), key)
        self.assertEqual(table[versions.primary()]["role"], "primary")
        self.assertIsNone(versions.identify_boot("SCUS_974.64", "0" * 40))

    def test_splat_configs_name_their_version(self):
        for key, v in versions.versions().items():
            path = versions.splat_config(key)
            if path.exists():
                text = path.read_text()
                self.assertIn("sha1: %s" % v["boot"]["sha1"], text, path)
                self.assertIn("baserom/%s/%s" % (key, v["boot"]["name"]), text, path)


if __name__ == "__main__":
    unittest.main()


class ProprietaryTest(unittest.TestCase):
    def setUp(self):
        sys.path.insert(0, str(Path(__file__).resolve().parent.parent / "tools"))
        import proprietary
        self.check = proprietary.check_file

    def test_clean_source_passes(self):
        src = b"// SPDX-License-Identifier: AGPL-3.0-or-later\n#include \"common.h\"\nint Add(int a, int b) { return a + b; }\n"
        self.assertEqual(self.check("src/add.cpp", src), [])
        self.assertEqual(self.check("baserom/README.md", b"# discs\n"), [])
        self.assertEqual(self.check("toolchains/README.md", b"# compilers\n"), [])

    def test_binaries_and_data_dirs(self):
        self.assertTrue(self.check("SCUS_974.64.iso", b"x"))
        self.assertTrue(self.check("dump/disc.cue", b"FILE"))
        self.assertTrue(self.check("tools/cc1plus.exe", b"x"))
        self.assertTrue(self.check("asm/us/text.s", b"x"))
        self.assertTrue(self.check("baserom/us/notes.txt", b"x"))
        self.assertTrue(self.check("toolchains/gcc/README.md", b"x"))
        self.assertTrue(self.check("SCUS_974.64", b"\x7fELF" + bytes(60)))
        self.assertTrue(self.check("big.json", b"{}" + b" " * (600 * 1024)))

    def test_sdk_material(self):
        self.assertTrue(self.check("src/gs.cpp", b"#include <eekernel.h>\n"))
        self.assertTrue(self.check("src/gs.cpp", b'#include "sdk/libgraph.h"\n'))
        self.assertTrue(self.check("include/sifrpc.h", b"int x;\n"))
        self.assertTrue(self.check("src/x.c", b"/* Copyright (C) 2001 Sony " + b"Computer Entertainment Inc. */\n"))
        self.assertTrue(self.check("src/x.c", b"/* SCE " + b"CONFIDENTIAL */\n"))

    def test_retail_dumps(self):
        asm = b"glabel func_00100008\n    /* 1008 00100008 27BDFFF0 " + b"*/  addiu $sp, $sp, -0x10\n"
        self.assertTrue(self.check("notes/func.md", asm))
        line = b", ".join(b"0x%02X" % i for i in range(16)) + b"\n"
        self.assertTrue(self.check("src/table.c", line * 8))
        self.assertEqual(self.check("src/table.c", line * 7), [])


class BlockerTest(unittest.TestCase):
    def test_return_delay_stack_restore_is_a_fragment(self):
        tags = todo.tags_of(["jr $ra", "addiu $sp, $sp, 0x20"], "code")
        self.assertIn("fragment", tags)
        tags = todo.tags_of(["jr $ra", "lw $v0, 0($a0)"], "code")
        self.assertNotIn("fragment", tags)
        tags = todo.tags_of(["jr $ra", "addiu $sp, $sp, -0x20"], "code")
        self.assertNotIn("fragment", tags)

    def test_permanent_blockers_come_first(self):
        self.assertEqual(todo.blocker({"vu", "rodata", "jtbl"}), "vu")
        self.assertEqual(todo.blocker({"system", "rodata"}), "system")
        self.assertEqual(todo.blocker({"handwritten", "jtbl"}), "handwritten")

    def test_jump_table_then_rodata_then_none(self):
        self.assertEqual(todo.blocker({"jtbl", "rodata"}), "jtbl")
        self.assertEqual(todo.blocker({"data", "rodata", "float"}), "rodata")
        self.assertEqual(todo.blocker({"calls", "data"}), "none")


class StructReturnTest(unittest.TestCase):
    def test_struct_pointer_return_is_a_definition(self):
        text = "struct Node_2003F8 *func_002003F8(struct Node_2003F8 *self, s32 a1) {\n    return self;\n}\n"
        self.assertEqual([m.group(1) for m in todo.DEFINITION.finditer(text)], ["func_002003F8"])

    def test_struct_definitions_are_not(self):
        text = "struct Node_2003F8 {\n    s32 f0;\n};\nstruct Pad_1 *func_00100000(void);\n"
        self.assertEqual([m.group(1) for m in todo.DEFINITION.finditer(text)], [])


class DecodedListingTest(unittest.TestCase):
    def test_raw_sqrt_word_is_named(self):
        # sqrt.s $f0, $f0 is 0x46000004 (little-endian bytes 04 00 00 46 in the listing)
        self.assertEqual(todo.decoded("    /* 1 2 04000046 */  c1         0x4").split()[0], "sqrt.s")
        self.assertEqual(todo.decoded("    /* 1 2 00000046 */  c1         0x0").split()[0], "c1")

    def test_other_lines_are_unchanged(self):
        self.assertEqual(todo.decoded("    /* 1 2 00000000 */  nop"), "nop")


class DefinitionTest(unittest.TestCase):
    def names(self, text):
        return [m.group(1) for m in todo.DEFINITION.finditer(text)]

    def test_definitions_and_declarations(self):
        text = ("s32 func_00100008(void* a, s32 b);\n"
                "void func_00100010(void) {}\n"
                "\n"
                "s32 func_00100018(u8* bits, s32 index)\n"
                "{\n"
                "    s32 mask = 1 << (index & 7);\n"
                "    return bits[index / 8] & mask;\n"
                "}\n"
                "struct __attribute__((aligned(16))) Quad_100018 {\n"
                "    s32 a, b, c, d;\n"
                "};\n"
                "u32 func_0010001C(u32 i) { if (i >= 10) return 0; return i; }\n"
                "void* func_00100020(void* self,\n"
                "                    s32 n)\n"
                "{\n"
                "    return self;\n"
                "}\n")
        # A one-line definition does not swallow the one after it, and a struct
        # with an attribute in front of its name is not a function; a one-line
        # definition with statements in its body is one.
        self.assertEqual(self.names(text), ["func_00100010", "func_00100018", "func_0010001C", "func_00100020"])


class AbsoluteAliasTest(unittest.TestCase):
    def test_short_names_get_their_eight_digit_spelling(self):
        text = "D_10 = 0x10;\nD_FA0 = 0xFA0;\nD_00000FD8 = 0xFD8;\nsomething_else = 0x20;\n"
        self.assertEqual(c_layout.absolute_aliases(text), {"D_00000010": "D_10", "D_00000FA0": "D_FA0"})


class CompileDependenciesTest(unittest.TestCase):
    def test_compiler_and_baking_changes_invalidate_objects(self):
        source = c_layout.ROOT / "src/main/00154000.cpp"
        deps = set(c_layout.compile_dependencies(source))
        for path in (source, c_layout.ROOT / "tools/compile.py",
                     c_layout.ROOT / "tools/rodata.py",
                     c_layout.ROOT / "config/cflags.tsv"):
            self.assertIn(path, deps)


class RunAlignmentTest(unittest.TestCase):
    def test_extra_eabi_argument_registers_for_gnu_as(self):
        lines = ["addiu $a4, $a5, 4", "daddu $a6, $a7, $a0", "addu $t0, $t3, $t8", "glabel func_00100000"]
        self.assertEqual(c_layout.assembler_registers(lines),
                         ["addiu $8, $9, 4", "daddu $10, $11, $a0", "addu $12, $15, $t8", "glabel func_00100000"])

    def test_a_run_needs_only_the_alignment_its_directives_ask_for(self):
        self.assertEqual(c_layout.run_alignment(["glabel a", "nop"]), 4)
        self.assertEqual(c_layout.run_alignment([".align 3", "glabel a", ".align 2", "nop"]), 8)
        self.assertEqual(c_layout.run_alignment(["  .align 4"]), 16)


def tiny_object(rtypes=(5, 6), text_words=(0x3C020000, 0x8C420000), function_size=None):
    """A little-endian ELF32 object: one function in .text.func_X, a .rodata and its .rel.text."""
    import struct
    shstr = b"\0.text.func_X\0.rodata\0.rel.text.func_X\0.symtab\0.strtab\0.shstrtab\0"
    off = lambda name: shstr.index(b"\0" + name.encode() + b"\0") + 1
    strtab = b"\0func_X\0"
    text = b"".join(struct.pack("<I", w) for w in text_words)
    ro = b"\0\0\x80\x3f"
    sym = lambda name, value, size, info, shndx: struct.pack("<IIIBBH", name, value, size, info, 0, shndx)
    size = len(text) if function_size is None else function_size
    symtab = sym(0, 0, 0, 0, 0) + sym(0, 0, 0, 3, 2) + sym(1, 0, size, 2, 1)
    rels = b"".join(struct.pack("<II", 4 * n, (1 << 8) | r) for n, r in enumerate(rtypes))
    bodies = [text, ro, rels, symtab, strtab, shstr]
    base = 52
    offs, at = [], base
    for b in bodies:
        offs.append(at)
        at += len(b)
    at = (at + 3) & ~3
    shdrs = [struct.pack("<IIIIIIIIII", 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)]
    spec = [(".text.func_X", 1, 6, 0, 0, 0), (".rodata", 1, 2, 0, 0, 0), (".rel.text.func_X", 9, 0, 0, 1, 3),
            (".symtab", 2, 0, 5, 0, 16), (".strtab", 3, 0, 0, 0, 0), (".shstrtab", 3, 0, 0, 0, 0)]
    # link for .rel is the symtab (section 4); info is the text (section 1); .symtab links the strtab (5)
    links = {3: 4, 4: 5}
    infos = {3: 1}
    for n, (name, typ, flags, _, _, entsize) in enumerate(spec):
        idx = n + 1
        shdrs.append(struct.pack("<IIIIIIIIII", off(name), typ, flags, 0, offs[n], len(bodies[n]),
                                 links.get(idx, 0), infos.get(idx, 0) if idx != 4 else 1, 4, entsize))
    header = bytearray(52)
    header[:16] = b"\x7fELF\x01\x01\x01" + bytes(9)
    struct.pack_into("<HHIIIIIHHHHHH", header, 16, 1, 8, 1, 0, 0, at, 0, 52, 0, 0, 40, len(shdrs), 6)
    return bytes(header) + b"".join(bodies) + bytes(at - base - sum(len(b) for b in bodies)) + b"".join(shdrs)


class RodataBakeTest(unittest.TestCase):
    def test_literal_relocation_past_function_end_is_refused(self):
        with self.assertRaisesRegex(rodata.RodataError, "outside its instruction range"):
            rodata.patch(tiny_object(function_size=4), self.Image(), self.Resolver())

    def test_unaligned_literal_instructions_are_refused(self):
        class WrongImage:
            def read_vaddr(self, addr, size):
                return (0x24020000).to_bytes(4, "little")

        with self.assertRaisesRegex(rodata.RodataError, "unaligned literal"):
            rodata.patch(tiny_object(), WrongImage(), self.Resolver())

    class Image:
        def read_vaddr(self, addr, size):
            words = {0x100000: 0x3C020025, 0x100004: 0x8C42A124}   # lui v0,0x25 ; lw v0,-0x5edc(v0)
            return words[addr].to_bytes(4, "little")

    class Resolver:
        def us_address(self, name):
            return 0x100000 if name == "func_X" else None

    def test_the_immediates_become_retails_and_the_relocations_vanish(self):
        patched, names, baked = rodata.patch(tiny_object(), self.Image(), self.Resolver())
        self.assertEqual(names, [".rodata"])
        self.assertEqual(baked, 2)
        o = c_layout.elf.Elf(patched)
        text = o.section(".text.func_X")
        words = [int.from_bytes(patched[text["offset"] + i:text["offset"] + i + 4], "little") for i in (0, 4)]
        self.assertEqual(words, [0x3C020025, 0x8C42A124])
        self.assertEqual([r[1] for r in o.relocations(".text.func_X")], [0, 0])

    def test_a_rodata_relocation_that_is_not_hi_or_lo_is_refused(self):
        with self.assertRaises(rodata.RodataError):
            rodata.patch(tiny_object(rtypes=(5, 2)), self.Image(), self.Resolver())


class WordDistanceTests(unittest.TestCase):
    def test_disassembly_preserves_zero_word_offsets(self):
        from unittest.mock import patch
        from types import SimpleNamespace
        output = "  1000: 00000000 nop\n  1004: 00000000 nop\n"
        with patch.object(check.subprocess, "run", return_value=SimpleNamespace(stdout=output)) as run:
            self.assertEqual(len(check.disassemble(bytes(8), 0x1000)), 2)
            self.assertIn("-z", run.call_args.args[0])

    def test_literal_width_rejects_out_of_section_offsets(self):
        for offset in (-1, 4, 20):
            self.assertEqual(check.literal_width(0x24000000, b"abc\x00", offset), 0)
        self.assertEqual(check.literal_width(0x24000000, b"abc\x00", 1), 3)
        self.assertEqual(check.literal_width(0x24000000, b"abc", 1), 0)

    def test_instruction_window_rejects_invalid_offsets(self):
        for offsets in ((-4, 0, 1), (0, 2, 1), (0, 0, 0)):
            with self.assertRaises(ValueError):
                check.disassembly_window({}, *offsets)

    def test_instruction_shapes_distinguish_regimm_and_cop1_branches(self):
        words = [0x04210000, 0x04200000, 0x45000000, 0x45010000]
        code = b"".join(w.to_bytes(4, "little") for w in words)
        shapes = check.instruction_shape(code)
        self.assertNotEqual(shapes[0], shapes[1])
        self.assertNotEqual(shapes[2], shapes[3])

    def test_alignment_finds_shifted_opcode_runs(self):
        words = [0x24020000 + i for i in range(10)]
        code = b"".join(w.to_bytes(4, "little") for w in words)
        shifted = bytes.fromhex("00000008") + code
        self.assertIn((0, 4, 10), list(check.aligned_shapes(code, shifted)))

    def test_word_alignment_requires_equal_operands(self):
        code = b"".join(w.to_bytes(4, "little") for w in (0x24020001, 0x24030002, 0x24040003))
        shifted = bytes.fromhex("00000000") + code
        self.assertEqual(list(check.aligned_words(code, shifted)), [(0, 4, 3)])
        changed = code[:4] + (0x24030009).to_bytes(4, "little") + code[8:]
        self.assertEqual(list(check.aligned_words(code, changed)), [])

    def test_word_alignment_ignores_partial_words(self):
        self.assertEqual(list(check.aligned_words(b"abcdx", b"abcdy", 1)), [(0, 0, 1)])
        with self.assertRaises(ValueError):
            list(check.aligned_words(b"", b"", 0))

    def test_reordered_words_finds_local_permutations(self):
        words = [n.to_bytes(4, "little") for n in range(8)]
        ours = b"".join(words)
        retail = b"".join(words[i] for i in (0, 3, 4, 1, 2, 5, 7, 6))
        self.assertEqual(list(check.reordered_words(ours, retail)), [(4, 4), (24, 2)])
        self.assertEqual(list(check.reordered_words(ours, retail, 3)), [(24, 2)])
        self.assertEqual(list(check.reordered_words(ours, ours)), [])
        self.assertEqual(list(check.reordered_words(ours, b"xxxx" + ours[4:])), [])
        with self.assertRaises(ValueError):
            list(check.reordered_words(ours, retail, 1))

    def test_alignment_finds_shifted_repetitive_shapes(self):
        words = [op << 26 for op in (9, 0x23, 0x2B, 4, 0x0F)] * 100
        code = b"".join(w.to_bytes(4, "little") for w in words)
        shifted = bytes.fromhex("00000008") + code
        self.assertIn((0, 4, 500), list(check.aligned_shapes(code, shifted)))

    def test_literal_address_requires_a_lui(self):
        code = bytes.fromhex("1000023c fcff428c")
        self.assertEqual(check.retail_literal_address(code, 0, 4, 0x8C420000), 0xFFFFC)
        self.assertIsNone(check.retail_literal_address(code, 4, 0, 0x3C020000))
        self.assertIsNone(check.retail_literal_address(code, 0, 8, 0x8C420000))
        self.assertIsNone(check.retail_literal_address(code, None, 4, 0x8C420000))
        self.assertIsNone(check.retail_literal_address(code, 0, 4, 0xC4420000))

    def test_literal_mismatch_identifies_instruction(self):
        message = check.literal_mismatch(0, 0x102B0003, 0x26E4, 2)
        self.assertIn("instruction +0x26E4, 2 bytes", message)

    def test_equal_and_different_words(self):
        self.assertEqual(check.word_distance(b"abcdefgh", b"abcdEFGH"), (1, 2))
        self.assertEqual(check.word_distance(b"abcd", b"abcd"), (0, 1))

    def test_different_lengths_and_partial_words(self):
        self.assertEqual(check.word_distance(b"abcdx", b"abcd"), (1, 2))
        self.assertEqual(check.word_distance(b"", b"abcd"), (1, 1))


class FrameDistanceTests(unittest.TestCase):
    @staticmethod
    def words(*words):
        return b"".join(word.to_bytes(4, "little") for word in words)

    def test_frame_and_accesses(self):
        # addiu sp,sp,-32; sw v0,16(sp); lw v1,16(sp)
        code = self.words(0x27BDFFE0, 0xAFA20010, 0x8FA30010)
        frame, slots = check.stack_profile(code)
        self.assertEqual(frame, 32)
        self.assertEqual(slots, {16: ["sw", "lw"]})
        a, b, distance = check.frame_distance(code, code)
        self.assertEqual(a, b)
        self.assertEqual(distance, 0)

    def test_differing_accesses(self):
        a = self.words(0x27BDFFE0, 0xAFA20010)
        b = self.words(0x27BDFFD0, 0x8FA30014)
        ours, retail, distance = check.frame_distance(a, b)
        self.assertEqual((ours[0], retail[0], distance), (32, 48, 2))

    def test_frame_differences_ignores_access_order(self):
        a = (32, {16: ["lw", "sw"], 20: ["lw"]})
        b = (32, {16: ["sw", "lw"], 24: ["sw"]})
        self.assertEqual(list(check.frame_differences(a, b)),
                         [(20, ["lw"], []), (24, [], ["sw"])])

    def test_entry_stack_profile_accounts_for_frame_size(self):
        a = self.words(0x27BDFFE0, 0xAFA20010)
        b = self.words(0x27BDFFC0, 0xAFA20030)
        self.assertEqual(check.entry_stack_profile(a)[1], {-16: ["sw"]})
        self.assertEqual(list(check.frame_differences(
            check.entry_stack_profile(a), check.entry_stack_profile(b))), [])

    def test_unaligned_stack_accesses(self):
        code = self.words(0x27BDFFE0, 0x8BA20013, 0x9BA20010,
                          0xABA20013, 0xBBA20010)
        self.assertEqual(check.stack_profile(code)[1],
                         {19: ["lwl", "swl"], 16: ["lwr", "swr"]})
