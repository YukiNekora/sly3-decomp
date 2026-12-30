# SPDX-License-Identifier: AGPL-3.0-or-later
"""Compile C++ and compare one function with retail, byte for byte.

    python3 tools/check.py FILE.cpp FUNC [FUNC ...] [--version us|eu] [--diff]

FUNC is the function's name in config/<version>/functions.tsv or
config/us/symbol_addrs.txt (func_0011A338, or the name we gave it). The file
is compiled with its flags (config/cflags.tsv), the function is found in the
object (its C++ mangled name starts with FUNC), and every relocation in it is
resolved to the address it has in the version: calls and data by name, a
literal in the object's .rodata by checking that retail's own constant at the
address retail uses holds the same bytes. Then the words are compared with
retail's, and the bytes after the function up to the next one must be
padding.

Prints EXACT, or DIFFER with both disassemblies side by side (--diff shows
them for EXACT too). With --version eu the function is checked at its PAL
counterpart (config/eu/map.tsv), with every address translated to PAL's.

A function that uses a .rodata literal of its own (a float or a string written in C) is EXACT here
and marked `rodata`: the literal, for as many bytes as the instruction reaches (a string, up to its
NUL), is compared with retail's, and the build links it by baking retail's address into the code
(tools/rodata.py). A constant can also be read through an extern (extern f32 D_002CC800[]): the
object then has no .rodata, and the relocation reaches retail's address by name.
"""

import argparse
import difflib
import json
import re
import subprocess
import sys
import tempfile
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import compile as cc  # noqa: E402
import elf  # noqa: E402
import inventory  # noqa: E402
import versions  # noqa: E402

ROOT = versions.ROOT
ADDR_NAME = re.compile(r"^(?:func|D|jtbl|L)_([0-9A-Fa-f]{6,8})(?:__|$)")
SYMBOL_LINE = re.compile(r"^\s*([^\s=]+)\s*=\s*(0x[0-9A-Fa-f]+)\s*;")


def load_functions(key):
    rows = {}
    path = ROOT / "config" / key / "functions.tsv"
    for line in path.read_text().splitlines()[1:]:
        name, addr, size, kind, _ = line.split("\t")
        rows[name] = (int(addr, 16), int(size), kind)
    return rows


def load_symbols(key):
    out = {}
    path = ROOT / "config" / key / "symbol_addrs.txt"
    if path.exists():
        for line in path.read_text().splitlines():
            m = SYMBOL_LINE.match(line)
            if m:
                out[m.group(1)] = int(m.group(2), 16)
    return out


def load_pal_symbols():
    """Load PAL-only references used by regional C checks."""
    path = ROOT / "config" / "eu" / "pal_symbols.tsv"
    if not path.exists():
        return {}
    return {name: int(address, 16) for name, address in
            (line.split("\t") for line in path.read_text().splitlines()[1:])}


def base_name(sym):
    """func_0011A338__FP5Stacki -> func_0011A338; Push__5Stacki -> Push (a free function's base)."""
    return sym.split("__", 1)[0] if "__" in sym[1:] else sym


class Resolver:
    """Names and addresses of the US build, translated to another version's when asked."""

    def __init__(self, key):
        self.key = key
        self.functions = load_functions("us")
        self.symbols = load_symbols("us")
        self.other_symbols = load_symbols(key) if key != "us" else {}
        self.pal_symbols = load_pal_symbols() if key == "eu" else {}
        self.translation = translation(key) if key != "us" else None

    def us_address(self, sym):
        if sym in self.symbols:
            return self.symbols[sym]
        if sym in self.functions:
            return self.functions[sym][0]
        b = base_name(sym)
        if b in self.symbols:
            return self.symbols[b]
        if b in self.functions:
            return self.functions[b][0]
        m = ADDR_NAME.match(sym)
        if m:
            return int(m.group(1), 16)
        return None

    def address(self, sym):
        if self.key != "us" and sym.startswith("pal_"):
            return self.pal_symbols.get(sym, self.pal_symbols.get(base_name(sym)))
        a = self.us_address(sym)
        if a is None or self.translation is None:
            return a
        t = self.translation.get(a)
        if t is not None:
            return t
        # Absolute addresses below the executable are the same in every version:
        # a symbol named in both symbol_addrs.txt files resolves to itself.
        b = base_name(sym)
        for n in (sym, b):
            if n in self.other_symbols and self.other_symbols[n] == a:
                return a
        return None


