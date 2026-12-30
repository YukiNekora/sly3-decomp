# Nonmatching research index

The remaining drafts were reviewed with the destination compiler flags and archived locally on 2026-12-17. All 258 differed from retail. Categories are priorities for future work, based on displayed instruction differences, and do not establish semantic equivalence. No functions from this index count toward progress.

Tracked drafts remain in `nonmatching/`. Local draft recovery location on the maintainer’s machine is `~/.local/share/sly3-research/desktop-2026-12-18.tar.gz (member directory sly3-nonmatching-archive-2026-12-17/)`. The archived directory contains a SHA-256 manifest. Restore a draft locally when resuming work.

## State ratio research

| Candidate | Recorded difference or next step |
| --- | --- |

## Draft #23 retained candidates

| Candidate | Recorded difference or next step |
| --- | --- |
| [`func_001CF058`](../nonmatching/func_001CF058.cpp) | Initialization stores and the -1 value are scheduled differently; the candidate remains unlinked. |
| [`func_002577A0`](../nonmatching/func_002577A0.cpp) | Ratio calculation is modeled; loop scheduling and branch targets differ. Remains unlinked. |

| Candidate | Recorded difference or next step |
| --- | --- |
| [`func_00128860`](../nonmatching/func_00128860.cpp) | Linked value traversal has different loop exits and cleanup branches. Remains unlinked. |
| [`func_00123AE8`](../nonmatching/func_00123AE8.cpp) | Reference cleanup differs in register allocation and is two instructions longer in US. Remains unlinked. |

| Candidate | Recorded difference or next step |
| --- | --- |
| [`func_0025BD68`](../nonmatching/func_0025BD68.cpp) | Resource traversal is one instruction shorter in US: the loop lacks the nop after the callback. Alternate loop forms did not restore it. Remains unlinked. |


| [`func_00277EB0`](../src/main/00274000.cpp) | Resolved in the linked source. The earlier attempt swapped two prologue instructions. |


| [`func_00181330`](../src/main/00180000.cpp) | Resolved in the linked source. Earlier attempts differed in the color store scheduling. |

| [`func_0022B090`](../nonmatching/func_0022B090.cpp) | Transition callbacks and stores match in US except for the boolean calculation: GCC uses xori and andi where retail uses andi and sltiu. PAL remains unverified as exact. Remains unlinked. |

| [`func_00242830`](../nonmatching/func_00242830.cpp) | Both regions differ in the vector copy and first counter update: temporary registers and scheduling differ. The remaining pool initialization follows the linked helper. Remains unlinked. |

| [`func_0018CA08`](../nonmatching/func_0018CA08.cpp) | Entry packing and callback sequence are modeled. US comparison differs in the temporary registers and ordering of the packed stores; remains unlinked. |

| [`func_00267970`](../nonmatching/func_00267970.cpp) | The indexed stores and branches match. US and PAL differ in three words: retail loads the final pointer into v0 and moves it to a0 in the call delay slot. Remains unlinked. |

| Candidate | Recorded difference or next step |
| --- | --- |
| [`func_001FCAC8`](../nonmatching/func_001FCAC8.cpp) | Both regions differ in mask construction: the compiler uses a sign extended load and one fewer instruction. The dispatch sequence otherwise agrees. Remains unlinked. |

| Candidate | Recorded difference or next step |
| --- | --- |
| [`func_00226B78`](../nonmatching/func_00226B78.cpp) | Linked list query differs in 8 of 13 words in both regions. The loop lacks a load delay nop, shifting branch targets. Three loop forms did not resolve scheduling. Remains unlinked. |

| Candidate | Recorded difference or next step |
| --- | --- |
| [`func_001C70D8`](../nonmatching/func_001C70D8.cpp) | The candidate is exact in both regions with `-O1`. The source window has 33 differing functions with that setting. At its current flags the prologue differs. Remains unlinked. |

| Candidate | Recorded difference or next step |
| --- | --- |
| [`func_001FE0C0`](../nonmatching/func_001FE0C0.cpp) | Reference count and copy update reconstructed. Both regions differ in 13 of 38 words, mainly argument register and stack store scheduling. Five source forms did not resolve it. Remains unlinked. |

| Candidate | Recorded difference or next step |
| --- | --- |

| Candidate | Recorded difference or next step |
| --- | --- |
| [`func_001C7F18`](../nonmatching/func_001C7F18.cpp) | Reverse callback traversal matches; collection loop scheduling adds a nop and shifts the branch. US and PAL each differ in 12 of 36 words with destination flags. Remains unlinked. |
| [`func_00272FB0`](../nonmatching/func_00272FB0.cpp) | Resolved and linked in `src/main/00270000.cpp`: the mode branch calls the shared helper. The earlier attempt remains here for reference. |
| [`func_001CEE48`](../nonmatching/func_001CEE48.cpp) | Four words move around the clear call and state store. The signed 16-bit offset is required; the best US comparison is 4 of 29 words. Remains unlinked. |
| [`func_0013F290`](../nonmatching/func_0013F290.cpp) | Resolved and linked in `src/main/0013C000.cpp`. A switch over the accepted modes reproduces the retail branches in both regions. |
| [`func_0025E6D0`](../nonmatching/func_0025E6D0.cpp) | The weighted nine-entry loop matches with a signed index. Seven words differ in the same quotient and clamp sequence as the adjacent lookup aggregations. |
| [`func_0025E5E8`](../nonmatching/func_0025E5E8.cpp) | Both table lookups and their setup match. Using the clamp form from the adjacent aggregation reduced the difference from 25 to seven words; the remaining difference is in quotient and clamp scheduling. |
| [`func_0025E510`](../nonmatching/func_0025E510.cpp) | The nine-entry lookup loop and early returns match. Seven words differ in the quotient and clamp scheduling; five further natural clamp forms did not improve the best result. The candidate remains unlinked. |
| [`func_0013CC90`](../nonmatching/func_0013CC90.cpp) | Clears a state flag and dispatches through the object's callback table. The body matches; three entry instructions are scheduled differently. Five natural loop forms did not resolve the entry scheduling. |


| [func_0022F450](../nonmatching/func_0022F450.cpp) | State allocation and flag updates match except for five words in the second tagged flag update, which uses a different temporary register. Both regions remain unlinked. |

## Draft #22 retained candidates

These candidates remain unlinked and do not count toward progress. The
word distances use each destination source window’s flags.

| Candidate | Recorded difference or next step |
| --- | --- |
| [`func_001F4DD8`](../nonmatching/func_001F4DD8.cpp) | Both regions match with `-fno-schedule-insns`. That option changes 24 linked functions in the source window, so the candidate remains unlinked. |
| [`func_00261528`](../nonmatching/func_00261528.cpp) | Divides the input, clamps it and dispatches the result. The body matches; retail has two leading nops before the division, which the compiler does not emit. No padding was forced. |
| [`func_002389C0`](../nonmatching/func_002389C0.cpp) | Initializes the owner and increments references along the linked list. GCC omits the load delay nop before the loop branch, shifting the exit targets by one word. Two loop forms gave the same result. |
| [`func_001A0A78`](../nonmatching/func_001A0A78.cpp) | State initialization is reconstructed. GCC schedules the floating comparison immediately after mtc1; retail has an interlock nop. The remaining branch targets consequently differ. |
| [`func_001A1048`](../nonmatching/func_001A1048.cpp) | State initialization is reconstructed. GCC schedules the floating comparison immediately after mtc1; retail has an interlock nop. The remaining branch targets consequently differ. |
| [`func_001A1E58`](../nonmatching/func_001A1E58.cpp) | State initialization is reconstructed. GCC schedules the floating comparison immediately after mtc1; retail has an interlock nop. The remaining branch targets consequently differ. |
| [`func_002A86A8`](../nonmatching/func_002A86A8.cpp) | Integer bit classification matches the operations, but GCC assigns the low word and high mask to different registers from retail. Two expression orders did not change it. |
| [`func_00163F28`](../nonmatching/func_00163F28.cpp) | Clears the field at +0x10 along the linked list at +0x18. GCC uses an ordinary loop branch; retail uses a likely branch with the store in its delay slot. |
| [`func_00199270`](../nonmatching/func_00199270.cpp) | Global lookup and dispatch return a quad. GCC keeps the object and dispatch table in different registers from retail; pointer and integer forms did not change allocation. |
| [`func_0024BD80`](../nonmatching/func_0024BD80.cpp) | Walks the object list and invokes each child callback. GCC strength reduces the indexed access into a pointer loop, adding a saved register; unsigned indexing did not change it. |
| [`func_002BB928`](../nonmatching/func_002BB928.cpp) | Global initialization calls match. Seven of 28 words differ after reordering stores; address registers and delay slots remain scheduled differently. Related initializers share this shape. |
| [`func_0016F090`](../nonmatching/func_0016F090.cpp) | The entry update loop is reconstructed. Testing zero before the value one reduced the difference to 12 of 36 words; saved register allocation and the first branch target still differ. |
| [`func_00249338`](../nonmatching/func_00249338.cpp) | The initial float store lacks the retail interlock nop, shifting the remainder of the function. Moving the store around the virtual lookup did not fix it. |
| [`func_00197420`](../nonmatching/func_00197420.cpp) | Linked in `src/main/00194000.cpp` after correcting the floating-point argument position. US and PAL checks are exact. |
| [`func_001D5EA8`](../nonmatching/func_001D5EA8.cpp) | Guarded callback: eight of 28 words differ. The comparison and saved register allocation still differ; four source forms gave the same result. |
| [`func_0027E2E8`](../nonmatching/func_0027E2E8.cpp) | Cursor updates differ in 16 of 26 words with the window flags. Disabling instruction scheduling reduces this to four words in both regions but changes 25 linked functions. |
| [`func_0027E3A8`](../nonmatching/func_0027E3A8.cpp) | Preliminary header and size calculation. The compiler output differs in 28 of 30 words. Review the reconstruction before further scheduling work. |
| [`func_00236EB0`](../nonmatching/func_00236EB0.cpp) | Factory and callback setup match except for register allocation in the indexed table address: 6 of 41 words differ. |
| [`func_0028A6E0`](../nonmatching/func_0028A6E0.cpp) | Pool initialization and list traversal are close; the loop branch layout still differs, with 10 of 42 words differing. |
| [`func_00281178`](../nonmatching/func_00281178.cpp) | Frees a linked list. The loop differs by a nop after the call, shifting the branch and return; 9 of 19 words differ by position. |
| [`func_00246A40`](../nonmatching/func_00246A40.cpp) | Callback paths match, but GCC saves the return address after the sign extension and loads the mask before moving the object pointer: 6 of 33 words differ. |
| `func_00231948` | Resolved in src/main/00230000.cpp. The allocation is stored before the constructor call. |
| [`func_002238B0`](../nonmatching/func_002238B0.cpp) | Tagged flag update matches the operations; GCC swaps v0 and v1 for the flag load and bit test (6 of 26 words). |



| [`func_00155328`](../nonmatching/func_00155328.cpp) | Selected float inputs and offset match in intent; scheduling differs in 8 of 22 words on both versions. |

| [`func_0023B920`](../nonmatching/func_0023B920.cpp) | Clears the state flag and conditionally calls the update helper. GCC loads the flag byte into v1 and tests it directly; retail uses v0 and extends it before the low bit test. The branch and return offsets differ. No barrier was added. |


| [`func_00279568`](../nonmatching/func_00279568.cpp) | Resolved and linked in `src/main/00278000.cpp`: forming the row base before indexing restores the retail address addition order. The earlier attempt remains for reference. |

| [`func_001E1D88`](../nonmatching/func_001E1D88.cpp) | Resolved and linked in `src/main/001E0000.cpp`: forming the key base before indexing restores the retail address addition order. The earlier attempt remains for reference. |

| [`func_0018CAA0`](../nonmatching/func_0018CAA0.cpp) | Resolved and linked in `src/main/0018C000.cpp`: masking before shifting the second byte matches both regions. The earlier attempt remains for reference. |
| [`func_001F5880`](../nonmatching/func_001F5880.cpp) | Resolved and linked in `src/main/001F4000.cpp`. Shared return and fallback labels match both regions. PAL mapping values are five lower. |
| [`func_001D1470`](../nonmatching/func_001D1470.cpp) | Resource selection and cleanup are linked in `src/main/001D0000.cpp` with GNU as O1 for the whole window. Both regions match; the earlier attempt remains for reference. |
| [`func_001862D0`](../nonmatching/func_001862D0.cpp) | The chain update matches except for the nop after loading the next node; the loop branch and subsequent addresses shift by four bytes. |
| [`func_001E6348`](../nonmatching/func_001E6348.cpp) | Resolved and linked in `src/main/001E4000.cpp`: the cleanup call also runs when the optional item is absent, restoring the branch in both regions. The earlier attempt remains for reference. |

| [`func_001E4F40`](../nonmatching/func_001E4F40.cpp) | Entry search matches the loop and calls; four of 34 words differ in the indexed address and load registers. Integer and pointer indexing did not change allocation. |

| [`func_001F65F0`](../nonmatching/func_001F65F0.cpp) | State initialization and tagged flag update match except for two of 30 words in both regions: the mask and one sentinel store exchange order. |


## Draft #16 retained candidates

These 59 unlinked candidates are preserved in `nonmatching/` for future
matching work. The notes below summarize the observations recorded in
each file. They describe the flags used at the time of the attempt and
may need rechecking if the compiler configuration changes.

None of these candidates counts toward linked progress. Two candidates
match individually with GNU assembler `-O0` but still need compatible
flags for their entire source window. Use `tools/check.py` for individual
US and PAL checks, then verify the full builds before moving a candidate
into `src/`.