def translation(key):
    """US address -> the version's, for every function and every datum paired code refers to."""
    cache = ROOT / "build" / key / "translation.json"
    sources = [ROOT / "config" / key / "map.tsv", ROOT / "config" / key / "functions.tsv",
               ROOT / "config" / key / "data_map.tsv",
               ROOT / "asm" / "us" / "text.s", ROOT / "asm" / key / "text.s"]
    if cache.exists() and all(cache.stat().st_mtime >= s.stat().st_mtime for s in sources if s.exists()):
        return {int(k): v for k, v in json.loads(cache.read_text()).items()}
    pairs = {}
    rows = inventory.read_map(key)
    bodies_us, bodies_v = operand_symbols("us"), operand_symbols(key)
    for eu_name, eu_addr, size, us_name, us_addr, how in rows:
        if us_name == "-":
            continue
        pairs[int(us_addr, 16)] = int(eu_addr, 16)
        if how == "fingerprint":
            for a, b in zip(bodies_us.get(us_name, []), bodies_v.get(eu_name, [])):
                if a is not None and b is not None:
                    pairs.setdefault(a, b)
    data_map = ROOT / "config" / key / "data_map.tsv"
    if data_map.exists():
        for line in data_map.read_text().splitlines()[1:]:
            us_addr, version_addr = line.split("\t")[:2]
            pairs[int(us_addr, 16)] = int(version_addr, 16)
    cache.parent.mkdir(parents=True, exist_ok=True)
    cache.write_text(json.dumps(pairs))
    return pairs


def operand_symbols(key):
    """{function: [address named in each instruction's operands, or None]} from asm/<key>/text.s."""
    out, current = {}, None
    sym = re.compile(r"\b(?:func|D|jtbl)_([0-9A-F]{6,8})\b")
    for line in (ROOT / "asm" / key / "text.s").read_text().splitlines():
        if line.startswith("nonmatching "):
            current = line.split()[1].rstrip(",")
            out[current] = []
        elif current and line.lstrip().startswith("/*"):
            m = sym.search(line.split("*/", 1)[1])
            out[current].append(int(m.group(1), 16) if m else None)
    return out


def retail_image(key):
    return elf.Elf(versions.boot_path(key).read_bytes())


def target_of(key, name):
    """(address, size) of FUNC in the version."""
    us = load_functions("us")
    symbols = load_symbols("us")
    if name in us:
        addr, size, _ = us[name]
    elif name in symbols:
        addr = symbols[name]
        size = next((s for a, s, _ in us.values() if a == addr), None)
    else:
        raise KeyError("%s is not in config/us/functions.tsv or config/us/symbol_addrs.txt" % name)
    if key == "us":
        return addr, size
    for eu_name, eu_addr, eu_size, us_name, us_addr, how in inventory.read_map(key):
        if us_addr != "-" and int(us_addr, 16) == addr:
            return int(eu_addr, 16), int(eu_size)
    raise KeyError("%s has no counterpart in config/%s/map.tsv" % (name, key))


LOAD_WIDTH = {0x20: 1, 0x24: 1, 0x21: 2, 0x25: 2, 0x23: 4, 0x27: 4, 0x31: 4, 0x35: 8, 0x37: 8, 0x1E: 16}


def literal_width(insn, section, start):
    """How many bytes of a .rodata literal the instruction at its %lo reaches.

    A load or store says: 1, 2, 4, 8 or 16. An address (addiu) is a string, which is read up to
    and including its terminating NUL.
    """
    op = insn >> 26
    if start < 0 or start >= len(section):
        return 0
    if op == 0x09:
        end = section.find(b"\0", start)
        return (end + 1 - start) if end >= 0 else 0
    return LOAD_WIDTH.get(op, 4)


def literal_mismatch(addend, address, instruction_offset, width):
    return ("the .rodata literal at +0x%X is not retail's constant "
            "at 0x%X (instruction +0x%X, %d bytes)"
            % (addend, address, instruction_offset, width))