| Candidate | Recorded difference or next step |
| --- | --- |
| [`func_0011AF08`](../nonmatching/func_0011AF08.cpp) | the loop contains one extra delay instruction. |
| [`func_0011AF60`](../nonmatching/func_0011AF60.cpp) | Precomputing the node link reduces the difference to 8 of 12 words in both regions. Register allocation still differs. Remains unlinked. |
| [`func_0011AF90`](../nonmatching/func_0011AF90.cpp) | Precomputing the node link reduces the difference to 6 of 12 words in both regions. Register allocation still differs. Remains unlinked. |
| [`func_0011D8A8`](../nonmatching/func_0011D8A8.cpp) | the four input floats use different saved registers and two stores are scheduled in a different order. |
| [`func_001225C8`](../nonmatching/func_001225C8.cpp) | the second conditional branch is branch-likely in this C. |
| [`func_00122688`](../nonmatching/func_00122688.cpp) | the second conditional branch is branch-likely in this C. |
| [`func_00127510`](../nonmatching/func_00127510.cpp) | the mask traversal has an extra scheduled nop in the loop. |
| [`func_00127560`](../nonmatching/func_00127560.cpp) | the mask traversal has an extra scheduled nop in the loop. |
| [`func_00180980`](../nonmatching/func_00180980.cpp) | clamp branches and the second saved float are scheduled differently. |
| [`func_001809E0`](../nonmatching/func_001809E0.cpp) | An unused integer parameter reduces the difference to 6 of 17 words in US and PAL. The branch layout and clamp register still differ. The parameter is tentative. |
| [`func_001D0410`](../nonmatching/func_001D0410.cpp) | The candidate is exact in both regions with `-fno-schedule-insns`. That setting changes 40 linked functions in the source window. Remains unlinked. |
| [`func_001D0478`](../nonmatching/func_001D0478.cpp) | The formatting call arguments are scheduled differently. |
| [`func_001D3960`](../nonmatching/func_001D3960.cpp) | saved registers and callback loop scheduling differ. |
| [`func_001E66D8`](../nonmatching/func_001E66D8.cpp) | the remainder adjustment and final comparison use different registers and branches. |
| [`func_00237D48`](../nonmatching/func_00237D48.cpp) | floating-point register allocation and the final branch schedule differ with the source window's GNU assembler flags. |
| [`func_002715F8`](../nonmatching/func_002715F8.cpp) | the compiled loop contains one additional nop. |
| [`func_0027A610`](../nonmatching/func_0027A610.cpp) | with -Os and GNU assembler -O1, the floating-point clamp branches differ from retail. Keep the candidate unlinked. |
| [`func_00283340`](../nonmatching/func_00283340.cpp) | the final predicate branch and boolean result are scheduled differently. |
| [`func_00291E8C`](../nonmatching/func_00291E8C.cpp) | aligned quadword copy and tail loops are scheduled differently. |
| [`func_002954A0`](../nonmatching/func_002954A0.cpp) | two instructions are scheduled in the opposite order. |
| [`func_002981D8`](../nonmatching/func_002981D8.cpp) | the initial loop branch and comparison scheduling differ. |
| [`func_002983B8`](../nonmatching/func_002983B8.cpp) | loop scheduling moves the destination increment into the branch delay slot. |
| [`func_00298518`](../nonmatching/func_00298518.cpp) | loop scheduling moves the destination increment into the branch delay slot. |
| [`func_002985A0`](../nonmatching/func_002985A0.cpp) | the destination increment and loop branch still differ in scheduling. |
| [`func_00299298`](../nonmatching/func_00299298.cpp) | register allocation and the final store differ. |
| [`func_00299C28`](../nonmatching/func_00299C28.cpp) | US and PAL differ in three prologue words. Two argument moves precede the stack adjustment in retail. |
| [`func_00299C68`](../nonmatching/func_00299C68.cpp) | US and PAL differ in three prologue words. Two argument moves precede the stack adjustment in retail. |
| [`func_00299EB8`](../nonmatching/func_00299EB8.cpp) | the loop increment occupies the branch delay slot in this build. |
| [`func_0029C9B0`](../nonmatching/func_0029C9B0.cpp) | the saved register uses a different stack layout. |
| [`func_0029CF10`](../nonmatching/func_0029CF10.cpp) | US and PAL each differ in 2 of 16 words. Retail stores the float before the call and moves the stack pointer in the delay slot. C puts the store in the delay slot. Copying the input to a separate local increased the difference. |
| [`func_0029CF88`](../nonmatching/func_0029CF88.cpp) | stack saves use different widths and offsets. |
| [`func_0029CFC0`](../nonmatching/func_0029CFC0.cpp) | the saved register uses a quadword and the stack slots differ. |
| [`func_0029D090`](../nonmatching/func_0029D090.cpp) | the stack layout and saved register widths differ. |
| [`func_0029E2C0`](../nonmatching/func_0029E2C0.cpp) | initial branch and loop placement differ. |
| [`func_0029FA00`](../nonmatching/func_0029FA00.cpp) | US and PAL each differ in 2 of 13 words. C places the pointer increment in the branch delay slot; retail places it before the two load-delay nops. |
| [`func_002A3408`](../nonmatching/func_002A3408.cpp) | US and PAL each differ in 4 of 58 words with the destination flags. The stack adjustment and argument move occur after the mask load in C. Combining the magnitude assignment increased the difference to 10 words. |
| [`func_002A34F0`](../nonmatching/func_002A34F0.cpp) | an extra move shifts the floating-point bit operations. |
| [`func_002A35F8`](../nonmatching/func_002A35F8.cpp) | US and PAL each differ in 4 of 60 words. Retail adjusts the stack and moves the argument before loading the mask; C loads the mask first. |
| [`func_002A36E8`](../nonmatching/func_002A36E8.cpp) | US and PAL each differ in 6 of 34 words with the destination flags. The entry scheduling and sign argument setup remain unresolved. |
| [`func_002A7808`](../nonmatching/func_002A7808.cpp) | prologue and branch layout differ. |
| [`func_002A82B0`](../nonmatching/func_002A82B0.cpp) | prologue allocation and branch offsets differ. |
| [`func_002A8650`](../nonmatching/func_002A8650.cpp) | packed word operations are scheduled differently. |
| [`func_002A8688`](../nonmatching/func_002A8688.cpp) | the constant load precedes the high-word extraction here. |
| [`func_002A9160`](../nonmatching/func_002A9160.cpp) | packed word operations are scheduled differently. |
| [`func_002A91A8`](../nonmatching/func_002A91A8.cpp) | float bit transfers and mask registers are scheduled differently. |
| [`func_002A9248`](../nonmatching/func_002A9248.cpp) | the saved register width and stack slots differ. |
| [`func_002BF698`](../nonmatching/func_002BF698.cpp) | the inner loop's branch and counter increment are scheduled differently. |

## Useful nonmatching — further work (96)

- `func_00100CF8` — Near miss: callback context setup and local cleanup scheduling differ from retail.
- `func_0010B4C8` — Near miss: object layout, parser, mask test, and cleanup are understood. GCC keeps the object chain and parser result in opposite registers from retail, and swaps the initial local-value store with address setup.
- `func_001181A8` — Near miss: The growth loop and callback are reconstructed, but branch layout, loop scheduling, and callback registers differ.
- `func_0011AF08` — Unlinked attempt. Loop scheduling differs.
- [`func_0011B108`](../nonmatching/func_0011B108.cpp) — Counts links while following a variable-stride pointer chain. The loop body, initial zero assignment, and return move match. GCC branches to the return delay slot rather than the jr and uses a loop backedge one word shorter; both goto and structured loop forms remain 4 bytes longer than retail.
- `func_0011D8A8` — Initialization and arithmetic match, but GCC assigns the four incoming float registers to saved registers in a different order from retail and emits the corresponding member stores in a different order. Natural source statement reorderings did not resolve the register allocation difference.
- `func_0011EDB8` — No additional research note recorded.
- `func_001225C8` — Unlinked attempt. Constant kind folding differs from retail.
- `func_00122688` — Unlinked attempt. Constant kind folding differs from retail.
- [`func_00122958`](../nonmatching/func_00122958.cpp) — Counts links in an input list for type 0x1D, then writes count and type 0x13 to the output object. A natural while loop and equivalent shared-exit goto form produce the same loop instructions, but the outer branch targets are one word later and GCC's C function is 4 bytes longer than retail. With `-malign-loops=2`, US and PAL differ in 3 of 19 words because the loop begins one word early.
- `func_00127510` — Near miss: linked-list AND reduction and result fields are correct. Both while and do-while forms compile 4 bytes longer with the window flags. With `-malign-loops=2`, US and PAL differ in 4 of 19 words, as for `func_00127560`. All 95 linked functions remain exact with the option. The candidate remains unlinked.
- `func_00127560` — Near miss: combines flags across a linked list and writes a type-0x13 result. This idiomatic loop emits an 80-byte function versus retail's 76 bytes; with `-malign-loops=2`, US and PAL differ in 4 of 19 words due to loop padding and branch displacement. All 95 linked functions in the source window remain exact in both regions with that option. The window flags remain unchanged.
- `func_00128428` — Moving the tag initialization before the descriptor reads reduces the US and PAL differences from five to two of 44 words. The tag store and first argument move remain swapped.
- `func_0012AF38` — GCC keeps the returned object in $a1 instead of retail's $a0, then orders the count and vector-copy loads differently. See the handoff in the local recovery archive for attempts.
- `func_0012B088` — No additional research note recorded.
- `func_0012B0F0` — No additional research note recorded.
- `func_0012BAE8` — No additional research note recorded.
- `func_00130C40` — Near miss: function-pointer selection is understood. GCC omits the retail nop between `mtc1 $zero` and `c.eq.s $f12,$f0`, shifting the float branch; see handoff.
- `func_0014CB98` — Linked in `src/main/0014C000.cpp`. Fast math and
  reversed comparison operands emit the retail min instruction. Both
  full builds remain exact with the file-wide flag.
- `func_0014DA98` — Near miss: nested conditionals preserve the result but place the first branch target and delay-slot instructions differently from retail.
- `func_0015C6D0` — Near miss: calls, sentinel, and tagged-pointer update are identified. The compiler moves the sentinel store into the condition sequence and reverses the branch layout compared with retail.
- `func_00163F28` — Near miss: linked-list clearing and the likely loop branch match, but GCC's function is 4 bytes larger and the entry/loop branch targets are displaced.
- `func_001653E0` — Near miss after three passes. It clears the supplied word, writes 1.0 to the eight floats at D_0036BB98 offsets +0x28,+0x18,+0x1C,+0x20,+0x2C, +0x30,+0x38,+0x34, then calls func_00165570(self). Reordering stores matches retail's write order, but GCC anchors the first address at D_0036BB98+0x28 (lui v1/addiu v0) instead of forming the base address in v0 and using positive offsets. The differing address setup and prologue order remain after three passes.
- `func_00166C70` — Now linked and exact in US and PAL. The historical attempt remains in `nonmatching/func_00166C70.cpp`; shared return paths and a direct pointer-difference return match the retail scheduling.
- `func_00169808` — Near miss after three forms. A null-safe wrapper checks func_0013B500(self, 0x33), then dispatches through the object at self+0x0C using signed offset +0x3C0 and method +0x3C4, returning a normalized bool. The best form has the retail frame and calls, but GCC branches-likely when testing the helper result, keeps the dispatch pointer in v1 instead of v0, and normalizes the callback result with sltu rather than retail's branch. See the handoff in the local recovery archive.
- `func_00180980` — Clamps the history slot to [0,3], stores the current value in two adjacent fields, increments count, and scales two floats. Three forms reproduce most code, but clamp branch/register layout and final f0/f1 allocation still differ.
- `func_001809E0` — Decrements count, clamps the history slot to [0,3], then restores two floats from that slot. The current form reloads the second field into f0 as in retail. An unused integer parameter improves the comparison from 8 to 6 differing words in both regions, though the bounds branch and clamp register differ.
- `func_001818C8` — No additional research note recorded.
- `func_00181A90` — No additional research note recorded.
- `func_00182FB8` — Returns zero when global state bits 0..1 or the active flag are set; otherwise returns the inverse of hardware register bit 13. Two forms match the conditions and hardware access, but GCC keeps the D_0036DBEC and D_0036C690 address bases in different registers than retail.
- `func_00196228` — Unlinked attempt. Initial argument move differs.
- `func_00198A20` — Three natural forms keep self/count in the wrong registers. The quadword argument and SQ store are correct; retail moves self to $a3 and keeps count in $a2, whereas GCC moves self to $a2 and count to $a0.
- `func_0019AEF8` — Near miss: nested pointer loads allocate the intermediate to v1 rather than retail v0; the byte-mask operation also omits retail's sign-extension pair.
- `func_0019B940` — Near miss: the loop fill logic is correct, but GCC schedules the store before the counter decrement and emits a different branch target/loop layout.
- `func_0019BE90` — No additional research note recorded.
- [`func_001C2018`](../nonmatching/func_001C2018.cpp) — Initializes fourteen records. With GNU assembly at O1, the store order matches and the loop differs by one missing nop and its branch displacement. US and PAL remain unlinked.
- `func_001C7ED8` — Near miss after two passes. Both forms use the correct returned object and field values, but SN GCC assigns the node pointer and copied field to the opposite registers from retail and schedules the stores differently.
- [`func_001C92F8`](../nonmatching/func_001C92F8.cpp) — Updates bit 54 of the 64-bit field at +0x28. Both regions differ in 12 of 14 compared words because the compiler constructs the mask differently.
- `func_001CBAA0` — Unlinked attempt. Loop branch delay differs.
- `func_001CDD30` — List append loop differs in branch and head-load scheduling after three forms.
- `func_001D8FD8` — No additional research note recorded.
- `func_001E0B10` — No additional research note recorded.
- `func_001E5070` — Unlinked attempt. Global load alignment and store order differ.
- `func_001E5FC8` — No additional research note recorded.
- `func_001EA478` — Near miss: retail shares the epilogue and has a second branch around the helper call; GCC duplicates the epilogue after the call.
- [`func_00203030`](../nonmatching/func_00203030.cpp) — Scoped cleanup and list traversal agree in intent. Both regions differ in 10 of 18 words after a missing load-delay nop shifts the branch and epilogue.
- `func_00216318` — No additional research note recorded.
- `func_00217F10` — Index arithmetic and register allocation differ after two forms.
- `func_00233668` — Integer branch matches. GCC omits the retail float comparison delay nop and emits separate returns. Three natural forms tested.
- `func_00236B80` — Near miss: clears four globals. The values and store order match, but GCC assigns different registers to each global address than retail.
- `func_0023B5C0` — Unlinked attempt. Constant construction differs.
- `func_0023B620` — No additional research note recorded.
- `func_00241590` — Unlinked attempt. Constant construction differs.
- `func_002415F0` — Unlinked attempt. Constant construction differs.
- `func_002449C8` — Unlinked attempt. Vector return matches in the call path, zero stores differ.
- `func_002539E0` — Unlinked attempt. Loop branch delay scheduling differs.
- `func_0025BD20` — No additional research note recorded.
- `func_0025E870` — GCC advances the array pointer instead of scaling the index.
- `func_00260FE8` — No additional research note recorded.
- `func_00267818` — No additional research note recorded.
- `func_0026DE50` — Near miss: all three forms express `field > 0.0f`; this compiler places the FPU hazard nop after c.lt.s, while retail places it between mtc1 and c.lt.s.
- `func_002715F8` — Near miss: byte-string length loop. Unsigned loads match retail; the loop backedge and initial exit branch are each one instruction off after four while/do/for and post-increment source forms.
- `func_002716C8` — Near miss: searches a zero-terminated byte string for a value and returns the matching pointer or null. GCC retains extra load/branch logic vs. the retail loop.
- `func_00271700` — Near miss: counts zero-terminated 16-bit words. Loads, counter, and loop otherwise match, but GCC's one-instruction-longer function changes both branch offsets.
- `func_002718A0` — Scans a zero-terminated u16 array for a target and returns its address, or null when absent. Target masking and loop body match. The return/zero exit is one instruction shorter than retail, shifting the branch targets by one word; while, early-return, and explicit goto forms converge on the same layout.
- `func_00276E80` — Unlinked attempt. Branch and pointer reload scheduling differ.
- `func_00277610` — Resolved and linked in `src/main/00274000.cpp`. The
  state mapping accepts 6, 10 and 13. Shared return labels reproduce the
  retail branch layout in both regions; the earlier note missed state 6.
- `func_00281178` — Unlinked attempt. Loop branch delay differs.
- `func_00283278` — Three store order forms differ from retail instruction scheduling.
- `func_00296108` — Near miss after three forms. Returns true when the first pointer is non-null, its +0x18 word equals self's +4 word, and its +0x10 low bit is set. The combined-condition form follows retail's branch order, but GCC duplicates false returns rather than using retail's shared false/true return blocks.
- `func_002983B8` — Unlinked attempt. Loop branch scheduling differs.
- `func_00298518` — Near miss: byte-copy loop operations match, but GCC schedules destination pointer increment into the branch delay slot; retail increments before the branch and leaves the delay slot empty, changing the loop exit offset.
- `func_002985A0` — Near miss after two loop forms. Copies bytes >> 2 words and returns zero. The unsigned-index form gets the shift and body operations right, but GCC omits a retail nop before the loop and puts the destination increment in the branch delay slot, changing branch offsets and instruction order.
- `func_00299EB8` — Retail advances the destination pointer before the loop branch. Both indexed and explicit do/while forms are canonicalized with that increment after the branch, shifting the loop exit by one instruction.
- `func_0029A458` — Near miss: the one-time initialization condition and store match, but GCC emits a framed call instead of retail's tail jump with the store in its delay slot.
- `func_0029D068` — Near miss: retail calls address 0x0029D090 with jalr; naming it as a C function makes GCC use a direct jal, shifting all surrounding instructions.
- `func_0029F900` — Unlinked attempt. Saved register widths and stack layout differ.
- `func_0029FA00` — Near miss: clear `count` bytes, using the retail count-minus-one loop. Four while/for/do-while forms got the loop shape close, but GCC keeps the counter in a1 instead of v0 and the -1 sentinel in v0 instead of v1.
- `func_002A34F0` — Near miss: clear the sign bit of a float by integer mask; GCC extracts the bits into a0 and inserts a move to v1, while retail extracts directly to v1.
- [`func_002A8AC0`](../nonmatching/func_002A8AC0.cpp) — The US and PAL checks differ in seven of nine words.
  The float bit conversion uses different temporary registers.
- [`func_002A8AE8`](../nonmatching/func_002A8AE8.cpp) — The US and PAL checks differ in seven of nine words.
  The float bit conversion uses different temporary registers.
- [`func_002AA188`](../src/lib/002A8000.cpp) — Resolved by forwarding both arguments and the return value. Both regions match.
- `func_002AE4B8` — Unlinked attempt. Saved register widths and stack layout differ.
- `func_002BC420` — A 128-bit load followed by a low-word float transfer. Union scalar access spills through the stack; float vector_size is ignored by this compiler.
- `func_002BE248` — Near miss: arithmetic and call match; retail has a nop between mtc1 and cvt.s.w, while GCC schedules the conversion immediately.
- `func_002BE298` — Near miss: integer rounding and float arithmetic match; retail has a nop between mtc1 and cvt.s.w, while GCC schedules the conversion immediately.
- `func_002BF698` — Counts set bits across four input bytes with the x &= x - 1 loop. The bit clearing inner loop matches; the outer index register/order and branch offsets differ, making GCC's function 4 bytes longer than retail.

## Low priority nonmatching — retirement candidates (113)

- `func_0010EDC8` — Near miss: The frame and calls match; the stack sentinel and local value stores are scheduled in a different order.
- `func_00117EC0` — Two natural return layouts calculate the aligned end and update the state, but GCC places the empty-input return at a different branch target and adds one instruction. Retail branches to the return delay slot. Stop here unless the control-flow source model changes.
- `func_00119128` — Signed-byte queue dequeue with an empty-queue refill helper. Three forms reproduce the work but GCC uses a normal branch (or moves the helper) and keeps count in v0; retail uses bgtzl, with the pointer load in its delay slot and the count in v1. Stop without a different natural model.
- `func_00119178` — Reads a signed 16-bit value from the stream helper when fewer than two bytes remain; otherwise decodes two little-endian bytes from the current pointer, advances that pointer, and subtracts two from the count. Three control/type forms preserve the result. The closest has matching branch/call shape but keeps self and count in different registers than retail; byte-load/store scheduling still differs.
- `func_0011BF50` — Hashes a string, using D_0031F0D0 when null, and conditionally subtracts 0x20 from each byte according to bit 1 in D_0032A691. Three loop forms were tried. The ternary form is closest, but GCC's empty-string branch target, loop backedge, and register allocation still differ; the do-while form is four bytes too large.
- `func_0011DD48` — Three loop forms preserve the square-matrix transpose, but GCC chooses different index and pointer registers than retail. The pointer-walk form is closest: inner load/store and branches match, while loop setup and row pointer registers differ.
- `func_0011E3B8` — Near miss: angle-wrap control flow and the shared normalization call match. GCC omits the interlock nop after loading +pi into f0; retail has a nop before c.lt.s f0,f12, shifting the branch and return block by one word.
- `func_0011E840` — No additional research note recorded.
- [`func_0011E9F0`](../nonmatching/func_0011E9F0.cpp) — With fast math and GNU as O1, both regions differ in two of 14 words. The max destination and divisor use different registers. The source window flags remain unchanged.
- `func_0011F230` — Near miss: converts three bytes to floats scaled by 1/255. The natural C expression matches operations and registers, but retail has an interlock nop after each mtc1 while the compiler emits cvt.s.w immediately.
- `func_001226C0` — No additional research note recorded.
- `func_00124450` — No additional research note recorded.
- `func_00126F68` — Near miss: call flow matches, but the compiler allocates a larger temporary frame and reorders the quad copy.
- `func_001290B0` — Near miss: The serializer loop is reconstructed, but local and list registers and loop scheduling differ.
- `func_00129E20` — Copies six global words to neighboring global slots. Three assignment/local orderings preserve the copy, but GCC schedules the address setup and source loads into different registers and emits different store order than retail.
- `func_0012B008` — No additional research note recorded.
- `func_0012B160` — No additional research note recorded.
- `func_0012B400` — No additional research note recorded.
- `func_0012B560` — No additional research note recorded.
- `func_0012D240` — Initializes inline fields, copies an unaligned 64-bit value and one word, then copies a 128-bit block to +0xE0. Three source/type layouts were tried. The packed member now emits retail's ldl/ldr/sdl/sdr and the quad copy is exact, but field initialization, source-word stores, and zero-fill ordering still differ.
- `func_0012F600` — Resolved in [src/main/0012C000.cpp](../src/main/0012C000.cpp): using the project vector type and reloading the destination pointer matches both regions.
- `func_00131358` — The body is otherwise aligned, but GCC omits the two transfer-delay nops between mtc1/cvt.s.w pairs, moving the early-exit branch eight bytes earlier.
- `func_001313B8` — Appends an id, two signed-int-to-float conversions, and a float to one of eight 16-byte entries. Three assignment orderings preserve the result, but GCC shifts the index before the count update and cannot match retail's FP conversion register/order sequence and field-store order.
- `func_001328B0` — Near miss: the control flow and accesses now match. GCC synthesizes the 64-bit mask in six instructions; retail uses seven, shifting the early-exit branch by four bytes. See the handoff in the local recovery archive.
- `func_00135758` — Near miss: the outer result is returned on its nonzero path; the zero path updates the float and returns zero. GCC saves/reloads that result around the float block, unlike retail. See the handoff in the local recovery archive.
- `func_001376D0` — Near miss: frame, loop body, float update and cleanup match. GCC omits the retail nop between loading the next node and testing it, shifting the loop back edge and exit by four bytes. See the handoff in the local recovery archive.
- `func_00138C70` — Near miss: searches owner->list for an inactive matching node, marks it -1, and calls func_0028EE98. GCC hoists the -1 into $a3 before the loop and emits different exit/back-edge layout in all three loop forms. See handoff.
- `func_00138DA0` — Near miss: both branches and data updates are understood. GCC preserves self in $a1 across the zero check and moves it back into $a0 for the fallback call; retail keeps the input in $a0 throughout. See the handoff in the local recovery archive.
- `func_00139A40` — Near miss: tests/adds masks across the pointer's low/mid bits; GCC folds these checks and allocates registers differently from retail's movn/movz chain.
- `func_0013B590` — Near miss after three passes. Retail is an 0x40-byte frame with local at sp+0x10, a stack argument block at sp, and its 0x15 halfword store in the helper call delay slot. Our attempts reproduced the helper/callback and cleanup behavior, but the compiler moved argument setup and cleanup, selected different temporaries, or emitted a 0x5C-byte function.
- `func_0013BD88` — Near miss after two passes. The list walk and refcount behavior are clear, but GCC does not keep the key and cursor in retail's a2/v1 registers and emits a longer loop (108 bytes, then 96 bytes; retail is 88). The retail loop uses a branch-likely compare with the next-link update in its delay slot. Parked after two natural C loop forms.
- `func_0013C5B8` — Near miss after two passes. The function asks func_0011E118 for a node, copies a field from the source object, appends the node to a list, and links its previous tail. Frame size and operations match; GCC assigns the two live input pointers to s0/s1 opposite retail and consequently emits the post-call loads and stores in a different register order.
- `func_0013C608` — Searches the node list at owner+0x64 for a node whose +0xC key matches the word at target+0x60; unlinks and returns the node. Three loop forms preserve the operation, but GCC's empty-list/key load ordering, link update, and early exit layout differ from retail's branch-likely chain walk.
- `func_0013C780` — Walks a callback chain until the list field is cleared by a callback. Two typed forms produce the correct loop and callback but put the loaded entry pointer in a1 instead of retail v1. The raw-offset form repeats the list load and grows the function by eight bytes. Parked after three source forms.
- `func_00148810` — Scans a sequence of float ranges, skips zero-width entries, adjusts a negative delta by tolerance, and optionally writes the first matching delta. The return is 1. Three forms preserve the scan behavior; the closest matches the FP operations but GCC tests count through v0 and constructs a different loop entry/backedge than retail. An explicit-goto revision did not compile because a jump crossed initialization of a local float.
- `func_0014D188` — Near miss after three passes. It calls func_0023E178(self, other), compares the pointed-to first words of two nested objects, and when equal replaces the result with func_0013CD00(result, 1). The matching frame and call flow are clear, but GCC keeps the result in a3 rather than retail's a1 and orders the nested pointer loads differently. Reversing the comparison operands and trying shared/early return forms did not resolve the register schedule.
- `func_0014DBB8` — Searches 44-byte entries for a matching first word, stores the matching entry or base pointer at self+0x138, and returns the matching word or base pointer. Three forms preserve the behavior, but GCC keeps an incrementing entry pointer where retail recomputes index*44 and duplicates a loop count check. Returning a saved local also lets GCC substitute the target argument after the equality test.
- `func_00150630` — Three natural forms still compile to pointer increments. Retail indexes by i * 8 and reloads the table base in the loop branch delay slot.
- `func_00155328` — Near miss after three passes. It selects one of two float pairs based on self+0x1218, calls func_0011E940, adds D_0036BB98, and stores at +0x121C. Keeping the global across the call gives the right f20 register/frame but GCC schedules the base load before the branch and emits 92 bytes instead of retail's 88; loading it after the call loses the required f20 lifetime.
- `func_00156400` — Near miss: selector logic is understood, but conditional-return and result-local forms emit longer control flow and different conditional moves.
- `func_0015CE68` — Near miss after three passes. It calls a virtual method at self+0x14, then reads the returned object's +0x40 child and that child's +0xA4 value (or zero), raising self+0x18 and notifying func_0015B6B0 when needed. GCC uses v1 for the dispatch table instead of v0, and nested conditionals produce extra branches / an 0x6C-byte function versus retail's 0x64 bytes.
- `func_00163388` — Near miss after three passes. Calls func_001F3C48(self), sets three consecutive fields beginning at +0x1BC to -1, then calls func_001633E0(self, 0). GCC turns counted loops into a countdown or increments a pointer; retail increments an index, scales it by four in the branch delay slot, and calculates self + index*4 each iteration.
- `func_00169500` — Scans a global array of 0x6C-byte records and updates the matching entry. Attempts with a global manager struct and direct address expressions both differ in loop control and global-address formation; preserve as a draft.
- `func_00170528` — Returns the third argument when its key appears in up to count records at self+0xDC, each 0x14 bytes. Retail's branch-likely entry and indexed multiply loop do not emerge from the two natural loop forms tried.
- `func_00174C58` — Near miss after three control-flow forms. Loads and comparisons match, but the compiler branches into the early return where retail falls through to it; this changes all following branch destinations.
- `func_00174CA0` — Near miss after three control-flow forms. Loads and comparisons match, but the compiler branches into the early return where retail falls through to it; this changes all following branch destinations.
- `func_0017AF50` — Scans forward from count+1 until limit for a non-null entry, then stores its index in count. Two loop shapes differ in index/limit register allocation, entry-address formation, and retail's branch-likely loop structure.
- [`func_00185720`](../nonmatching/func_00185720.cpp) — Finds the least significant set bit and returns its entry when the mask is one-hot and the index is below 7. Both regions differ in three of 20 words: GCC emits an extra xori and the opposite branch for the bit test. Remains unlinked.
- `func_00185770` — No additional research note recorded.
- `func_0018CF78` — Calls a virtual method, tags the incoming 64-bit value, appends the tagged value and zero to a two-word slot, and advances the slot pointer. Two forms match the operations but GCC saves self in s0/value in s1 and loads the method into v1; retail saves value in s0/self in s1 and loads the method into v0.
- `func_001961D0` — Returns D_00345080 for value 1, D_00345070 for 2, and D_00345060 otherwise. A switch, nested conditionals, and shared-default conditionals all differ in branch direction, likely-branch selection, and return-tail placement.
- [`func_00196B18`](../src/main/00194000.cpp) — Resolved by testing the upper range first. Both regions match.
- `func_0019AF20` — Checks the nested pointers/flag and returns bit zero of target+0x2F. Two forms differ from retail's branch-likely load of +0x1190 and the fall-through return path; their bit extraction also places the extension around the mask differently. Parked.
- `func_001A04E0` — Near miss after three forms. Returns zero unless index != -1, index < 5, and type < 2; otherwise reads a corresponding value from one of two arrays selected by `which`. Attempts used combined guards, early returns, and nested guards. All compute the intended value, but GCC lays out the guards and the two array loads differently from retail.
- `func_001A3150` — Resolved in [src/main/001A0000.cpp](../src/main/001A0000.cpp): ordering the stores and expressing the minimum count directly matches both versions.
- `func_001A91E0` — Unlinked attempt. Comparison and branch scheduling differ.
- `func_001A9960` — Near miss: retail stores the argument before the float comparison and computes the result address without GCC's extra address temporary.
- `func_001B5830` — Retail updates mode, a reset field, and a global float, then for small positive modes compares an object pointer's field at +0x148 with this object's +0x68 field. The source attempts matched the broad behavior but not retail's likely-branch layout or register/compare order. Stop after three forms.
- `func_001B5DD8` — No additional research note recorded.
- `func_001C2058` — No additional research note recorded.
- `func_001C4088` — Walks the index chain in D_00323740 until the indexed 16-byte record's first word is nonzero or the chain reaches -1; writes zero to output and returns that word. Three loop/control-flow forms preserve the result, but GCC hoists the table address ahead of the record check and produces a longer/different loop layout.
- `func_001C70D8` — Unlinked incomplete attempt. Retail checks an additional field.
- `func_001C8768` — Near miss after two quick forms. This searches the primary value at +0x18, then linked nodes from +0x38 for a node whose +0x10 owner is self and whose +8 value equals the argument. Both forms compile the predicate but produce longer loops and different likely-branch direction/layout than retail.
- `func_001C8B88` — No additional research note recorded.
- `func_001C9340` — Near miss after two conditional forms. The function sets or clears bit 3 in either the owner's +0x3C value or the word pointed to by the argument, depending on whether the selected value is zero and its low bit. Both forms preserve behavior but differ in outer branch-likely layout and operand registers from retail.
- `func_001D2470` — Unlinked attempt. Global count uses a packed flag update in retail.
- `func_001EB750` — Float comparison delay slots differ after two forms.
- `func_001F5838` — Unlinked attempt. Branch and constant scheduling differ.
- `func_001FE9B8` — Mode selection branches differ after two forms.
- `func_00205A38` — No additional research note recorded.
- `func_002151A0` — Near miss: scans count records of stride 0x2C, remembers the last record whose first word equals value, and returns its pointer. GCC strength-reduces the loop to a countdown and pointer stepping; retail keeps an incrementing index and multiplies by the stride on each pass.
- `func_002210C0` — Resolved in src/main/00220000.cpp; select the bounded index before notifying the owner.
- `func_002239B8` — No additional research note recorded.
- `func_00226B78` — No additional research note recorded.
- `func_0023B650` — Null checks and conditional return scheduling differ from retail.
- `func_0023E130` — Unlinked attempt. Loop and early-return layout differ.
- `func_0023FCD8` — Near miss after three forms. For each record of stride 0xD0, replaces bit 16 in the 64-bit flags word at +0x18 with the low bit of `value`. The 64-bit expression compiles, but GCC hoists mask work and pointer-steps through the records; retail recomputes the scaled address and mask inside the loop.
- `func_00241628` — Resolved in src/main/00240000.cpp; extract and update the packed flag before notifying the owner.
- `func_00241A38` — Near miss after two forms. Stores zero when value is -1, the count is nonpositive, or no entry matches; otherwise stores -(index+3) at +0xA4. Direct indexed loops are strength-reduced to pointer stepping and differ from retail's per-iteration scaled index and branch-likely loop.
- `func_00241B18` — Unlinked incomplete attempt. Retail copies eight unaligned bytes.
- `func_00248858` — No additional research note recorded.
- `func_0024BC70` — Float and integer stores are scheduled differently in both forms.
- `func_002533C0` — Unlinked attempt. Packed copy uses different registers and scheduling.
- `func_002562D8` — No additional research note recorded.
- `func_00256FB0` — Resolved in [src/main/00254000.cpp](../src/main/00254000.cpp): aligned block copies and loading the callback argument from the copied state match both regions.
- `func_00257CB0` — No additional research note recorded.
- `func_00267270` — Near miss after three forms. Scans 24-byte records and returns the first index whose signed halfword at +8 is negative, or zero. The raw-pointer form uses pointer stepping; typed forms retain an index but compile longer than retail. The first typed trial had the wrong record size; corrected here to the observed 24-byte stride. No form matches retail's branch-likely loop.
- `func_002746B0` — Resolved in [src/main/00274000.cpp](../src/main/00274000.cpp). Passing the current pointer as the second allocation argument matches both regions.
- `func_0027A610` — Unlinked attempt. Floating point comparison and branch scheduling differ.
- `func_00281930` — Aligned by-value payload introduces a stack copy; retail receives a quadword in a2.
- `func_00283F20` — No additional research note recorded.
- `func_0028A7D0` — Now linked and exact in US and PAL. Recomputing the record address from the index matches retail. The historical attempt remains in `nonmatching/`.
- `func_002954A0` — Near miss after two forms. With a nonzero remaining count, writes a byte to the current output cursor if value < 256; the byte is zero when count == 1, then the cursor advances and count decrements. For value >= 256 it writes a terminator and returns zero. Both forms preserve behavior but GCC restructures the branch-likely and conditional-byte-write paths from retail.
- `func_00298198` — Unlinked attempt. Retail includes a load through incoming a3/v1 state and differs in loop scheduling.
- `func_002981D8` — Unlinked attempt. Loop branch scheduling differs.
- `func_00299C28` — Unlinked attempt. Argument move scheduling differs.
- `func_00299C68` — Unlinked attempt. Argument move scheduling differs.
- `func_0029E2C0` — Unlinked incomplete attempt. Traversal indexes and branches differ.
- `func_0029FD98` — Unlinked attempt. Mask construction and stack layout differ.
- `func_002A8650` — Clears bit 63 from a 64-bit value. A direct 64-bit mask is optimized into a short shift sequence; split signed-high/low locals produce a different schedule and final register merge. Retail's longer sequence is not reproduced by these natural expressions.
- `func_002A91A8` — Near miss: combines the magnitude of the first float with the sign bit of the second. Two operand orderings emit the intended bitwise operations but allocate the mfc1 values and masks differently than retail.
- `func_002B0D88` — No additional research note recorded.
- `func_002B2EB8` — Near miss: two equivalent volatile MMIO checks produce a stack frame and jal; retail materializes two masks, uses and/bne, and tail-jumps.