def retail_literal_address(retail, hi_offset, lo_offset, candidate_lo):
    """Return a paired LUI/low address only when the instructions agree."""
    if hi_offset is None or min(hi_offset, lo_offset) < 0 or max(hi_offset, lo_offset) + 4 > len(retail):
        return None
    hi = int.from_bytes(retail[hi_offset:hi_offset + 4], "little")
    lo = int.from_bytes(retail[lo_offset:lo_offset + 4], "little")
    if (hi >> 26 != 0x0F or lo >> 26 != candidate_lo >> 26
            or (hi >> 16) & 31 != (lo >> 21) & 31):
        return None
    return ((hi & 0xFFFF) << 16) + s16(lo & 0xFFFF)


def s16(x):
    return x - 0x10000 if x & 0x8000 else x


def jump_table_matches(obj, section, start, func, address, image, retail_address):
    """Compare a table of relocations into this function with retail's table."""
    relocs = {offset: (kind, symbol) for offset, kind, symbol in obj.relocations(section["name"])}
    data = obj.contents(section)
    expected = bytearray()
    offset = start
    while offset in relocs and offset + 4 <= len(data):
        kind, symbol = relocs[offset]
        if kind != elf.R_MIPS_32 or symbol["shndx"] != func["shndx"]:
            break
        target = symbol["value"] + int.from_bytes(data[offset:offset + 4], "little")
        if not func["value"] <= target < func["value"] + func["size"]:
            break
        expected.extend((address + target - func["value"]).to_bytes(4, "little"))
        offset += 4
    if not expected:
        return None
    if retail_address is None:
        return False
    try:
        return image.read_vaddr(retail_address, len(expected)) == expected
    except ValueError:
        return False