## Needs maintainer review (9)

- `func_00109530` — Near miss: the initializer store and helper argument setup are emitted in a different order than retail.
- `func_0010A598` — Near miss: helper setup and callback result handling still differ from retail.
- `func_00118FF8` — Models the buffered byte read and refill call. The natural if/else and early-return forms both compile with blez and a different block order from retail's bgtzl fast path; the unified return also adds stack traffic.
- `func_00119048` — Near miss: two natural forms preserve the parser and cursor behavior, but GCC keeps the object pointer in a3 instead of retail's a2. Its branch layout also misses the helper-call block by one instruction; a common-result form grows the function by four bytes.
- `func_0011EE68` — Already linked in `src/main/0011C000.cpp`; the historical nonmatching candidate uses a different argument order. The linked implementation passes both regional checks.
- `func_0015CCE8` — Near miss after two passes. Calls func_001C7DC8(self), initializes the object at self+0x120, conditionally creates/stores a 0x100/0x10 object at +0x240, writes the result of func_002407D8(self+0xE0) at +0x210, and calls func_0015D100(self). Everything matches except the +0x244 flag load: GCC uses v1; retail uses v0. Making the test an explicit local did not change the register choice.
- `func_0015FCF8` — Near miss after one fast pass. The calls and state test are correct, but GCC selects a branch-likely early exit; retail uses an ordinary branch and keeps the constant-one setup in its delay slot. The C object is 100 bytes versus retail's 96. See the handoff in the local recovery archive.
- `func_001A9998` — Initializes zeroed float fields and copies D_0036BB98 into two fields. GCC emits the stores at +0x10 and +0x14 before +0x08 and +0x04; retail uses the order +0x0C, +0x08, +0x04, +0x00, +0x14, +0x10. Reordering the source did not alter GCC's chosen order after three attempts.
- `func_001D0D30` — Global address construction and branch layout differ. Replace the absolute address in this draft with the named global before any future attempt.

## Useful nonmatching — priority (40)

- `func_0010C368` — Near miss: all callback and cleanup instructions match. The parser setup differs only in the order of `addiu a3,sp,0x10` and `sw v0,0x10(sp)`.
- `func_0010C6F0` — Near miss: all later instructions match, but GCC schedules `move a2,a3` before `li v0,0x202f`; retail puts the constant first.
- `func_0010CC18` — Near miss: all stack stores and later calls match. GCC schedules `move s1,a1` before `li v0,0x8010`; retail loads the constant before preserving a1.
- `func_0010EFF0` — Near miss: The wrapper body is close, but initialization and register scheduling still differ.
- `func_0010F138` — Near miss: the complete callback and cleanup match. GCC schedules the stack argument address before storing its 0x202f initial value; retail stores the value first. A struct and raw byte buffer gave the same order.
- `func_0010FE68` — Near miss: all stores and calls match. Reordering the two local initializers reduces the difference from 5 to 2 of 40 words in both regions. GCC schedules `move s1,a1` before `li v0,0x9040`; retail loads the constant before preserving a1.
- `func_00111358` — Near miss: all stores and calls match when the input constant is initialized before the result field. GCC still preserves incoming a1 before loading 0x8005, while retail loads 0x8005 before moving a1 to s1.
- `func_00118C50` — Near miss: the control flow, early return, flags branch, dynamic callback, and common cursor update match. GCC schedules the x4/x8/x10 loads and stores in a different register/order combination than retail.
- `func_00126E08` — Near miss: the compiler schedules the -1 initializer before saving a0 in the register retail uses.
- `func_00126E88` — Near miss: Only the order of the sentinel initializer and saved output pointer differs.
- `func_00136820` — Near miss: the indirect callback and conditional reporting call are modeled. GCC assigns the callback pointer to $v1 instead of $v0; the packed rodata argument also needs an unaligned-load representation. See handoff.
- `func_00136DB8` — Near miss after three passes. The second form matches the frame and setup, but swaps the two float stores. The other forms swap the saved float registers or allocate an extra local; stop here unless a different type shape is found.
- `func_00140628` — Resolved and linked in `src/main/00140000.cpp`.
  A switch reproduces the retail register allocation and branch layout in
  both regions.
- `func_00156368` — Unlinked attempt. Floating point scheduling differs.
- `func_00168048` — Near miss after three passes. It calls func_00167FE8(self, arg1), then func_00168098(self, arg2, result, inputFloat). The frame, saves, helper calls, and register values all match; GCC moves arg2 into a1 before moving the input float into f13, while retail moves f13 first and a1 second. Returning the second call directly and reordering its typed parameters did not change the setup order.
- [`func_00170C28`](../src/main/00170000.cpp) — Resolved in the linked source. Reversing the comparison operands resolved the loop branch ordering.
- `func_0017AE78` — The explicit if/else gets the retail early-success layout close, but GCC folds the field's +8 into the multiplied address and leaves a four-byte size difference. Stop after three natural forms.
- `func_0017AEB8` — Returns 1 if any non-null entry exists from count+1 up to limit. The closest of three forms matches the index, branch direction, and count/limit loads, but GCC forms an address including +8 before adding the base; retail loads the word at +8 from the already-computed entry address. It also picks v1 for the compare result where retail uses v0. Parked.
- `func_0017AF08` — Scans entries backward for the last non-null value and updates count. The closest loop has the right indexed-by-12 scan and branch-likely behavior, but keeps the index in a1 instead of v1 and uses v1 instead of v0 for the load.
- `func_0017D7D0` — If flag bit zero is clear, copies the global float and invokes a virtual callback. The u64 form matches the full function except GCC emits andi before dsll32/dsra32; retail emits the extension pair first. Three source forms used.
- `func_001812B0` — Resolved in src/main/00180000.cpp; the normalized key and binary search now match both regions.
- `func_001855F0` — Unlinked attempt. Global address and branch scheduling differ.
- `func_0018CB10` — No additional research note recorded.
- `func_0018CCC0` — No additional research note recorded.
- `func_0019DDF8` — Unlinked attempt. Floating point scheduling differs.
- [`func_001C8F20`](../nonmatching/func_001C8F20.cpp) — Near miss: the pointer-chain membership loop matches retail's operations, but GCC removes three retail nops, shortening the function and changing branch offsets. Artificial barriers are prohibited by the matching rules.
- `func_0022B238` — Resolved in src/main/00228000.cpp; the manager is loaded through the global pointer before its field.
- `func_00235D08` — No additional research note recorded.
- `func_00242390` — Unlinked attempt. Load register and floating point scheduling differ.
- `func_002423F8` — Unlinked attempt. Load register and floating point scheduling differ.
- `func_00242460` — Unlinked attempt. Load register and floating point scheduling differ.
- `func_00259638` — Computes the wrapped phase difference divided by input[1]. Every load, branch, and arithmetic operation matches; retail has a nop between the divisor load and div.s, while GCC places div.s immediately afterward. This scheduling-only difference was not forced with a barrier.
- [`func_00264CB0`](../nonmatching/func_00264CB0.cpp) — The iterator count agrees in intent. Both regions differ in 10 of 20 words, with two nops before the retail branch. Remains unlinked.

- `func_00271570` — Unlinked attempt. Final address register differs.
- `func_00294400` — No additional research note recorded.
- `func_0029CF88` — Near miss: body instructions match, but GCC saves/restores s0 with lq/sq at 0x10 while retail uses ld/sd at 0 and places ra at 0x10.
- `func_002A8688` — The C is byte-identical except GCC schedules the mask constant load before the high-word shift; retail schedules the shift first.
- `func_002A9248` — Unlinked attempt. Saved register stack layout differs.

## Draft #23 retained candidate

- `func_002672B8` — Visits each entry in an indexed group, calling one of two helpers according to its pointer. The US check differs in six of 35 words: GCC uses v0 for the group address where retail uses a1, and selects v1 instead of v0 for the group stride constant. The calls and loop match. Passing the entry as the callback helper’s second argument reduced the distance from nine words.
| [`func_0027FB30`](../nonmatching/func_0027FB30.cpp) | Forwarding the stream to initialization reduces the difference to 10 of 41 words in both regions. The stream and loop index occupy swapped saved registers. Remains unlinked. |
- `func_001857E8` — The bounded indexed store now links and matches in US and PAL. Grouping the slot and row offsets before adding the base reproduces retail's scheduling. The historical attempt remains in nonmatching/.
- `func_001FEA78` — Resolves pairs of registry entries and stores successful results. Both regions differ in 10 of 45 words: GCC swaps the saved self and index registers. Writing the mode condition with the nonzero case first matches the conditional move.
- `func_00166C70` — Now linked and exact in US and PAL. The historical attempt remains in `nonmatching/func_00166C70.cpp`; shared return paths and a direct pointer-difference return match the retail scheduling.

- `func_0025BD20` — Clears a list by repeatedly removing its head. Both regions differ in eight of 18 word positions: the compiled loop lacks the slot between the head reload and branch, shifting the epilogue. No artificial barrier was added.

- `func_0028A7D0` — Now linked and exact in both regions. Recomputing the record address from the index matches retail. The historical attempt remains in `nonmatching/`.


- func_0022F450 — The allocation path and flag updates differ in five register selections with the source window flags.


- `func_001757D0` — Initializes a record and links it into a list. Both regional checks differ in seven epilogue words: the compiler schedules the global address and saved link with different registers. The initialization and allocation match.

- `func_001C81B8` — Clears a flag through a tagged pointer unless the owner blocks it. Both regional checks differ in 25 of 31 word positions; pointer selection and conditional mask scheduling still need work.
- `func_00277128` — Dispatches a state callback for modes 1 and 2. Both regions differ in nine of 23 word positions: the compiler uses a different receiver register and combines the mode bounds. The third callback argument is the receiver in the retail call; its use by the callee is unconfirmed.

- `func_00258F38` — Initializes five float fields. Keeping the two global values in locals reduces the comparison to 11 of 22 differing word positions in both regions; the constant loads and stores still move.

- `func_00170EE0` — Polls a state and compares its result with a table entry. Resolved and linked in `src/main/00170000.cpp`: comparing the table entry directly restores the address register in both regions. The earlier attempt remains for reference.

- `func_0020D348` — The corrected initializer forwards the quadword and scalar to `func_0020BC20`. Both regions now differ in 3 of 22 words, the order of the final three stores. Remains unlinked. Disabling instruction scheduling makes the candidate exact, but changes 6 of 22 linked functions in the source window. Loading the current value into a local in `func_0020C170` and reversing the comparison in `func_0020D6B8` recovers two under the experimental flags.

- `func_00180A30` — Scales a value using a lookup entry or a fallback
  integer. Linked in `src/main/00180000.cpp` with GNU as O1 for the
  whole window; both regions match. The earlier attempt remains for reference.
- `func_001D5AB8` is linked in `src/main/001D4000.cpp`.
  Computing the field base before the stores matches both regions.
- `func_002529F8` — Releases an object and clears its pointer. Both
  regions differ in three word positions: the object pointer is loaded
  into a different register and moved into the argument register.
- `func_00187E90` — Initializes state fields and increments a global
  counter. Both regions differ in 13 word positions due to store order
  and the counter address calculation.
- `func_0017C730` — Looks up a bounded index. Both regions differ in
  two word positions due to scheduling of the index addition and subtraction.
- `func_002539E0` — Visits 26 records. Both regions differ in eight
  word positions around the loop branch and its delay slot.

- `func_0021D948` — Initializes a group of records. Both regions differ in three
  of 37 words: the initial global address and float constant are loaded in a
  different order. The call argument now uses the helper’s byte-pointer type
  so the draft compiles.
- `func_00198798` — Initializes float and integer fields. Both regions differ
  in nine of 30 words as the integer stores move ahead of the float stores.
- `func_00151C98` — Searches a bounded list. Both regions differ in 22 of 30
  words; the loop uses different registers and scheduling and is one word longer.

- `func_001AFB70` — Selects a state query result. Both regions differ in 12
  of 27 words because of branch layout and delay slot scheduling.

- `func_002875C0` is linked in `src/main/00284000.cpp`. GNU as O1
  gives exact checks in both regions with the window flags.
- `func_0026FBD0` — Parses a signed decimal value. Both regions differ in
  21 of 32 word positions in the standalone check. In the source window
  the US check differed in 13 of 31 positions, mostly register allocation for
  the digit count and accumulator. The attempt remains unlinked.

## Registry lookup candidate

| Candidate | Recorded difference or next step |
| --- | --- |

## Matrix state update candidate

| Candidate | Recorded difference or next step |
| --- | --- |
| [`func_0028FF70`](../nonmatching/func_0028FF70.cpp) | US and PAL each differ in 10 of 25 words. Matrix copy and zero stores use different registers and scheduling. Unlinked; five source forms tried. |

## State record update candidates

| Candidate | Recorded difference or next step |
| --- | --- |
| [`func_0027C278`](../nonmatching/func_0027C278.cpp) | Linked in `src/main/0027C000.cpp` after correcting the quad width and initializing the loop index before the first call. Both regions are exact. |
| [`func_00206F58`](../nonmatching/func_00206F58.cpp) | Using the 128-bit integer mode for the quad fixes the call ABI. Adding `-fno-strength-reduce` to the window flags reduces the US difference from 24 to two of 31 words, and PAL also differs in two. The saved-register store and object move exchange order in the prologue. All 17 linked functions in the window remain exact in both regions with the option. The candidate remains unlinked and the window flags are unchanged. |

## Scalar interval candidate

| Candidate | Recorded difference or next step |
| --- | --- |
| [`func_002592A8`](../nonmatching/func_002592A8.cpp) | Linked in `src/main/00258000.cpp`. Subtracting the first sample in both branches and applying the wrap only when the second is smaller matches US and PAL. |

## Packed value setters

| Candidate | Recorded difference or next step |
| --- | --- |
| [`func_0023B5C0`](../nonmatching/func_0023B5C0.cpp) | US loads the 64-bit mask using a different initial instruction. The field update otherwise follows the retail operations. Remains unlinked. |
| [`func_0023B620`](../nonmatching/func_0023B620.cpp) | US loads the 64-bit mask using a different initial instruction. The field update otherwise follows the retail operations. Remains unlinked. |
| [`func_00241590`](../nonmatching/func_00241590.cpp) | US loads the 64-bit mask using a different initial instruction. The field update otherwise follows the retail operations. Remains unlinked. |
| [`func_002415F0`](../nonmatching/func_002415F0.cpp) | US loads the 64-bit mask using a different initial instruction. The field update otherwise follows the retail operations. Remains unlinked. |

## Byte sum candidate

| Candidate | Recorded difference or next step |
| --- | --- |
| [`func_0021C198`](../nonmatching/func_0021C198.cpp) | The US checksum loop differs in scheduling and initial loads. Remains unlinked. |

## Nested flag query

| Candidate | Recorded difference or next step |
| --- | --- |
| [`func_0024C1E8`](../nonmatching/func_0024C1E8.cpp) | Both source forms differ in loop induction and flag extraction scheduling. Remains unlinked. |

## Copy and selection candidates

| Candidate | Recorded difference or next step |
| --- | --- |
| [`func_0024BF20`](../nonmatching/func_0024BF20.cpp) | Loop induction and conditional branch scheduling differ. Remains unlinked. |
| [`func_00250290`](../nonmatching/func_00250290.cpp) | The initial branch and range checks are scheduled differently. Remains unlinked. |
| [`func_001D2820`](../nonmatching/func_001D2820.cpp) | The copy loop is eight bytes longer and uses different induction registers. Remains unlinked. |

## Classification and table deletion

| Candidate | Recorded difference or next step |
| --- | --- |
| [`func_0029CD88`](../nonmatching/func_0029CD88.cpp) | Float classification branches and mask loads differ. Remains unlinked. |
| [`func_00273ED0`](../nonmatching/func_00273ED0.cpp) | Table deletion differs in count and stride register allocation. Remains unlinked. |
| [`func_0023FE38`](../nonmatching/func_0023FE38.cpp) | Mask loads and loop branch scheduling differ. Remains unlinked. |

## Range lookup candidate

| Candidate | Recorded difference or next step |
| --- | --- |
| [`func_002320A0`](../nonmatching/func_002320A0.cpp) | Pointer setup and loop scheduling differ. Remains unlinked. |

## Grid initialization candidate

| Candidate | Recorded difference or next step |
| --- | --- |
| [`func_00185638`](../nonmatching/func_00185638.cpp) | Nested initialization loops differ in induction and scheduling; US is 16 bytes longer. Remains unlinked. |

## Vector initialization candidate

| Candidate | Recorded difference or next step |
| --- | --- |

## Scalar ratio candidate

| Candidate | Recorded difference or next step |
| --- | --- |
| [`func_002376F0`](../nonmatching/func_002376F0.cpp) | Floating division and load scheduling differ. Remains unlinked. |

## Scalar initialization candidate

| Candidate | Recorded difference or next step |
| --- | --- |
| [`func_00271E38`](../nonmatching/func_00271E38.cpp) | Constant loads and initialization stores differ in scheduling and register selection. Remains unlinked. |

## Grouped record append candidate

| Candidate | Recorded difference or next step |
| --- | --- |
| [`func_00224ED0`](../nonmatching/func_00224ED0.cpp) | Grouped record stores and address calculations differ in scheduling. US and PAL each differ by 8 words; remains unlinked. |

## Float interpolation candidate

| Candidate | Recorded difference or next step |
| --- | --- |
| [`func_0020BE68`](../nonmatching/func_0020BE68.cpp) | Floating point register allocation and instruction scheduling differ. Remains unlinked. |

## Fractional counter candidate

| Candidate | Recorded difference or next step |
| --- | --- |

## Value and flag query candidates

| Candidate | Recorded difference or next step |
| --- | --- |
| [`func_001A90D8`](../nonmatching/func_001A90D8.cpp) | Branch layout and register allocation differ. Remains unlinked. |
| [`func_00211F18`](../nonmatching/func_00211F18.cpp) | The 64-bit mask construction and branch layout differ; C is eight bytes longer. Remains unlinked. |

## Dispatch and record candidates

| Candidate | Recorded difference or next step |
| --- | --- |
| [`func_002A9F68`](../nonmatching/func_002A9F68.cpp) | The compiler uses different temporary registers and store scheduling; C is eight bytes longer. Remains unlinked. |
| [`func_001D4658`](../nonmatching/func_001D4658.cpp) | The comparisons and return branches are scheduled differently. Remains unlinked. |
| [`func_001E0C68`](../nonmatching/func_001E0C68.cpp) | Resolved and linked in `src/main/001E0000.cpp`. Shared return and fallback labels reproduce both regions. |
| [`func_00210F60`](../nonmatching/func_00210F60.cpp) | Resolved and linked in `src/main/00210000.cpp`. Separate call labels reproduce the retail branch layout in both regions. |
| [`func_0023B978`](../nonmatching/func_0023B978.cpp) | The byte flag test lacks the retail sign extension instructions. Remains unlinked. |

## Predicate and initialization candidates

| Candidate | Recorded difference or next step |
| --- | --- |
| [`func_001BE4F8`](../nonmatching/func_001BE4F8.cpp) | The candidate is exact in both regions with `-fno-schedule-insns`. That setting changes six compiled functions in the source window. Remains unlinked. |
| [`func_001F69F8`](../nonmatching/func_001F69F8.cpp) | Result branches and return scheduling differ. Remains unlinked. |

## State traversal candidates

| Candidate | Recorded difference or next step |
| --- | --- |
| [`func_001B4210`](../nonmatching/func_001B4210.cpp) | The flag loads now match in `src/main/001B4000.cpp` with the whole window using Os. Both regions match; the earlier attempt remains for reference. |
| [`func_0019F1B8`](../nonmatching/func_0019F1B8.cpp) | Saved registers and address arithmetic differ. Remains unlinked. |
| `func_00287780` | Initial predicate layout differs in 35 words; no near miss retained. |

## State helper follow-up

| Candidate | Recorded difference |
| --- | --- |
| [`func_00238A38`](../nonmatching/func_00238A38.cpp) | Loop has an extra branch delay instruction. Remains unlinked. |
| [`func_0019CCB0`](../nonmatching/func_0019CCB0.cpp) | Prologue register saves and final store scheduling differ. Remains unlinked. |
| [`func_00158648`](../nonmatching/func_00158648.cpp) | Callback setup is now linked in `src/main/00158000.cpp` and matches both regions. Earlier attempt retained. |
| [`func_00257CF0`](../nonmatching/func_00257CF0.cpp) | Pointer loads now match in `src/main/00254000.cpp` with GNU as O1. Both regions match; the earlier attempt remains for reference. |
| [`func_00151B60`](../nonmatching/func_00151B60.cpp) | Mask construction and loop scheduling differ. Remains unlinked. |

## Global readiness follow-up

| Candidate | Recorded difference |
| --- | --- |
| [`func_00186F90`](../nonmatching/func_00186F90.cpp) | Branch layout and temporary register choices differ. Remains unlinked. |
| [`func_001772D8`](../nonmatching/func_001772D8.cpp) | Argument storage and callback setup are scheduled differently. Remains unlinked. |

## Registry cleanup follow-up

| Candidate | Recorded difference |
| --- | --- |
| [`func_0021DE60`](../nonmatching/func_0021DE60.cpp) | Register allocation and global address scheduling differ. Remains unlinked. |
| [`func_0019D9B0`](../nonmatching/func_0019D9B0.cpp) | Saved argument registers and address arithmetic differ. Remains unlinked. |
| [`func_001FE8C8`](../nonmatching/func_001FE8C8.cpp) | Mode branch layout differs from retail. Remains unlinked. |

## State dispatch follow-up

| Candidate | Recorded difference |
| --- | --- |
| [`func_00239ED8`](../nonmatching/func_00239ED8.cpp) | Stack layout and virtual dispatch scheduling differ. Remains unlinked. |
| [`func_00239F58`](../nonmatching/func_00239F58.cpp) | Saved registers and floating comparison scheduling differ. Remains unlinked. |
| [`func_00239CE8`](../nonmatching/func_00239CE8.cpp) | Stack layout and dispatch scheduling differ. Remains unlinked. |
| [`func_00239FE0`](../nonmatching/func_00239FE0.cpp) | Stack layout and dispatch scheduling differ. Remains unlinked. |
| [`func_0024D6E8`](../nonmatching/func_0024D6E8.cpp) | Flag extraction and branch scheduling differ. Remains unlinked. |
| [`func_00215958`](../nonmatching/func_00215958.cpp) | Mode branch layout differs. Remains unlinked. |