def check_function(obj, name, key, resolver, image):
    """A result dict: status EXACT / DIFFER / ERROR, the words, notes."""
    code_sections = {sec["index"] for sec in obj.sections if sec["name"].startswith(".text")}
    funcs = [s for s in obj.symbols if s["type"] == elf.STT_FUNC and s["shndx"] in code_sections]
    found = [s for s in funcs if s["name"] == name or base_name(s["name"]) == name]
    if not found:
        return {"status": "ERROR", "note": "no function named %s in the object (it has: %s)"
                % (name, ", ".join(s["name"] for s in funcs) or "none")}
    sym = found[0]
    text = obj.sections[sym["shndx"]]
    addr, size = target_of(key, name)
    code = bytearray(obj.contents(text)[sym["value"]:sym["value"] + sym["size"]])
    n = len(code)
    retail = image.read_vaddr(addr, max(size or 0, n))
    words = lambda b, i: int.from_bytes(b[i:i + 4], "little")
    notes, uses_rodata = [], False
    relocs = sorted((r for r in obj.relocations(text["name"]) if sym["value"] <= r[0] < sym["value"] + n),
                    key=lambda r: r[0])

    def target(rsym, addend_bits):
        """The address a relocated field reaches, or None: by name, or for a section symbol by its function."""
        if rsym["type"] == elf.STT_SECTION and rsym["shndx"] < len(obj.sections):
            secname = obj.sections[rsym["shndx"]]["name"]
            if secname.startswith(".text."):
                base = resolver.address(secname[len(".text."):])
                return None if base is None else base + addend_bits
            return None
        t = resolver.address(rsym["name"])
        return None if t is None else t + addend_bits

    # Every relocation is resolved first, so that a difference shows real addresses. A HI16 waits
    # for the next LO16 of its symbol; every HI16 pending for that symbol takes that LO16's address,
    # as the GNU linker pairs them. A later LO16 without a pending HI16 reuses the last pairing's.
    pending, last_hi, last_full, forward, failure = {}, {}, {}, {}, None
    resolution_error = None
    for n_reloc, (offset, rtype, rsym) in enumerate(relocs):
        i = offset - sym["value"]
        insn = words(code, i)
        key_sym = (rsym["name"], rsym["shndx"])
        in_rodata = rsym["shndx"] not in (elf.SHN_UNDEF,) and rsym["shndx"] < len(obj.sections) \
            and obj.sections[rsym["shndx"]]["name"].startswith(".rodata")
        if rtype == elf.R_MIPS_26:
            t = target(rsym, (insn & 0x3FFFFFF) << 2)
            if t is None:
                resolution_error = resolution_error or "a call to %s, which has no address in this version" % rsym["name"]
                continue
            code[i:i + 4] = ((insn & 0xFC000000) | ((t >> 2) & 0x3FFFFFF)).to_bytes(4, "little")
        elif rtype == elf.R_MIPS_HI16:
            if i in forward:
                # Its %lo came first and has formed the address already.
                hi_insn = words(code, i)
                code[i:i + 4] = ((hi_insn & 0xFFFF0000) | (((forward.pop(i) + 0x8000) >> 16) & 0xFFFF)).to_bytes(4, "little")
            else:
                pending.setdefault(key_sym, []).append(i)
        elif rtype == elf.R_MIPS_LO16:
            his = pending.pop(key_sym, None)
            if his:
                hi_addend = (words(code, his[0]) & 0xFFFF) << 16
                last_hi[key_sym] = (his, hi_addend)
            else:
                his, hi_addend = last_hi.get(key_sym, ([], 0))
            ahead = None
            if not his:
                # A %lo before its %hi (the lui sits later, in a loop's delay slot): pair it with the next one.
                ahead = next((o2 - sym["value"] for o2, t2, s2 in relocs[n_reloc + 1:]
                              if t2 == elf.R_MIPS_HI16 and (s2["name"], s2["shndx"]) == key_sym), None)
                if ahead is not None:
                    hi_addend = (words(code, ahead) & 0xFFFF) << 16
            addend = hi_addend + s16(insn & 0xFFFF)
            if in_rodata:
                # Retail's own constant: read the address retail's hi/lo pair forms and compare the bytes.
                full = retail_literal_address(retail, his[0] if his else ahead, i, insn)
                ro_section = obj.sections[rsym["shndx"]]
                section = obj.contents(ro_section)
                start = addend + rsym["value"]
                table_match = jump_table_matches(obj, ro_section, start, sym, addr, image, full)
                if table_match is not None:
                    if not table_match:
                        failure = failure or "the jump table at instruction +0x%X differs from retail" % i
                else:
                    width = literal_width(insn, section, start)
                    lit = section[start:start + width]
                    try:
                        theirs = image.read_vaddr(full, len(lit)) if full is not None else None
                    except ValueError:
                        theirs = None
                    if width <= 0 or theirs != lit or len(lit) != width:
                        failure = failure or (literal_mismatch(addend, full, i, width) if full is not None else
                                              "the .rodata address pair at instruction +0x%X is unaligned with retail" % i)
                uses_rodata = True
                if full is None:
                    continue
            else:
                t = target(rsym, 0)
                if t is None:
                    resolution_error = resolution_error or "a reference to %s, which has no address in this version" % rsym["name"]
                    continue
                full = t + addend
            last_full[key_sym] = full
            if ahead is not None:
                forward[ahead] = full
            for h in his:
                hi_insn = words(code, h)
                code[h:h + 4] = ((hi_insn & 0xFFFF0000) | (((full + 0x8000) >> 16) & 0xFFFF)).to_bytes(4, "little")
            code[i:i + 4] = ((insn & 0xFFFF0000) | (full & 0xFFFF)).to_bytes(4, "little")
        elif rtype == elf.R_MIPS_32:
            resolution_error = resolution_error or "a 32-bit relocation in code (a jump table?): not supported yet"
        else:
            resolution_error = resolution_error or "relocation type %d is not supported yet" % rtype
    # A %hi whose %lo came earlier (a lui in a loop's delay slot) takes the address that %lo formed.
    for key_sym in list(pending):
        if key_sym in last_full:
            for h in pending.pop(key_sym):
                hi_insn = words(code, h)
                code[h:h + 4] = ((hi_insn & 0xFFFF0000) | (((last_full[key_sym] + 0x8000) >> 16) & 0xFFFF)).to_bytes(4, "little")
    if pending:
        resolution_error = resolution_error or "a %%hi without its %%lo (%s)" % ", ".join(k[0] for k in pending)
    shown = {"ours": bytes(code), "retail": retail[:size] if size else retail, "address": addr}
    if resolution_error:
        return dict(shown, status="ERROR", note=resolution_error)
    if failure:
        return dict(shown, status="DIFFER", note=failure)
    if size is not None and n > size:
        return dict(shown, status="DIFFER", note="the C is %d bytes, retail's function %d" % (n, size))
    retail = retail[:size] if size else retail[:n]
    if uses_rodata:
        notes.append("rodata")
    status = "EXACT" if bytes(code) == retail[:n] and not any(retail[n:]) else "DIFFER"
    if status == "DIFFER" and bytes(code) == retail[:n]:
        notes.append("retail has %d more bytes of code after it" % (len(retail) - n))
    return {"status": status, "note": ", ".join(notes), "ours": bytes(code), "retail": retail, "address": addr}