## Pool traversal follow-up

| Candidate | Recorded difference |
| --- | --- |
| [`func_0028FE90`](../nonmatching/func_0028FE90.cpp) | Temporary registers and branch scheduling differ. Remains unlinked. |
| [`func_00238610`](../nonmatching/func_00238610.cpp) | Loop setup and saved register allocation differ. Remains unlinked. |
| [`func_001B5C78`](../nonmatching/func_001B5C78.cpp) | Return and output flag scheduling differ. Remains unlinked. |

## State copy follow-up

| Candidate | Recorded difference |
| --- | --- |
| [`func_001BD758`](../nonmatching/func_001BD758.cpp) | Global address and flag mask scheduling differ. Remains unlinked. |

## Record processing follow-up

| Candidate | Recorded difference |
| --- | --- |
| [`func_001DBDB8`](../nonmatching/func_001DBDB8.cpp) | Loop entry and branch scheduling differ. Remains unlinked. |
| [`func_00255418`](../nonmatching/func_00255418.cpp) | Byte comparison loop and stack scheduling differ. Remains unlinked. |
| [`func_001BDB50`](../nonmatching/func_001BDB50.cpp) | Mode branches and temporary registers differ. Remains unlinked. |
| [`func_001EA940`](../nonmatching/func_001EA940.cpp) | Conditional branch layout and result scheduling differ. Remains unlinked. |

## Query branch follow-up

| Candidate | Recorded difference |
| --- | --- |
| [`func_001E7C30`](../nonmatching/func_001E7C30.cpp) | Floating branch layout and alignment differ. Remains unlinked. |

## State helper follow-up

| Candidate | Recorded difference |
| --- | --- |
| [`func_00129148`](../nonmatching/func_00129148.cpp) | List traversal and calls match, but the initial store and saved context move are scheduled differently; the first node load uses a different temporary. |
| [`func_001A9E90`](../nonmatching/func_001A9E90.cpp) | Resolved and linked in `src/main/001A8000.cpp`. Shared result labels reproduce the branch layout. PAL uses values two lower, verified in both regions. |

## State dispatch follow-up

| Candidate | Recorded difference |
| --- | --- |
| [`func_001C7130`](../nonmatching/func_001C7130.cpp) | Entry fields and call are understood. GCC adds a return register move and uses a different condition and load layout. |
| [`func_0023A718`](../nonmatching/func_0023A718.cpp) | The conditional virtual calls are understood. GCC keeps the saved pointer in a register rather than the retail stack slot, reducing the frame. |
| [`func_001AAC30`](../nonmatching/func_001AAC30.cpp) | Resolved and linked in `src/main/001A8000.cpp`. A switch over states 2, 6 and 7 matches both regions. |

## Initialization follow-up

| Candidate | Recorded difference |
| --- | --- |
| [`func_0022C188`](../nonmatching/func_0022C188.cpp) | Calls and initialized values are understood. Integer constant loads and the global address load are scheduled differently among the float loads. Two source arrangements did not yield exact bytes. |

## State copy follow-up

| Candidate | Recorded difference |
| --- | --- |
| [`func_001F49C8`](../nonmatching/func_001F49C8.cpp) | The indexed loop and calls are understood. GCC uses an extra saved register and a larger stack frame. |

## State argument and conversion follow-up

| Candidate | Recorded difference |
| --- | --- |
| [`func_00179E58`](../nonmatching/func_00179E58.cpp) | Argument packing and virtual call match; the stack frame and saved return address differ by 0x10. |
| [`func_0012DFF0`](../nonmatching/func_0012DFF0.cpp) | The scaled conversion is understood. Register allocation and floating point scheduling differ. |
| [`func_001F42E8`](../nonmatching/func_001F42E8.cpp) | The predicate is understood; branch layout and result scheduling differ. |
| [`func_001A5038`](../nonmatching/func_001A5038.cpp) | State dispatch and callback values are understood. Register allocation and branch layout differ. |

## Stack value follow-up

| Candidate | Recorded difference |
| --- | --- |
| [`func_001284D8`](../nonmatching/func_001284D8.cpp) | Moving the tag initialization before the descriptor reads reduces the US and PAL differences from five to two of 44 words. The tag store and first argument move remain swapped. |

## Traversal and initialization follow-up

| Candidate | Recorded difference |
| --- | --- |
| [`func_00128788`](../nonmatching/func_00128788.cpp) | Stack value construction and traversal calls are understood. Loop exits and cleanup are scheduled differently; alternate loop forms also change register allocation. |
| [`func_0015CB98`](../nonmatching/func_0015CB98.cpp) | Initialization and flag updates agree in meaning. The 64-bit clear mask is materialized differently, shifting the final branch and store sequence. |
| [`func_0018C888`](../nonmatching/func_0018C888.cpp) | Packet fields and shifts are understood. OR ordering changes saved registers and the final stores are scheduled differently. |

## Event and list follow-up

| Candidate | Recorded difference |
| --- | --- |
| [`func_00131C98`](../nonmatching/func_00131C98.cpp) | Event cases and calls are understood. Branch likely scheduling and state pointer loads differ. |
| [`func_0019B4C0`](../nonmatching/func_0019B4C0.cpp) | Float test and conditional call agree. The compare nop and return branch layout differ. |
| [`func_0015C420`](../nonmatching/func_0015C420.cpp) | Filtering and output count agree. Pointer allocation and loop scheduling differ across source forms. |

## Iteration and transition follow-up

| Candidate | Recorded difference |
| --- | --- |
| [`func_001E29B0`](../nonmatching/func_001E29B0.cpp) | Transition calls and values agree; the flag conversion and branch differ. |
| [`func_00151C00`](../nonmatching/func_00151C00.cpp) | The loop body matches, but the prologue saves registers in a different order. |
| [`func_001C0130`](../nonmatching/func_001C0130.cpp) | The visitor loop is understood; count and cursor occupy different saved registers. |

## State setup follow-up

| Candidate | Recorded difference |
| --- | --- |
| [`func_001EFE58`](../nonmatching/func_001EFE58.cpp) | The final field at 0x1110 holds the integer offset 0x2080. Store order was refined; US and PAL still differ in float register allocation (10 of 54 words). Remains unlinked. |
| [`func_002535F0`](../nonmatching/func_002535F0.cpp) | The call sequence agrees; register saves and prologue scheduling differ. |

## Conversion loop follow-up

| Candidate | Recorded difference |
| --- | --- |
| [`func_00123F98`](../nonmatching/func_00123F98.cpp) | Conversion and cleanup agree; source and temporary register saves differ. |
| [`func_00123EF0`](../nonmatching/func_00123EF0.cpp) | The two conversions agree in meaning; register allocation differs. |
| [`func_00123E48`](../nonmatching/func_00123E48.cpp) | The three conversions agree in meaning; register allocation differs. |

## State transition follow-up

| Candidate | Recorded difference |
| --- | --- |
| [`func_001D8ED0`](../nonmatching/func_001D8ED0.cpp) | Transition and callback sequence are understood; saved registers and branch layout differ. |

## State timer follow-up

| Candidate | Recorded difference |
| --- | --- |
| [`func_0015D810`](../nonmatching/func_0015D810.cpp) | State and float threshold agree; branch layout differs across source forms. |

## Callback and list follow-up

| Candidate | Recorded difference |
| --- | --- |
| [`func_001EA298`](../nonmatching/func_001EA298.cpp) | Conditional setup and constants agree; the compiler saves the input pointer and schedules the store differently. |
| [`func_001C9290`](../nonmatching/func_001C9290.cpp) | Resolved in `src/main/001C8000.cpp`: the old draft tested bit 39, while retail tests bit 54. The corrected mask matches in US and PAL. |

## State query follow-up

| Candidate | Recorded difference |
| --- | --- |
| [`func_001A9568`](../nonmatching/func_001A9568.cpp) | Query logic agrees; branch layout and materialization of the global offset differ. |

## Status traversal follow-up

| Candidate | Recorded difference |
| --- | --- |
| [`func_00226700`](../nonmatching/func_00226700.cpp) | Reset condition agrees; the compiler uses a different argument register and branch layout. |
| [`func_001977A0`](../nonmatching/func_001977A0.cpp) | List search and cleanup agree; the loop differs by a nop and branch offsets. |

## Random range follow-up

| Candidate | Recorded difference |
| --- | --- |
| [`func_0011E8F0`](../nonmatching/func_0011E8F0.cpp) | Range and remainder agree in meaning; both builds calculate the range with a different pair of instructions. |

## Initializer scheduling follow-up

| Candidate | Recorded difference |
| --- | --- |

## State and list scheduling follow-up

| Candidate | Recorded difference |
| --- | --- |
| `func_0023A070` | Resolved in src/main/00238000.cpp. The transition stores the sentinel before dispatch. |
| [`func_0011AE28`](../nonmatching/func_0011AE28.cpp) | List removal and iterator updates agree; loop and branch scheduling differ. |
| [`func_0014BFB0`](../nonmatching/func_0014BFB0.cpp) | Initialization agrees; constant registers and store scheduling differ. |

## Interpolation and dispatch follow-up

| Candidate | Recorded difference |
| --- | --- |
| [`func_001C5630`](../nonmatching/func_001C5630.cpp) | An early return improves the US comparison from 23 to 18 differing words of 40. The arithmetic and saved registers agree, but division scheduling and branch layout still differ. |
| [`func_00178200`](../nonmatching/func_00178200.cpp) | State transitions agree; conditional branch scheduling differs. |
| [`func_00173E00`](../nonmatching/func_00173E00.cpp) | Mode selection agrees; the selected pointer uses a different register. |
| [`func_00235EC8`](../nonmatching/func_00235EC8.cpp) | Registry traversal agrees; a load delay and branch offsets differ. |

## Iterator and key cleanup follow-up

| Candidate | Recorded difference |
| --- | --- |
| [`func_002BA638`](../nonmatching/func_002BA638.cpp) | Iterator index and callback agree; load and delay slot scheduling differ. |
| [`func_0025E2B8`](../nonmatching/func_0025E2B8.cpp) | Key construction and cleanup agree; the compiler saves an extra register and uses a larger stack frame. |

## Callback state follow-up

| Candidate | Recorded difference |
| --- | --- |
| [`func_0021B720`](../nonmatching/func_0021B720.cpp) | State selection and pair updates agree; branch layout and register scheduling differ. |
| [`func_001F5BF8`](../nonmatching/func_001F5BF8.cpp) | Resolved and linked in `src/main/001F4000.cpp`. Shared call and fallback labels reproduce both regions. |

## Resource reset follow-up

| Candidate | Recorded difference |
| --- | --- |

## Callback traversal follow-up

| Candidate | Recorded difference |
| --- | --- |
| [`func_001FE550`](../nonmatching/func_001FE550.cpp) | Callback traversal agrees; saved registers and prologue scheduling differ. |

## Reset and comparison follow-up

| Candidate | Recorded difference |
| --- | --- |
| [`func_001D5E08`](../nonmatching/func_001D5E08.cpp) | Reset logic agrees; range checks and store scheduling differ. |
| [`func_001D6658`](../nonmatching/func_001D6658.cpp) | The floating point calculation agrees; a compare delay slot differs. |

## Object selection follow-up

| Candidate | Recorded difference |
| --- | --- |
| [`func_0014E9F0`](../nonmatching/func_0014E9F0.cpp) | Object selection and cleanup agree; saved registers and branch scheduling differ. |
| [`func_0014D8D0`](../nonmatching/func_0014D8D0.cpp) | Mode and state dispatch agree; branch layout and register allocation differ. |

## State callback follow-up

| Candidate | Recorded difference |
| --- | --- |
| [`func_0014C0B8`](../nonmatching/func_0014C0B8.cpp) | State callback agrees; saved register allocation and call scheduling differ. |

## Limit selection follow-up

| Candidate | Recorded difference |
| --- | --- |
| [`func_001F3720`](../nonmatching/func_001F3720.cpp) | Limit calculation agrees; floating point selection and branch scheduling differ. |

## Setup and cleanup scheduling

| Candidate | Recorded difference |
| --- | --- |
| [`func_001DC3B8`](../nonmatching/func_001DC3B8.cpp) | Cleanup and polling agree; the loop has an extra load delay nop. |

## Time conversion follow-up

| Candidate | Recorded difference |
| --- | --- |

## Initializer assembler settings

| Candidate | Recorded difference |
| --- | --- |

| [`func_001A4318`](../nonmatching/func_001A4318.cpp) | State threshold update is exact in US with GNU assembler `-O0`; the default assembler omits the nop after `mtc1`. Switching the whole source file to GNU breaks existing `func_001A7890`, so this remains unlinked. |


| [`func_002811F0`](../nonmatching/func_002811F0.cpp) | Linked list removal and callback are modeled. US and PAL differ in 18 of 24 words, chiefly the link register and loop branches. Remains unlinked. |

## Dispatch argument layout

| Candidate | Recorded difference |
| --- | --- |
| [`func_001F48A0`](../nonmatching/func_001F48A0.cpp) | The two argument values and their pointers occupy the expected stack slots. Both regions differ in 11 of 21 words: descriptor registers and the order of stores and loads differ. The best form computes the adjusted object before the call. Remains unlinked. |

## Stack record initialization

| Candidate | Recorded difference |
| --- | --- |
| [`func_0010CC18`](../nonmatching/func_0010CC18.cpp) | Both regions differ in two of 40 words: the constant load and saved argument move exchange positions. Remains unlinked. |

## State initialization scheduling

| Candidate | Recorded difference |
| --- | --- |
| [`func_0014D108`](../nonmatching/func_0014D108.cpp) | US and PAL differ in three of 31 words: the zero store moves past the argument moves. The remaining instructions agree. Remains unlinked. |

## State buffer initialization

| Candidate | Recorded difference |
| --- | --- |
| [`func_00184968`](../nonmatching/func_00184968.cpp) | Reordering the sentinel stores reduces the US and PAL difference to four of 32 words. The store order 0x14A4, 0x1498, 0x149C, 0x14A0 with instruction scheduling disabled is exact, but the flag changes 11 of 50 already linked functions in its source window. Remains unlinked. |

## Draft #24 retained candidates

These attempts remain unlinked and do not count toward progress.

| Candidate | Recorded difference or next step |
| --- | --- |
| [`func_00102F50`](../nonmatching/func_00102F50.cpp) | Using a vector type reduced the US difference to 11 of 42 words. Argument setup and the scalar to vector conversion still differ. PAL also differs in 11 of 42 words. |
| [`func_0015E1D0`](../nonmatching/func_0015E1D0.cpp) | Allocation and copy agree; US and PAL differ in 13 of 40 words, chiefly saved registers and scheduling. Remains unlinked. |

## Library allocation requests

| Candidate | Recorded difference |
| --- | --- |
| [`func_002BCE58`](../nonmatching/func_002BCE58.cpp) | US and PAL differ in three of 45 words: the allocation alignment constant and the size store use a different register order. Remains unlinked. |
| [`func_002BD8C8`](../nonmatching/func_002BD8C8.cpp) | The paired helper has the same three word scheduling difference in both regions. Remains unlinked. |

## Library table resets

These five resets share the same source shape. In US and PAL each differs
in five of 28 words: the last zero stores move before the calls instead of
into their delay slots. All remain unlinked.

- [`func_002BB998`](../nonmatching/func_002BB998.cpp)
- [`func_002BBA08`](../nonmatching/func_002BBA08.cpp)
- [`func_002BBA78`](../nonmatching/func_002BBA78.cpp)
- [`func_002BBAE8`](../nonmatching/func_002BBAE8.cpp)
- [`func_002BBB58`](../nonmatching/func_002BBB58.cpp)

## State record initialization

| Candidate | Recorded difference |
| --- | --- |
| [`func_002126C8`](../nonmatching/func_002126C8.cpp) | US and PAL differ in 9 of 28 words: the two record pointers and several stores are scheduled differently. Remains unlinked. |

## Record field initialization

| Candidate | Recorded difference |
| --- | --- |
| [`func_002643F8`](../nonmatching/func_002643F8.cpp) | US and PAL differ in 6 of 31 words around the constant stores. Reordering the field initializers reduced the difference from 9 words. The field values and final call agree. Remains unlinked. |



| [`func_002261F0`](../nonmatching/func_002261F0.cpp) | US and PAL differ in 13 of 32 words. The array removal and move call agree; the entry setup and loop increments are scheduled differently. Remains unlinked. |

## State flag dispatch

| Candidate | Recorded difference |
| --- | --- |

## State dispatch selection

| Candidate | Recorded difference |
| --- | --- |
| [`func_0022DCC8`](../nonmatching/func_0022DCC8.cpp) | US and PAL differ in 11 of 31 words by position: the positive state branch and calls are laid out in a different order. Remains unlinked. |

## Quantized value comparison

| Candidate | Recorded difference |
| --- | --- |

## Scaled counter conversion

| Candidate | Recorded difference |
| --- | --- |

## State initialization stores

| Candidate | Recorded difference |
| --- | --- |

## Buffer resize setup

| Candidate | Recorded difference |
| --- | --- |
| [`func_00213E90`](../nonmatching/func_00213E90.cpp) | US and PAL differ in 14 of 29 words by position. The buffer setup uses different registers and the size store is not in the call delay slot. Remains unlinked. |

## Endpoint comparison

| Candidate | Recorded difference |
| --- | --- |
| [`func_001EBCD0`](../nonmatching/func_001EBCD0.cpp) | US and PAL differ in 11 of 27 words by position. The status uses a different register and the initial branch delay slot differs. Remains unlinked. |

## Transform setup

| Candidate | Recorded difference |
| --- | --- |
| [`func_001DC770`](../nonmatching/func_001DC770.cpp) | US and PAL differ in 2 of 27 words by position: the floating point move and zero argument are scheduled in the opposite order. Remains unlinked. |

## Candidate 001D5D90

| Candidate | Recorded difference |
| --- | --- |

## Candidate 001F9570

| Candidate | Recorded difference |
| --- | --- |
| [`func_001F9570`](../nonmatching/func_001F9570.cpp) | Selector update: calls and field updates are reconstructed. The conditional counter update and branch layout differ; retail uses a branch likely and clears the counter in its delay slot. Remains unlinked. |

## Candidate 0023DEF8

| Candidate | Recorded difference |
| --- | --- |
| [`func_0023DEF8`](../nonmatching/func_0023DEF8.cpp) | Removes matching nodes and chains them for the final callbacks. The loop selects the same fields, but GCC uses different registers and a branch likely for the matching path. Remains unlinked. |

## Candidate 00166228

| Candidate | Recorded difference |
| --- | --- |
| [`func_00166228`](../nonmatching/func_00166228.cpp) | Searches an array and shifts the remaining entries. The loop retains the pointer in a different register and loads the item through the pointer instead of the indexed address. Remains unlinked. |

## Candidate 001A79F0

| Candidate | Recorded difference |
| --- | --- |
| [`func_001A79F0`](../nonmatching/func_001A79F0.cpp) | The first global and float checks match. The final conditions use different branch targets and return register scheduling. Remains unlinked. |

## Candidate 00212098

| Candidate | Recorded difference |
| --- | --- |
| [`func_00212098`](../nonmatching/func_00212098.cpp) | Initializes four record fields after the allocation callback. The mask and field values agree, but constant construction and load and store scheduling differ. Remains unlinked. |

## Candidate 0023FD38

| Candidate | Recorded difference |
| --- | --- |
| [`func_0023FD38`](../nonmatching/func_0023FD38.cpp) | Updates one bit of a 64-bit state and calls the notification routine. GCC constructs the mask differently and schedules the loads and address setup differently. Remains unlinked. |

## Candidate 0021A4E8

| Candidate | Recorded difference |
| --- | --- |
| [`func_0021A4E8`](../nonmatching/func_0021A4E8.cpp) | The two preliminary calls and indexed search agree. GCC retains an extra register and emits a different loop and return layout. Remains unlinked. |

## Candidate 002796A0

| Candidate | Recorded difference |
| --- | --- |
| [`func_002796A0`](../nonmatching/func_002796A0.cpp) | The flag and pointer checks and comparison call agree. GCC uses a different flag extraction and branch layout. Remains unlinked. |

## Candidate 001EF880

| Candidate | Recorded difference |
| --- | --- |
| [`func_001EF880`](../nonmatching/func_001EF880.cpp) | The field selection and state calls agree, but GCC schedules the first load and branches differently. Remains unlinked. |

## Candidate 00219058

| Candidate | Recorded difference |
| --- | --- |
| [`func_00219058`](../nonmatching/func_00219058.cpp) | Sample interpolation follows the same operations. Saved register allocation and floating point scheduling differ. Remains unlinked. |

## Candidate 00182EE0

| Candidate | Recorded difference |
| --- | --- |
| [`func_00182EE0`](../nonmatching/func_00182EE0.cpp) | Queue initialization and global copies are reconstructed. GCC uses different address registers and emits one extra word. Remains unlinked. |

## Candidate 00262770

| Candidate | Recorded difference |
| --- | --- |
| [`func_00262770`](../nonmatching/func_00262770.cpp) | The frame values and calls agree, but GCC schedules the calculations differently and uses a smaller stack frame. Remains unlinked. |

## Candidate 0012DF30

| Candidate | Recorded difference |
| --- | --- |
| [`func_0012DF30`](../nonmatching/func_0012DF30.cpp) | The scaled coordinates and vector copy agree in intent. Address setup and store scheduling differ. Remains unlinked. |

## Candidate 001E9330

| Candidate | Recorded difference |
| --- | --- |
| [`func_001E9330`](../nonmatching/func_001E9330.cpp) | The initialization calls and fields are reconstructed. Constant loading and stores differ under the window's GNU assembler settings. Remains unlinked. |

## Candidate 001FC5E0

| Candidate | Recorded difference |
| --- | --- |
| [`func_001FC5E0`](../nonmatching/func_001FC5E0.cpp) | Buffer allocation and virtual dispatch are reconstructed. Register scheduling and request setup differ; the compiled function is 200 bytes versus 188 retail. Remains unlinked. |

## Candidate 0028EC08

| Candidate | Recorded difference |
| --- | --- |
| [`func_0028EC08`](../nonmatching/func_0028EC08.cpp) | Matrix composition paths and copies are reconstructed. Stack layout and saved register allocation differ. Remains unlinked. |

## Candidate 00254428

| Candidate | Recorded difference |
| --- | --- |
| [`func_00254428`](../nonmatching/func_00254428.cpp) | The indexed removal loop now matches in src/main/00254000.cpp in both regions. The earlier unlinked attempt remains here for reference. |

## Candidate 001CB008

| Candidate | Recorded difference |
| --- | --- |
| [`func_001CB008`](../nonmatching/func_001CB008.cpp) | The initialization and calls agree in intent. GCC stores integer zero where retail uses the floating point register; loop branch instructions also differ. Remains unlinked. |

## Candidate 001FC7D0

| Candidate | Recorded difference |
| --- | --- |
| [`func_001FC7D0`](../nonmatching/func_001FC7D0.cpp) | The list traversal and virtual callback are reconstructed. GCC emits a different loop entry and register allocation. Remains unlinked. |

## Candidate 0017E760

| Candidate | Recorded difference |
| --- | --- |
| [`func_0017E760`](../nonmatching/func_0017E760.cpp) | The initialization values and call are reconstructed. GNU assembler window flags still leave different floating point registers and store scheduling. Remains unlinked. |

## Candidate 001E2848

| Candidate | Recorded difference |
| --- | --- |
| [`func_001E2848`](../nonmatching/func_001E2848.cpp) | The paired calls and state fields are reconstructed. GCC emits an extra branch and schedules the second pointer load differently. Remains unlinked. |

## Candidate 00174238

| Candidate | Recorded difference |
| --- | --- |

## Candidate 0028AD48

| Candidate | Recorded difference |
| --- | --- |
| [`func_0028AD48`](../nonmatching/func_0028AD48.cpp) | Entry removal: 21 of 32 words differ at identical offsets in both regions. The compiler retains a different address across the first call. Remains unlinked. |

## Candidate 00246120

| Candidate | Recorded difference |
| --- | --- |
| [`func_00246120`](../nonmatching/func_00246120.cpp) | Flag reset: 18 of 27 words differ at identical offsets in both regions. Branch scheduling and the zero store differ. Remains unlinked. |

## Candidate 001C9118

| Candidate | Recorded difference |
| --- | --- |
| [`func_001C9118`](../nonmatching/func_001C9118.cpp) | Representing the mode and enabled flag as bit fields reduces the difference to 15 of 31 words in both regions, with the correct function size. Mask construction and enabled-bit extraction still differ. Remains unlinked. |

## Candidate 00237298

| Candidate | Recorded difference |
| --- | --- |

## Candidate 00236BA8

| Candidate | Recorded difference |
| --- | --- |
| [`func_00236BA8`](../nonmatching/func_00236BA8.cpp) | Both regions probe the same table, but the compiler places the first slot test before the loop instead of branching to the shared test. Remains unlinked. |

## Candidate 002375D8

| Function | Remaining difference |
| --- | --- |
| [`func_002375D8`](../nonmatching/func_002375D8.cpp) | With GNU as `-O1`, both regions differ in four of 69 words. The phase update uses different floating registers for the time step and product. Remains unlinked. |

## Candidate 002378C0

| Function | Remaining difference |
| --- | --- |
| [`func_002378C0`](../nonmatching/func_002378C0.cpp) | Mode dispatch and floating register scheduling differ. Remains unlinked. |

## Candidate 00238308

| Function | Remaining difference |
| --- | --- |
| [`func_00238308`](../nonmatching/func_00238308.cpp) | Both regions differ in nine of 39 words. Byte extraction agrees; the loop comparison and return address use different scheduling, and the candidate is four bytes longer. Remains unlinked. |

## Candidate 0023A168

| Function | Remaining difference |
| --- | --- |
| [`func_0023A168`](../nonmatching/func_0023A168.cpp) | Weighted selection has different loop scheduling and branch delay placement. Remains unlinked. |

## Candidate 0023A380

| Function | Remaining difference |
| --- | --- |
| [`func_0023A380`](../nonmatching/func_0023A380.cpp) | Filtering is close; the output cursor and flag loads use different registers. Remains unlinked. |

## Candidate 00137EA0

| Function | Remaining difference |
| --- | --- |
| [`func_00137EA0`](../nonmatching/func_00137EA0.cpp) | Keyframe lookup is 192 bytes versus retail's 188; loop and branch scheduling differ. Remains unlinked. |

## Candidate 00236C80

| Function | Remaining difference |
| --- | --- |
| [`func_00236C80`](../nonmatching/func_00236C80.cpp) | Hash table insertion reproduces the initial remainder calculation. The loop branch layout differs and the C output is 120 bytes versus retail's 112 in US and PAL. Remains unlinked. |

## Candidate slot queries

| Function | Remaining difference |
| --- | --- |
| [`func_002A1AF8`](../nonmatching/func_002A1AF8.cpp) | Separating the group and slot products reduces the difference to nine words in both regions. The multiply scheduling and address registers still differ. Remains unlinked. |
| [`func_002A2168`](../nonmatching/func_002A2168.cpp) | Separating the group and slot products reduces the difference to nine words in both regions. The multiply scheduling and address registers still differ. Remains unlinked. |
| [`func_002A21C8`](../nonmatching/func_002A21C8.cpp) | Slot lookup and result logic are close; multiplication order and register scheduling differ in US and PAL. Remains unlinked. |

## Candidate 001CDD30

| Function | Remaining difference |
| --- | --- |
| [`func_001CDD30`](../nonmatching/func_001CDD30.cpp) | The list walk computes the same links but GCC moves the next pointer in the loop delay slot where retail reloads it. The window’s `-Os` flags give 12 of 18 differing words in both regions. Adding `-malign-loops=2` gives 6 of 17, while all 21 linked functions in the window remain exact in both regions. The candidate remains unlinked. |

## Candidate 0023E130

| Function | Remaining difference |
| --- | --- |
| [`func_0023E130`](../nonmatching/func_0023E130.cpp) | The first nonzero value walk is close, but GCC branches to an earlier zero return and omits the nop before the loop backedge. Remains unlinked. |

## State result query follow-up

| Candidate | Remaining difference |
| --- | --- |
| [`func_001E0A78`](../nonmatching/func_001E0A78.cpp) | The helper result and state tests are modeled. US and PAL differ in 27 of 38 words, mainly branch layout and result selection. Remains unlinked. |

## Regional table query

`func_001DAA00` remains a zero return in US. PAL scans eleven slots and
returns the matching slot address. The PAL table and count guard use
verified PAL symbols; both region comparisons now match. The call sites
confirm the pairing despite the different function sizes.

## Pool list drain

| Candidate | Remaining difference |
| --- | --- |
| [`func_001CBAA0`](../nonmatching/func_001CBAA0.cpp) | US and PAL need a nop between the call and the loop branch; the C schedules the branch immediately after the call. Remains unlinked. |