def disassemble(data, addr):
    with tempfile.NamedTemporaryFile(suffix=".bin") as f:
        f.write(data)
        f.flush()
        out = subprocess.run(["mips-linux-gnu-objdump", "-D", "-z", "-b", "binary", "-m", "mips:5900", "-EL",
                              "--adjust-vma=0x%X" % addr, f.name], capture_output=True, text=True).stdout
    lines = []
    for line in out.splitlines():
        m = re.match(r"^\s*([0-9a-f]+):\s+([0-9a-f]{8})\s+(.*)$", line)
        if m:
            lines.append((m.group(2), m.group(3).replace("\t", " ")))
    return lines


def show(result):
    ours, retail = disassemble(result["ours"], result["address"]), disassemble(result["retail"], result["address"])
    width = 44
    print("    %-*s   %s" % (width, "ours", "retail"))
    for i in range(max(len(ours), len(retail))):
        a = ours[i] if i < len(ours) else ("", "")
        b = retail[i] if i < len(retail) else ("", "")
        mark = " " if a[0] == b[0] else "*"
        print("  %s %-*s   %s" % (mark, width, (a[0] + " " + a[1]).strip()[:width], (b[0] + " " + b[1]).strip()))


def word_distance(ours, retail):
    """Count differing four-byte words at identical offsets, including length differences."""
    total = max((len(ours) + 3) // 4, (len(retail) + 3) // 4)
    return sum(ours[i * 4:i * 4 + 4] != retail[i * 4:i * 4 + 4]
               for i in range(total)), total


def instruction_shape(code):
    """Return opcode shapes, ignoring operands and relocation immediates."""
    shapes = []
    for i in range(0, len(code) - 3, 4):
        word = int.from_bytes(code[i:i + 4], "little")
        op = word >> 26
        if op == 0:
            shapes.append((op, word & 63))
        elif op == 1:
            shapes.append((op, (word >> 16) & 31))
        elif op == 0x11:
            fmt = (word >> 21) & 31
            shapes.append((op, fmt, (word >> 16) & 3 if fmt == 8 else word & 63))
        else:
            shapes.append((op,))
    return shapes


def aligned_shapes(ours, retail, minimum=8):
    """Yield long equal opcode-shape runs at possibly different offsets."""
    a, b = instruction_shape(ours), instruction_shape(retail)
    # Opcode alphabets are small. Popular shapes are often the very
    # instructions needed to find a shifted run in a large function.
    matcher = difflib.SequenceMatcher(None, a, b, autojunk=False)
    for x, y, length in matcher.get_matching_blocks():
        if length >= minimum:
            yield x * 4, y * 4, length


def aligned_words(ours, retail, minimum=3):
    """Find identical instruction words even when scheduling shifts their offsets."""
    def words(code):
        return [code[i:i + 4] for i in range(0, len(code) - 3, 4)]

    if minimum < 1:
        raise ValueError("minimum must be positive")
    matcher = difflib.SequenceMatcher(None, words(ours), words(retail), autojunk=False)
    for x, y, length in matcher.get_matching_blocks():
        if length >= minimum:
            yield x * 4, y * 4, length


def reordered_words(ours, retail, maximum=8):
    """Find short, equally positioned runs containing the same words in a new order.

    This is a diagnostic only. Equal word collections do not imply that
    instructions can safely be reordered or that the function matches.
    """
    from collections import Counter

    if maximum < 2:
        raise ValueError("maximum must be at least two words")
    a = [ours[i:i + 4] for i in range(0, len(ours) - 3, 4)]
    b = [retail[i:i + 4] for i in range(0, len(retail) - 3, 4)]
    start, end = 0, min(len(a), len(b))
    while start < end:
        if a[start] == b[start]:
            start += 1
            continue
        for length in range(2, min(maximum, end - start) + 1):
            if a[start + length - 1] == b[start + length - 1]:
                continue
            if Counter(a[start:start + length]) == Counter(b[start:start + length]):
                yield start * 4, length
                start += length
                break
        else:
            start += 1


def disassembly_window(result, ours_offset, retail_offset, count):
    """Select independent instruction windows from the two disassemblies."""
    if min(ours_offset, retail_offset) < 0 or ours_offset % 4 or retail_offset % 4 or count < 1:
        raise ValueError("offsets must be nonnegative and word aligned, and count must be positive")
    ours = disassemble(result["ours"], result["address"])
    retail = disassemble(result["retail"], result["address"])
    return (ours[ours_offset // 4:ours_offset // 4 + count],
            retail[retail_offset // 4:retail_offset // 4 + count])


STACK_OPS = {
    0x1A: "ldl", 0x1B: "ldr", 0x22: "lwl", 0x26: "lwr",
    0x2A: "swl", 0x2C: "sdl", 0x2D: "sdr", 0x2E: "swr",
    0x20: "lb", 0x21: "lh", 0x23: "lw", 0x24: "lbu", 0x25: "lhu",
    0x28: "sb", 0x29: "sh", 0x2B: "sw", 0x31: "lwc1", 0x39: "swc1",
    0x1E: "lq", 0x1F: "sq", 0x37: "ld", 0x3F: "sd",
}


def stack_profile(code):
    """Extract stack frame allocation and stack-relative access kinds from MIPS words."""
    frame, slots = 0, {}
    for i in range(0, len(code) - 3, 4):
        word = int.from_bytes(code[i:i + 4], "little")
        op, base, imm = word >> 26, (word >> 21) & 31, s16(word & 0xFFFF)
        if op == 9 and base == 29 and (word >> 16) & 31 == 29 and imm < 0 and not frame:
            frame = -imm
        if base == 29 and op in STACK_OPS:
            slots.setdefault(imm, []).append(STACK_OPS[op])
    return frame, slots


def frame_differences(a, b):
    """Yield offsets with different access counts, ignoring instruction order."""
    for offset in sorted(set(a[1]) | set(b[1])):
        ours, retail = a[1].get(offset, []), b[1].get(offset, [])
        if sorted(ours) != sorted(retail):
            yield offset, ours, retail


def frame_distance(ours, retail):
    """Compare access kinds per stack offset, ignoring register names and order."""
    a, b = stack_profile(ours), stack_profile(retail)
    return a, b, sum(1 for _ in frame_differences(a, b))


def entry_stack_profile(code):
    """Express stack accesses relative to the incoming stack pointer."""
    frame, slots = stack_profile(code)
    return frame, {offset - frame: accesses for offset, accesses in slots.items()}


def main(argv=None):
    parser = argparse.ArgumentParser(description=__doc__.split("\n\n")[0])
    parser.add_argument("src")
    parser.add_argument("funcs", nargs="+")
    parser.add_argument("--version", default="us", choices=["us", "eu"])
    parser.add_argument("--flags", help="override the file's flags (to explore only: matches count with its own)")
    parser.add_argument("--diff", action="store_true", help="show the disassembly for EXACT too")
    parser.add_argument("--summary", action="store_true",
                        help="omit disassembly unless --diff is also given")
    parser.add_argument("--score", action="store_true",
                        help="report differing words at identical offsets (diagnostic only)")
    parser.add_argument("--frame", action="store_true",
                        help="report stack frame sizes and differing stack access offsets")
    parser.add_argument("--frame-slots", action="store_true",
                        help="show differing stack offsets and access kinds")
    parser.add_argument("--entry-stack", action="store_true",
                        help="compare stack accesses relative to the incoming stack pointer")
    parser.add_argument("--align", action="store_true",
                        help="show long runs of similar instruction shapes at shifted offsets")
    parser.add_argument("--word-align", action="store_true",
                        help="show runs of identical instruction words at shifted offsets")
    parser.add_argument("--reordered", action="store_true",
                        help="report short runs with identical words in a different order")
    parser.add_argument("--window", nargs=3, type=lambda s: int(s, 0), metavar=("OURS", "RETAIL", "COUNT"),
                        help="compare independent word-aligned byte offsets for COUNT instructions")
    args = parser.parse_args(argv)
    if args.window and (min(args.window[:2]) < 0 or any(x % 4 for x in args.window[:2]) or args.window[2] < 1):
        parser.error("--window requires nonnegative aligned offsets and a positive instruction count")

    with tempfile.TemporaryDirectory(prefix="sly3-check-") as tmp:
        out = Path(tmp) / "unit.o"
        try:
            cc.compile_file(args.src, out, args.flags.split() if args.flags else None,
                            defines=("SLY3_PAL",) if args.version == "eu" else ())
        except cc.CompileError as e:
            print("ERROR: does not compile:\n%s" % e)
            return 2
        obj = elf.Elf(out.read_bytes())
    image = retail_image(args.version)
    resolver = Resolver(args.version)
    worst = 0
    for name in args.funcs:
        try:
            r = check_function(obj, name, args.version, resolver, image)
        except KeyError as e:
            r = {"status": "ERROR", "note": str(e).strip("'\"")}
        print("%s: %s %s%s" % (r["status"], name, args.version, (" (%s)" % r["note"]) if r.get("note") else ""))
        if args.score and "ours" in r and r["status"] != "ERROR":
            different, total = word_distance(r["ours"], r["retail"])
            unresolved = any(term in r.get("note", "") for term in ("literal", "unaligned"))
            print("  word distance: %d / %d%s" %
                  (different, total, " (unresolved comparison)" if unresolved else ""))
        if (args.frame or args.frame_slots) and "ours" in r and r["status"] != "ERROR":
            a, b, count = frame_distance(r["ours"], r["retail"])
            print("  stack frame: ours 0x%X, retail 0x%X; %d differing offsets" %
                  (a[0], b[0], count))
            if args.frame_slots:
                for offset, ours, retail in frame_differences(a, b):
                    print("    sp%+d: ours [%s] retail [%s]" %
                          (offset, " ".join(ours), " ".join(retail)))
        if args.align and "ours" in r and r["status"] != "ERROR":
            print("  opcode-shape runs (minimum 8 instructions; operands ignored):")
            for ours, retail, length in aligned_shapes(r["ours"], r["retail"]):
                print("    ours +0x%X retail +0x%X: %d instructions" % (ours, retail, length))
        if args.word_align and "ours" in r and r["status"] != "ERROR":
            print("  identical word runs (minimum 3 instructions):")
            for ours, retail, length in aligned_words(r["ours"], r["retail"]):
                print("    ours +0x%X retail +0x%X: %d instructions" % (ours, retail, length))
        if args.reordered and "ours" in r and r["status"] != "ERROR":
            print("  reordered word runs (diagnostic only):")
            for offset, length in reordered_words(r["ours"], r["retail"]):
                print("    +0x%X: %d instructions" % (offset, length))
        if args.entry_stack and "ours" in r and r["status"] != "ERROR":
            a = entry_stack_profile(r["ours"])
            b = entry_stack_profile(r["retail"])
            print("  stack differences relative to entry SP:")
            for offset, ours, retail in frame_differences(a, b):
                print("    entry_sp%+d: ours [%s] retail [%s]" %
                      (offset, " ".join(ours), " ".join(retail)))
        if args.window and "ours" in r and r["status"] != "ERROR":
            ours, retail = disassembly_window(r, *args.window)
            print("  independent instruction windows (ours | retail):")
            for i in range(max(len(ours), len(retail))):
                a = " ".join(ours[i]) if i < len(ours) else ""
                b = " ".join(retail[i]) if i < len(retail) else ""
                print("    +0x%X %-44s | +0x%X %s" %
                      (args.window[0] + i * 4, a, args.window[1] + i * 4, b))
        if "ours" in r and (args.diff or (r["status"] != "EXACT" and not args.summary and not args.window)):
            show(r)
        worst = max(worst, {"EXACT": 0, "DIFFER": 1, "ERROR": 2}[r["status"]])
    return worst


if __name__ == "__main__":
    sys.exit(main())