## Arena alignment reset

| Candidate | Remaining difference |
| --- | --- |
| [`func_001748F8`](../nonmatching/func_001748F8.cpp) | The alignment loop has an extra nop before its branch in the US compiler output. The signed block size calculation and callback are modeled. Remains unlinked. |

## Lifecycle float callback

| Candidate | Remaining difference |
| --- | --- |
| [`func_00138EC8`](../nonmatching/func_00138EC8.cpp) | The callback receiver and method loads now match in US and PAL with the 00138000 source flags. The historical attempt remains for reference. |

## Record initialization

| Candidate | Remaining difference |
| --- | --- |
| [`func_001D7FD0`](../nonmatching/func_001D7FD0.cpp) | Both regions copy the two aligned records and call the initializer. The global float address and load are scheduled before the copies in C. Remains unlinked. |

## Linked copy and list removal

| Candidate | Remaining difference |
| --- | --- |
| [`func_00165D40`](../nonmatching/func_00165D40.cpp) | Both regions model the list removal and callbacks. The global base and saved registers are scheduled differently. Remains unlinked. |

## Temporary result cleanup

| Candidate | Remaining difference |
| --- | --- |
| [`func_00140738`](../nonmatching/func_00140738.cpp) | The compiler retains the second temporary address in a saved register, adding a register save and stack space. Result normalization also uses a different register. Remains unlinked. |

## Table index search

| Candidate | Remaining difference |
| --- | --- |
| [`func_0012D0F0`](../nonmatching/func_0012D0F0.cpp) | Both regions produce a 208-byte search against 204 retail bytes. The byte and halfword searches use different branch scheduling. Remains unlinked. |

## Interpolation callback lookup

| Candidate | Remaining difference |
| --- | --- |

## State initialization

| Candidate | Remaining difference |
| --- | --- |

## Packed argument initialization

| Candidate | Remaining difference |
| --- | --- |
| [`func_001E5070`](../nonmatching/func_001E5070.cpp) | US and PAL differ in two words: the stores at offsets 0x14C and 0x150 exchange order. The packed argument and call match. Remains unlinked. |

## Paired record restoration

| Candidate | Remaining difference |
| --- | --- |
| [`func_001E6280`](../nonmatching/func_001E6280.cpp) | Both regions differ in four words around the final call. The extra argument in the experiment causes a load of the length from the temporary array. The linked callee only reads the request pointer; using its one-argument signature instead differs in 11 of 36 words. Remains unlinked. |

## Wrapper constant corrections

- `func_0010EFF0` initializes its local value to `0xA002`. The updated
  candidate differs in two prologue words in both regions, where the
  constant load and saved argument move exchange positions.
- `func_00111358` uses `0x8005` for the corresponding local value. The
  same two-word scheduling difference remains in both regions.

## Floating-point window flags

- [`func_00156368`](../nonmatching/func_00156368.cpp) matches in both regions
  with GNU as O0. The current window uses the SN assembler, which omits the
  nop after the floating-point transfer. GNU as O0 changes seven linked
  functions in the window, so the existing flags remain in place.

## String search loops

- [`func_002716C8`](../nonmatching/func_002716C8.cpp) searches bytes for a
  value or the terminator. The current window flags leave seven differing
  words in US. The loop lacks the retail load-delay nop.
- [`func_002718A0`](../nonmatching/func_002718A0.cpp) performs the equivalent
  search on 16-bit values. The window flags leave nine differing words in US.
  Both candidates remain unlinked.

## Float conversion window flags

  with GNU as `-O0`. The current window uses `-O1`, which differs in four
  of seven words in both regions. Switching the window to `-O0` changes
  five already linked US functions, so the candidate remains unlinked.

## Variadic formatting wrapper

- [`func_00295598`](../nonmatching/func_00295598.cpp) forwards a format
  string and argument list to the formatting routine. With the window's
  flags, the compiler additionally saves four floating argument registers.
  The US check reports 9 of 22 differing words. Soft float removes those
  saves but changes the stack frame, leaving 8 of 18 words different.
  The wrapper remains unlinked.

## Formatting support helpers

- [`func_0029CC20`](../nonmatching/func_0029CC20.cpp) decodes a 64-bit
  value and passes its parts to the formatter. The US check differs in
  6 of 21 words around the sticky-bit calculation. Retail uses a different
  register and a conditional move in the call delay slot.
- [`func_00296778`](../nonmatching/func_00296778.cpp) initializes a cached
  formatter entry. The US check differs in 11 of 22 words, including the
  saved register width and stack store order. Both remain unlinked.

## Library wrappers and state initialization

- [`func_0029F900`](../nonmatching/func_0029F900.cpp) forwards a value
  across a cleanup call. US differs in six of 15 words, with different
  saved register widths and stack slots.
- [`func_0029FD98`](../nonmatching/func_0029FD98.cpp) updates the
  state flags after initialization. US differs in four of 18 words
  around the saved register and return address.
- [`func_002AE4B8`](../nonmatching/func_002AE4B8.cpp) passes a local
  formatting buffer to a second call. US differs in six of 16 words
  around the saved register and return address.

## Library initialization wrappers

- [`func_00298F18`](../nonmatching/func_00298F18.cpp) runs the
  initialization and allocation helpers, then conditionally completes
  initialization. US and PAL differ in six of 18 words. The saved
  registers use quadword stores and loads in the C output, and the stack
  slots differ from retail.
- [`func_00299020`](../nonmatching/func_00299020.cpp) follows the
  same conditional completion pattern with an input argument. US and
  PAL differ in six of 19 words for the same stack-save reasons.
  Both wrappers remain unlinked.

- [`func_002A2238`](../nonmatching/func_002A2238.cpp) initializes
  global state and calls the setup helper. US and PAL differ in seven of
  25 words. The saved register width, stack slots and conditional return
  differ. The candidate remains unlinked.

- `func_00177520` is linked in `src/main/00174000.cpp` after ordering
  the float initialization stores. Both regional checks are exact.

- `func_0013B298` is linked in `src/main/00138000.cpp` after ordering
  the state stores. Both regional checks are exact.

- `func_00276DF8` is linked in `src/main/00274000.cpp` after correcting
  the helper declaration. Both regional checks are exact.

- `func_00235E28` is linked in `src/main/00234000.cpp` after correcting
  the helper return declaration. Both regional checks are exact.

- `func_001BADC0` is linked in `src/main/001B8000.cpp`. Preserving the scheduled floating literal before a return allows the window to use GNU as `-O0` in both regions.

- `func_001B7190` is linked in `src/main/001B4000.cpp`. Ordering the initialization stores preserves the global load and quadword copy in both regions.

- `func_001E9678` is linked in `src/main/001E8000.cpp`. GNU as
  O1 now preserves all 39 existing functions in both regions.

- `func_0028A640` and `func_0028A698` are linked in
  `src/main/00288000.cpp` with GNU as O1. All 31 existing functions
  remain exact in both regions. The accessor now preserves its return.

- `func_0023CFC8` is linked in `src/main/0023C000.cpp`. GNU as O0
  preserves the literal before an independent store and all 47
  existing functions remain exact in both regions.

- `func_0019E868` is linked in `src/main/0019C000.cpp` with GNU as
  O1. The window now uses O1 and both regional checks are exact.

- `func_001E8438` is linked in `src/main/001E8000.cpp`. The current
  GNU as O1 window preserves its exact US and PAL output.

- `func_00168098` is linked in `src/main/00168000.cpp` with the
  existing GNU as O1 flags after preserving compiler FP scheduling.

- `func_001E8D80` is linked in `src/main/001E8000.cpp`. Re-reading
  the state at the start of each iteration matches the retail loop
  in both regions with the existing window flags.

- `func_00271700` counts halfwords up to a zero terminator. Both regions
  produce 52 bytes against retail’s 48, with one extra load-delay nop.
  With `-malign-loops=2`, the size is 48 bytes and four words differ in
  each region. That flag changes two of the 34 linked functions in the
  source window, `func_00271978` and `func_00273F68`.

## Masked timer initialization

- `func_001A8F10` is linked in `src/main/001A8000.cpp`. Explicit slot
  addressing and separate offsets preserve the retail loop and float
  branches. GNU as O1 preserves the existing functions in the window.

## Entry boundary research

- [`func_0016C668`](../nonmatching/func_0016C668.cpp) has 13 identical
  instructions starting at retail offset +0x8. The listed entry begins with
  the previous function’s stack restore and a nop. The ordinary C++ body
  remains unlinked pending a reliable boundary correction.

## State value cleanup

- [`func_00283550`](../nonmatching/func_00283550.cpp) models the value
  operations and cleanup. Both regions produce a 112-byte frame and
  an extra saved register against retail’s 96-byte frame. Unlinked.

## State slot initialization

- [`func_0019B940`](../nonmatching/func_0019B940.cpp) initializes
  16-byte slots. Both regions have one extra nop before the loop branch
  with the current flags. Higher optimization levels also differ.

## State transition dispatch

- [`func_00288D60`](../nonmatching/func_00288D60.cpp) models the state
  transitions. The closest form has the same size, with 25 differing
  words in US and PAL due to branch layout. Remains unlinked.

## Display state predicates

- [`func_002845B0`](../nonmatching/func_002845B0.cpp) models the state
  predicate. The closest form differs in 27 of 42 words in both
  regions, chiefly register assignment and branch layout. Unlinked.

## GNU assembler follow-up

The following former candidates are now linked with GNU as. The source
windows retain exact regional checks with their file-wide flags.

- `func_001A4318` is linked in `src/main/001A4000.cpp`.
- `func_001D6658` is linked in `src/main/001D4000.cpp`.
- `func_001A1048` is linked in `src/main/001A0000.cpp`.
- `func_001A1E58` is linked in `src/main/001A0000.cpp`.
- `func_001A0A78` is linked in `src/main/001A0000.cpp`.
- `func_00249338` is linked in `src/main/00248000.cpp`.

- `func_00277EB0` is linked in `src/main/00274000.cpp` with the
  three-argument declaration for the initial call. Existing flags work.

## Branch scheduling follow-up

- `func_001225C8` still differs in one of 12 words with `-Os` and
  GNU assembler optimization levels 0 through 2. The compiler emits
  a branch-likely where retail uses an ordinary branch. Disabling
  scheduling or common-subexpression passes did not resolve it. The
  candidate remains unlinked.
- `func_00163F28` has an extra word with the window flags. GNU as
  optimization levels 0 through 2 changed the scheduling but did not
  match. The loop still needs the retail load delay and branch target.
  The candidate remains unlinked.

## Float classification follow-up

- [`func_0029CD88`](../nonmatching/func_0029CD88.cpp) now shifts the
  normal mantissa by seven and sets bit 30 before storing it, as in
  retail. Both regional checks differ in 27 of 36 words with the window
  flags. The candidate remains unlinked.

## Coordinate and index initialization follow-up

| Candidate | Recorded difference or next step |
| --- | --- |
| [`func_00276E80`](../nonmatching/func_00276E80.cpp) | The compiler reverses the coordinate stores and reuses the pointer. Retail reloads it between stores. Remains unlinked. |
| [`func_00163388`](../nonmatching/func_00163388.cpp) | The compiler counts down through a pointer. Retail uses an index and shifts it in the loop branch delay slot. Remains unlinked. |

## Array compaction follow-up

| Candidate | Recorded difference or next step |
| --- | --- |
| [`func_001FC520`](../nonmatching/func_001FC520.cpp) | The loop differs in the allocation of s4 and s5 to the starting pointer and pass counter. Several loop forms preserve the same difference. Remains unlinked. |

## Source window 001BC000 scheduling follow-up

With `-fno-schedule-insns`, the candidate for `func_001BE4F8`
compares exactly in both regions. The option changes six already linked
functions in the window, so the full US build still differs.

Reordering independent stores restores `func_001BDA30`,
`func_001BFA08` and `func_001BFAC0`. Reordering the local reads in
`func_001BFA80` also restores its US and PAL checks. The remaining
functions are `func_001BD6C8` and `func_001BEE28`. The former exchanges
the registers for the state load and comparison constant. The latter
has an alternative in [nonmatching](../nonmatching/func_001BEE28.cpp)
which reduces the difference to 8 of 18 words with the option. Its
integer register assignments still differ.

Keep the current window flags until every linked function matches.
The alternate candidate checks use
`--flags="-Os -G0 -fno-exceptions -fno-rtti -fno-schedule-insns"`.

## Initialization store scheduling

| Candidate | Recorded difference or next step |
| --- | --- |
| [`func_001A9998`](../nonmatching/func_001A9998.cpp) | US and PAL differ in 6 of 14 words. The zero stores at offsets 0 through 0x14 are scheduled in a different order, and the final two constant stores exchange positions. Ten source variants were tested with a shared floating-point zero. With `-fno-schedule-insns`, the retained source differs in five words in both regions, but 11 of the 42 linked functions in its source window differ in each region. The window flags remain unchanged. Remains unlinked. |

## State comparison wrapper

| Candidate | Recorded difference or next step |
| --- | --- |
| [`func_0010B400`](../nonmatching/func_0010B400.cpp) | US and PAL differ in 22 of 50 words. The setup through the call agrees. The floating-point comparison is scheduled differently, shifting the subsequent branch and return sequence. The candidate remains unlinked. |

## Related reference and allocation helpers

| Candidate | Recorded difference or next step |
| --- | --- |
| [`func_001FDC18`](../nonmatching/func_001FDC18.cpp) | The retail layout follows `func_001FE0C0` with different field offsets and request size. The adapted C differs in 14 of 38 words in US and PAL. Register allocation and scheduling remain unresolved. |
| [`func_00223918`](../nonmatching/func_00223918.cpp) | The retail layout follows `func_0015E1D0` with different field offsets, sizes and one call. The adapted C differs in 13 of 40 words in US and PAL. Saved registers and scheduling remain unresolved. |

## Switch predicate

- `func_00277640` — The recovered switch differs in 4 of 15 words
  in both regions. GCC emits 60 bytes against retail's 52, and the
  jump table differs. The draft remains unlinked.

## Related signed switch drafts

- `func_001E9FF0` — A signed selector produces a jump table.
  Both regions differ in 6 of 28 words. The return blocks and table
  targets still differ from retail.
- `func_0022CFA8` — The related signed switch also differs in 6 of
  28 words in both regions. Return-block ordering remains unresolved.

## List traversal draft

- `func_00138C70` — The reconstructed list walk differs in 6 of
  21 words in US and PAL. The loads and branch-likely instructions
  are scheduled differently in the traversal. The draft stays unlinked.
