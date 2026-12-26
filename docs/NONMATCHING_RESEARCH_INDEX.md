# Nonmatching research index

The remaining drafts were reviewed with the destination compiler flags and archived locally on 2026-12-17. All 258 differed from retail. Categories are priorities for future work, based on displayed instruction differences, and do not establish semantic equivalence. No functions from this index count toward progress.

Tracked drafts remain in `nonmatching/`. Local draft recovery location on the maintainer’s machine is `~/.local/share/sly3-research/desktop-2026-12-18.tar.gz (member directory sly3-nonmatching-archive-2026-12-17/)`. The archived directory contains a SHA-256 manifest. Restore a draft locally when resuming work.

## Draft #23 retained candidates

| Candidate | Recorded difference or next step |
| --- | --- |
| [`func_001FCAC8`](../nonmatching/func_001FCAC8.cpp) | Both regions differ in mask construction: the compiler uses a sign extended load and one fewer instruction. The dispatch sequence otherwise agrees. Remains unlinked. |

| Candidate | Recorded difference or next step |
| --- | --- |
| [`func_00226B78`](../nonmatching/func_00226B78.cpp) | Linked list query differs in 8 of 13 words in both regions. The loop lacks a load delay nop, shifting branch targets. Three loop forms did not resolve scheduling. Remains unlinked. |

| Candidate | Recorded difference or next step |
| --- | --- |
| [`func_001C70D8`](../nonmatching/func_001C70D8.cpp) | Three words differ in the prologue: the zero result is scheduled before the saved return address instead of in the branch delay slot. Both regions agree. Remains unlinked. |
| [`func_002147B0`](../nonmatching/func_002147B0.cpp) | Four words differ in the prologue and argument moves. The two saved registers are swapped; the state branches and calls match in both regions. Remains unlinked. |

| Candidate | Recorded difference or next step |
| --- | --- |
| [`func_001FE0C0`](../nonmatching/func_001FE0C0.cpp) | Reference count and copy update reconstructed. Both regions differ in 13 of 38 words, mainly argument register and stack store scheduling. Five source forms did not resolve it. Remains unlinked. |

| Candidate | Recorded difference or next step |
| --- | --- |
| [`func_00156B00`](../nonmatching/func_00156B00.cpp) | Transform updates and branches match. Ten of 38 words differ because the object and transform use swapped saved registers; four source forms did not resolve it. Remains unlinked. |

| Candidate | Recorded difference or next step |
| --- | --- |
| [`func_0013B298`](../nonmatching/func_0013B298.cpp) | State updates and signed division match; three stores differ in scheduling. US and PAL each differ in 3 of 33 words. Remains unlinked. |
| [`func_0013FDE8`](../nonmatching/func_0013FDE8.cpp) | State dispatch matches except for the initial zero-state branch destination. US and PAL each differ in one of 25 words. Remains unlinked. |
| [`func_001C7F18`](../nonmatching/func_001C7F18.cpp) | Reverse callback traversal matches; collection loop scheduling adds a nop and shifts the branch. US and PAL each differ in 12 of 36 words with destination flags. Remains unlinked. |
| [`func_00272FB0`](../nonmatching/func_00272FB0.cpp) | One of 32 words differs in the branch destination for the state query. The remaining instructions match in US and PAL; retained unlinked. |
| [`func_001CEE48`](../nonmatching/func_001CEE48.cpp) | Four words move around the clear call and state store. The signed 16-bit offset is required; the best US comparison is 4 of 29 words. Remains unlinked. |
| [`func_0013F290`](../nonmatching/func_0013F290.cpp) | The state query and mode branches match apart from two comparisons using a different temporary register. The best US comparison differs in 2 of 27 words. Remains unlinked. |
| [`func_0025E6D0`](../nonmatching/func_0025E6D0.cpp) | The weighted nine-entry loop matches with a signed index. Seven words differ in the same quotient and clamp sequence as the adjacent lookup aggregations. |
| [`func_0025E5E8`](../nonmatching/func_0025E5E8.cpp) | Both table lookups and their setup match. Using the clamp form from the adjacent aggregation reduced the difference from 25 to seven words; the remaining difference is in quotient and clamp scheduling. |
| [`func_0025E510`](../nonmatching/func_0025E510.cpp) | The nine-entry lookup loop and early returns match. Seven words differ in the quotient and clamp scheduling; five further natural clamp forms did not improve the best result. The candidate remains unlinked. |
| [`func_0013CC90`](../nonmatching/func_0013CC90.cpp) | Clears a state flag and dispatches through the object's callback table. The body matches; three entry instructions are scheduled differently. Five natural loop forms did not resolve the entry scheduling. |

| [func_00177520](../nonmatching/func_00177520.cpp) | Initializes state fields and updates the tagged flags. With the source window flags, both regions differ in three of 37 words due to independent store scheduling. Remains unlinked. |

| [func_0022F450](../nonmatching/func_0022F450.cpp) | State allocation and flag updates match except for five words in the second tagged flag update, which uses a different temporary register. Both regions remain unlinked. |

## Draft #22 retained candidates

These candidates remain unlinked and do not count toward progress. The
word distances use each destination source window’s flags.

| Candidate | Recorded difference or next step |
| --- | --- |
| [`func_001F4DD8`](../nonmatching/func_001F4DD8.cpp) | With typed fields, only the comparison load and first store are reversed. The branch and both return paths otherwise match. |
| [`func_00261528`](../nonmatching/func_00261528.cpp) | Divides the input, clamps it and dispatches the result. The body matches; retail has two leading nops before the division, which the compiler does not emit. No padding was forced. |
| [`func_002389C0`](../nonmatching/func_002389C0.cpp) | Initializes the owner and increments references along the linked list. GCC omits the load delay nop before the loop branch, shifting the exit targets by one word. Two loop forms gave the same result. |
| [`func_00239688`](../nonmatching/func_00239688.cpp) | Callback traversal matches except for two instructions: GCC adds the index to the base in v0; retail uses v1 for the address and load. A typed entry did not change allocation. |
| [`func_0028FE20`](../nonmatching/func_0028FE20.cpp) | Both virtual calls and stores match. GCC schedules the saved argument moves and register saves differently in the prologue. |
| [`func_001A0A78`](../nonmatching/func_001A0A78.cpp) | State initialization is reconstructed. GCC schedules the floating comparison immediately after mtc1; retail has an interlock nop. The remaining branch targets consequently differ. |
| [`func_001A1048`](../nonmatching/func_001A1048.cpp) | State initialization is reconstructed. GCC schedules the floating comparison immediately after mtc1; retail has an interlock nop. The remaining branch targets consequently differ. |
| [`func_001A1E58`](../nonmatching/func_001A1E58.cpp) | State initialization is reconstructed. GCC schedules the floating comparison immediately after mtc1; retail has an interlock nop. The remaining branch targets consequently differ. |
| [`func_002534C0`](../nonmatching/func_002534C0.cpp) | Calls and stack frame match. GCC assigns the saved arguments and returned object to different saved registers; pointer and integer forms did not change allocation. |
| [`func_00186E28`](../nonmatching/func_00186E28.cpp) | Global lookup and dispatch are reconstructed. GCC folds the +0x4044 load into the global address; retail loads the base first and uses the offset. Two symbol types did not change it. |
| [`func_002385A8`](../nonmatching/func_002385A8.cpp) | Reverse callback traversal. GCC reduces the indexed access to a pointer loop and saves an extra register; retail retains the index. |
| [`func_00238908`](../nonmatching/func_00238908.cpp) | Reverse callback traversal. GCC reduces the indexed access to a pointer loop and saves an extra register; retail retains the index. |
| [`func_002A86A8`](../nonmatching/func_002A86A8.cpp) | Integer bit classification matches the operations, but GCC assigns the low word and high mask to different registers from retail. Two expression orders did not change it. |
| [`func_00163F28`](../nonmatching/func_00163F28.cpp) | Clears the field at +0x10 along the linked list at +0x18. GCC uses an ordinary loop branch; retail uses a likely branch with the store in its delay slot. |
| [`func_00199270`](../nonmatching/func_00199270.cpp) | Global lookup and dispatch return a quad. GCC keeps the object and dispatch table in different registers from retail; pointer and integer forms did not change allocation. |
| [`func_0024BD80`](../nonmatching/func_0024BD80.cpp) | Walks the object list and invokes each child callback. GCC strength reduces the indexed access into a pointer loop, adding a saved register; unsigned indexing did not change it. |
| [`func_002BB928`](../nonmatching/func_002BB928.cpp) | Global initialization calls match. Seven of 28 words differ after reordering stores; address registers and delay slots remain scheduled differently. Related initializers share this shape. |
| [`func_001A5960`](../nonmatching/func_001A5960.cpp) | State loop: two of 25 words differ. GCC uses a normal branch and moves the loaded value in the delay slot; retail uses a likely branch and reloads the field. |
| [`func_001A39E0`](../nonmatching/func_001A39E0.cpp) | State loop: two of 25 words differ. GCC uses a normal branch and moves the loaded value in the delay slot; retail uses a likely branch and reloads the field. |
| [`func_00255A40`](../nonmatching/func_00255A40.cpp) | State dispatch: two of 22 words differ. GCC emits a likely branch and restores the saved register in its delay slot; retail uses a normal branch and computes the subobject address. |
| [`func_00255908`](../nonmatching/func_00255908.cpp) | State dispatch: two of 22 words differ. The first branch and its delay slot differ as in `func_00255A40`; three source forms did not change scheduling. |
| [`func_0016F090`](../nonmatching/func_0016F090.cpp) | The entry update loop is reconstructed. Testing zero before the value one reduced the difference to 12 of 36 words; saved register allocation and the first branch target still differ. |
| [`func_00276DF8`](../nonmatching/func_00276DF8.cpp) | Initialization and tagged pointer update match in intent. Four of 33 words differ: GCC schedules the argument setup before the initial stores. Reordering stores did not resolve it. |
| [`func_001E9678`](../nonmatching/func_001E9678.cpp) | Both regions are exact with the default assembler, but the destination window uses GNU as `-O0`. Loading both state fields early reduces the window flag comparison to seven of 28 differing words. Changing the window flags breaks the existing `func_001EB750` match; preserve it. |
| [`func_00213390`](../nonmatching/func_00213390.cpp) | Calls and branches match; saved argument registers are swapped, differing in four of 21 words. Separate branch forms did not change allocation. |
| [`func_001F9278`](../nonmatching/func_001F9278.cpp) | Float initializers and their loads are scheduled differently. Reordering stores reduced the difference to eight of 26 words. |
| [`func_00249338`](../nonmatching/func_00249338.cpp) | The initial float store lacks the retail interlock nop, shifting the remainder of the function. Moving the store around the virtual lookup did not fix it. |
| [`func_0028A698`](../nonmatching/func_0028A698.cpp) | Reciprocal lookup is EXACT with GNU assembler `-O0` and a pointer return for the lookup wrapper. The source window has three existing functions that differ with those assembler settings. |
| [`func_0028A640`](../nonmatching/func_0028A640.cpp) | Reciprocal setter is EXACT with GNU assembler `-O0` and a pointer return for the lookup wrapper. The source window has three existing functions that differ with those assembler settings. |
| [`func_00197420`](../nonmatching/func_00197420.cpp) | Record creation and field values match; the last word store and float store are in reverse order. Two of 25 words differ. |
| [`func_001D5EA8`](../nonmatching/func_001D5EA8.cpp) | Guarded callback: eight of 28 words differ. The comparison and saved register allocation still differ; four source forms gave the same result. |
| [`func_0027E2E8`](../nonmatching/func_0027E2E8.cpp) | Emits a header and four words. Cursor updates and loads are scheduled differently, with 16 of 26 words differing. |
| [`func_0027E3A8`](../nonmatching/func_0027E3A8.cpp) | Preliminary header and size calculation. The compiler output differs in 28 of 30 words. Review the reconstruction before further scheduling work. |
| [`func_00236EB0`](../nonmatching/func_00236EB0.cpp) | Factory and callback setup match except for register allocation in the indexed table address: 6 of 41 words differ. |
| [`func_0028A6E0`](../nonmatching/func_0028A6E0.cpp) | Pool initialization and list traversal are close; the loop branch layout still differs, with 10 of 42 words differing. |
| [`func_00281178`](../nonmatching/func_00281178.cpp) | Frees a linked list. The loop differs by a nop after the call, shifting the branch and return; 9 of 19 words differ by position. |
| [`func_00246A40`](../nonmatching/func_00246A40.cpp) | Callback paths match, but GCC saves the return address after the sign extension and loads the mask before moving the object pointer: 6 of 33 words differ. |
| [`func_00231948`](../nonmatching/func_00231948.cpp) | Allocation and constructor calls match; request constants and argument moves are scheduled differently: 5 of 21 words differ. |
| [`func_0026D1E8`](../nonmatching/func_0026D1E8.cpp) | Vector copy matches; retail has a nop before the scalar addition, shifting the branch and return. |
| [`func_002238B0`](../nonmatching/func_002238B0.cpp) | Tagged flag update matches the operations; GCC swaps v0 and v1 for the flag load and bit test (6 of 26 words). |
| [`func_0022D4E8`](../nonmatching/func_0022D4E8.cpp) | State checks match; the first comparison swaps v0 and v1 (3 of 20 words). |

| [`func_0022D370`](../nonmatching/func_0022D370.cpp) | Initializes state fields. Two of 29 words differ in both regions: constant load ordering. Nine source forms were tried. |

| [`func_00235E28`](../nonmatching/func_00235E28.cpp) | Global reset and initialization call match in intent; address registers and delay slot scheduling differ in 5 of 14 words. |

| [`func_00155328`](../nonmatching/func_00155328.cpp) | Selected float inputs and offset match in intent; scheduling differs in 8 of 22 words on both versions. |

| [`func_0023B920`](../nonmatching/func_0023B920.cpp) | Clears the state flag and conditionally calls the update helper. GCC loads the flag byte into v1 and tests it directly; retail uses v0 and extends it before the low bit test. The branch and return offsets differ. No barrier was added. |


| [`func_00279568`](../nonmatching/func_00279568.cpp) | Both regions differ by one word: the indexed address addition uses the reverse operand order. The remaining instructions match. |

| [`func_001E1D88`](../nonmatching/func_001E1D88.cpp) | Both regions differ by one word: the indexed address addition uses the reverse operand order. The remaining instructions match. |

| [`func_0018CAA0`](../nonmatching/func_0018CAA0.cpp) | Both regions differ in the order of the mask and shift for the second byte. The other instructions match. |
| [`func_001F5880`](../nonmatching/func_001F5880.cpp) | Mapping cases and default call match; GCC branches to the return on mode 12 while retail branches to the default call, then returns. Three instructions differ. |
| [`func_001D1470`](../nonmatching/func_001D1470.cpp) | Resource selection and cleanup match; GCC places the float comparison immediately after mtc1, while retail has an interlock nop. Branch addresses shift by four bytes. |
| [`func_001862D0`](../nonmatching/func_001862D0.cpp) | The chain update matches except for the nop after loading the next node; the loop branch and subsequent addresses shift by four bytes. |
| [`func_001E6348`](../nonmatching/func_001E6348.cpp) | Calls and registry operations match; GCC loads the global address high word in the initial branch delay slot, while retail leaves a nop and branches to the later load. Two instructions differ. |
| [`func_001F7FB0`](../nonmatching/func_001F7FB0.cpp) | All initialization values match; GCC schedules the 0.75 load earlier and the 0.6 stores together. Retail loads 0.75 last and interleaves the stores. |

| [`func_001E4F40`](../nonmatching/func_001E4F40.cpp) | Entry search matches the loop and calls; four of 34 words differ in the indexed address and load registers. Integer and pointer indexing did not change allocation. |

| [`func_001F65F0`](../nonmatching/func_001F65F0.cpp) | State initialization and tagged flag update are reconstructed. Five of 30 words differ in the ordering of four stores and the flag test. |

| [`func_0019BDA0`](../nonmatching/func_0019BDA0.cpp) | Initialization calls and values match; four of 25 words differ in the order of the final field stores. Six store orders did not improve it. |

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
| [`func_0011AF60`](../nonmatching/func_0011AF60.cpp) | the branch layout and register allocation differ. |
| [`func_0011AF90`](../nonmatching/func_0011AF90.cpp) | the branch layout and register allocation differ. |
| [`func_0011D8A8`](../nonmatching/func_0011D8A8.cpp) | the four input floats use different saved registers and two stores are scheduled in a different order. |
| [`func_001225C8`](../nonmatching/func_001225C8.cpp) | the second conditional branch is branch-likely in this C. |
| [`func_00122688`](../nonmatching/func_00122688.cpp) | the second conditional branch is branch-likely in this C. |
| [`func_00127510`](../nonmatching/func_00127510.cpp) | the mask traversal has an extra scheduled nop in the loop. |
| [`func_00127560`](../nonmatching/func_00127560.cpp) | the mask traversal has an extra scheduled nop in the loop. |
| [`func_00180980`](../nonmatching/func_00180980.cpp) | clamp branches and the second saved float are scheduled differently. |
| [`func_001809E0`](../nonmatching/func_001809E0.cpp) | the clamp uses a different branch and register schedule. |
| [`func_001BADC0`](../nonmatching/func_001BADC0.cpp) | Exact individually in US and PAL with GNU assembler -O0. The source window also contains 1BBC00, which requires different delay scheduling. Keep this unlinked until the whole window matches with one flag set. |
| [`func_001D0410`](../nonmatching/func_001D0410.cpp) | The formatting call arguments are scheduled differently. |
| [`func_001D0478`](../nonmatching/func_001D0478.cpp) | The formatting call arguments are scheduled differently. |
| [`func_001D3960`](../nonmatching/func_001D3960.cpp) | saved registers and callback loop scheduling differ. |
| [`func_001E66D8`](../nonmatching/func_001E66D8.cpp) | the remainder adjustment and final comparison use different registers and branches. |
| [`func_00237D48`](../nonmatching/func_00237D48.cpp) | floating-point register allocation and the final branch schedule differ with the source window's GNU assembler flags. |
| [`func_0023B7E8`](../nonmatching/func_0023B7E8.cpp) | two loads use a different temporary register. |
| [`func_0023CBE0`](../nonmatching/func_0023CBE0.cpp) | the first state pointer uses a different temporary register. |
| [`func_0023CFC8`](../nonmatching/func_0023CFC8.cpp) | Exact in US and PAL with GNU assembler -O0. The source window also contains 23C468, which requires different floating-point scheduling. Keep this unlinked until one flag set works for the whole window. |
| [`func_00245100`](../nonmatching/func_00245100.cpp) | the floating-point add uses a different register and spacing. |
| [`func_0024BDF8`](../nonmatching/func_0024BDF8.cpp) | the mask and sign extension are in a different order. With -Os -fno-strength-reduce and GNU assembly, both regions differ by three words. The 30 linked functions in this window remain exact. |
| [`func_00256BB0`](../nonmatching/func_00256BB0.cpp) | the compiled code lacks the nop after the float constant load. |
| [`func_00259638`](../nonmatching/func_00259638.cpp) | the final division differs by a load delay instruction. |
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
| [`func_00299C28`](../nonmatching/func_00299C28.cpp) | two argument moves precede the stack adjustment in retail. |
| [`func_00299C68`](../nonmatching/func_00299C68.cpp) | two argument moves precede the stack adjustment in retail. |
| [`func_00299EB8`](../nonmatching/func_00299EB8.cpp) | the loop increment occupies the branch delay slot in this build. |
| [`func_0029C9B0`](../nonmatching/func_0029C9B0.cpp) | the saved register uses a different stack layout. |
| [`func_0029CF10`](../nonmatching/func_0029CF10.cpp) | the float store and argument move exchange delay-slot positions. |
| [`func_0029CF88`](../nonmatching/func_0029CF88.cpp) | stack saves use different widths and offsets. |
| [`func_0029CFC0`](../nonmatching/func_0029CFC0.cpp) | the saved register uses a quadword and the stack slots differ. |
| [`func_0029D090`](../nonmatching/func_0029D090.cpp) | the stack layout and saved register widths differ. |
| [`func_0029E2C0`](../nonmatching/func_0029E2C0.cpp) | initial branch and loop placement differ. |
| [`func_0029FA00`](../nonmatching/func_0029FA00.cpp) | the pointer increment occupies the branch delay slot here. |
| [`func_002A3408`](../nonmatching/func_002A3408.cpp) | the entry moves and stack adjustment are scheduled differently. |
| [`func_002A34F0`](../nonmatching/func_002A34F0.cpp) | an extra move shifts the floating-point bit operations. |
| [`func_002A35F8`](../nonmatching/func_002A35F8.cpp) | prologue instruction order differs. |
| [`func_002A36E8`](../nonmatching/func_002A36E8.cpp) | prologue scheduling and sign argument setup differ. |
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
- `func_0011AF60` — Unlinked attempt. Load order differs.
- `func_0011AF90` — Unlinked attempt. Load order differs.
- `func_0011B108` — Counts links while following a variable-stride pointer chain. The loop body, initial zero assignment, and return move match. GCC branches to the return delay slot rather than the jr and uses a loop backedge one word shorter; both goto and structured loop forms remain 4 bytes longer than retail.
- `func_0011D8A8` — Initialization and arithmetic match, but GCC assigns the four incoming float registers to saved registers in a different order from retail and emits the corresponding member stores in a different order. Natural source statement reorderings did not resolve the register allocation difference.
- `func_0011EDB8` — No additional research note recorded.
- `func_001225C8` — Unlinked attempt. Constant kind folding differs from retail.
- `func_00122688` — Unlinked attempt. Constant kind folding differs from retail.
- `func_00122958` — Counts links in an input list for type 0x1D, then writes count and type 0x13 to the output object. A natural while loop and equivalent shared-exit goto form produce the same loop instructions, but the outer branch targets are one word later and GCC's C function is 4 bytes longer than retail.
- `func_00127510` — Near miss: linked-list AND reduction and result fields are correct. Both while and do-while forms compile 4 bytes longer and place the empty-list branch and loop back-edge one instruction off retail.
- `func_00127560` — Near miss: combines flags across a linked list and writes a type-0x13 result. This idiomatic loop emits an 80-byte function versus retail's 76 bytes; the initial and loop branch offsets are each one instruction too long.
- `func_00128428` — Near miss: The frame and calls match; initializer and local stack store scheduling still differ.
- `func_0012AF38` — GCC keeps the returned object in $a1 instead of retail's $a0, then orders the count and vector-copy loads differently. See the handoff in the local recovery archive for attempts.
- `func_0012B088` — No additional research note recorded.
- `func_0012B0F0` — No additional research note recorded.
- `func_0012BAE8` — No additional research note recorded.
- `func_00130C40` — Near miss: function-pointer selection is understood. GCC omits the retail nop between `mtc1 $zero` and `c.eq.s $f12,$f0`, shifting the float branch; see handoff.
- `func_0014CB98` — Unlinked attempt. GCC emits a float comparison and conditional move where retail uses min.s. Both ternary orderings differ.
- `func_0014DA98` — Near miss: nested conditionals preserve the result but place the first branch target and delay-slot instructions differently from retail.
- `func_0015C6D0` — Near miss: calls, sentinel, and tagged-pointer update are identified. The compiler moves the sentinel store into the condition sequence and reverses the branch layout compared with retail.
- `func_00163F28` — Near miss: linked-list clearing and the likely loop branch match, but GCC's function is 4 bytes larger and the entry/loop branch targets are displaced.
- `func_001653E0` — Near miss after three passes. It clears the supplied word, writes 1.0 to the eight floats at D_0036BB98 offsets +0x28,+0x18,+0x1C,+0x20,+0x2C, +0x30,+0x38,+0x34, then calls func_00165570(self). Reordering stores matches retail's write order, but GCC anchors the first address at D_0036BB98+0x28 (lui v1/addiu v0) instead of forming the base address in v0 and using positive offsets. The differing address setup and prologue order remain after three passes.
- `func_00166C70` — Near miss after three forms. This comparator orders pointed-to records by key at +0x100, group at +0xD4, float at +0x104, then by their address difference scaled with the 0xF0F0F0F1 reciprocal. The best common-return form matches the field loads and arithmetic but is 120 bytes versus retail's 116; float branch direction/likely scheduling still differs. See the handoff in the local recovery archive.
- `func_00169808` — Near miss after three forms. A null-safe wrapper checks func_0013B500(self, 0x33), then dispatches through the object at self+0x0C using signed offset +0x3C0 and method +0x3C4, returning a normalized bool. The best form has the retail frame and calls, but GCC branches-likely when testing the helper result, keeps the dispatch pointer in v1 instead of v0, and normalizes the callback result with sltu rather than retail's branch. See the handoff in the local recovery archive.
- `func_00180980` — Clamps the history slot to [0,3], stores the current value in two adjacent fields, increments count, and scales two floats. Three forms reproduce most code, but clamp branch/register layout and final f0/f1 allocation still differ.
- `func_001809E0` — Decrements count, clamps the history slot to [0,3], then restores two floats from that slot. Three forms reproduce the indexing and first float store; retail stores count before the bounds branch, keeps the clamp constant in a2, and reloads the second field into f0 instead of retaining it in f1.
- `func_001818C8` — No additional research note recorded.
- `func_00181A90` — No additional research note recorded.
- `func_00182FB8` — Returns zero when global state bits 0..1 or the active flag are set; otherwise returns the inverse of hardware register bit 13. Two forms match the conditions and hardware access, but GCC keeps the D_0036DBEC and D_0036C690 address bases in different registers than retail.
- `func_00196228` — Unlinked attempt. Initial argument move differs.
- `func_00198A20` — Three natural forms keep self/count in the wrong registers. The quadword argument and SQ store are correct; retail moves self to $a3 and keeps count in $a2, whereas GCC moves self to $a2 and count to $a0.
- `func_0019AEF8` — Near miss: nested pointer loads allocate the intermediate to v1 rather than retail v0; the byte-mask operation also omits retail's sign-extension pair.
- `func_0019B940` — Near miss: the loop fill logic is correct, but GCC schedules the store before the counter decrement and emits a different branch target/loop layout.
- `func_0019BE90` — No additional research note recorded.
- `func_0019F588` — Count and record stores differ in scheduling and register allocation.
- `func_001BADC0` — Near miss: both natural forms move the nop after c.lt.s; retail schedules it between mtc1 and c.lt.s. Do not add a synthetic scheduling barrier.
- `func_001C2018` — No additional research note recorded.
- `func_001C7ED8` — Near miss after two passes. Both forms use the correct returned object and field values, but SN GCC assigns the node pointer and copied field to the opposite registers from retail and schedules the stores differently.
- `func_001C92F8` — Unlinked attempt. Constant construction differs.
- `func_001CBAA0` — Unlinked attempt. Loop branch delay differs.
- `func_001CDD30` — List append loop differs in branch and head-load scheduling after three forms.
- `func_001D8FD8` — No additional research note recorded.
- `func_001E0B10` — No additional research note recorded.
- `func_001E5070` — Unlinked attempt. Global load alignment and store order differ.
- `func_001E5FC8` — No additional research note recorded.
- `func_001EA478` — Near miss: retail shares the epilogue and has a second branch around the helper call; GCC duplicates the epilogue after the call.
- `func_00203030` — No additional research note recorded.
- `func_00216318` — No additional research note recorded.
- `func_00217F10` — Index arithmetic and register allocation differ after two forms.
- `func_00233668` — Integer branch matches. GCC omits the retail float comparison delay nop and emits separate returns. Three natural forms tested.
- `func_00235E28` — Unlinked attempt. Global address and delay slot scheduling differ.
- `func_00236B80` — Near miss: clears four globals. The values and store order match, but GCC assigns different registers to each global address than retail.
- `func_0023B5C0` — Unlinked attempt. Constant construction differs.
- `func_0023B620` — No additional research note recorded.
- `func_00241590` — Unlinked attempt. Constant construction differs.
- `func_002415F0` — Unlinked attempt. Constant construction differs.
- `func_002449C8` — Unlinked attempt. Vector return matches in the call path, zero stores differ.
- `func_00245100` — No additional research note recorded.
- `func_002539E0` — Unlinked attempt. Loop branch delay scheduling differs.
- `func_00256BB0` — Unlinked attempt. Floating point scheduling differs.
- `func_0025BD20` — No additional research note recorded.
- `func_0025E870` — GCC advances the array pointer instead of scaling the index.
- `func_00260FE8` — No additional research note recorded.
- `func_00267818` — No additional research note recorded.
- `func_0026D1E8` — Near miss: quad copy and comparison match; retail keeps one nop between mtc1 of 1.0f and add.s, extending the branch skip by one instruction.
- `func_0026DE50` — Near miss: all three forms express `field > 0.0f`; this compiler places the FPU hazard nop after c.lt.s, while retail places it between mtc1 and c.lt.s.
- `func_002715F8` — Near miss: byte-string length loop. Unsigned loads match retail; the loop backedge and initial exit branch are each one instruction off after four while/do/for and post-increment source forms.
- `func_002716C8` — Near miss: searches a zero-terminated byte string for a value and returns the matching pointer or null. GCC retains extra load/branch logic vs. the retail loop.
- `func_00271700` — Near miss: counts zero-terminated 16-bit words. Loads, counter, and loop otherwise match, but GCC's one-instruction-longer function changes both branch offsets.
- `func_002718A0` — Scans a zero-terminated u16 array for a target and returns its address, or null when absent. Target masking and loop body match. The return/zero exit is one instruction shorter than retail, shifting the branch targets by one word; while, early-return, and explicit goto forms converge on the same layout.
- `func_00276E80` — Unlinked attempt. Branch and pointer reload scheduling differ.
- `func_00277610` — Near miss: state mapping is 1 for 10 or 13, else 0. Three equivalent condition forms differ from retail's branch layout and include a dead `li v0,6` delay-slot operation the compiler does not preserve.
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
- `func_002A8AC0` — Unlinked attempt. Bit operation register allocation differs.
- `func_002A8AE8` — Unlinked attempt. Bit operation register allocation differs.
- `func_002AA188` — Unlinked attempt. Branch direction and register allocation differ.
- `func_002AE4B8` — Unlinked attempt. Saved register widths and stack layout differ.
- `func_002BC420` — A 128-bit load followed by a low-word float transfer. Union scalar access spills through the stack; float vector_size is ignored by this compiler.
- `func_002BE248` — Near miss: arithmetic and call match; retail has a nop between mtc1 and cvt.s.w, while GCC schedules the conversion immediately.
- `func_002BE298` — Near miss: integer rounding and float arithmetic match; retail has a nop between mtc1 and cvt.s.w, while GCC schedules the conversion immediately.
- `func_002BF698` — Counts set bits across four input bytes with the x &= x - 1 loop. The bit clearing inner loop matches; the outer index register/order and branch offsets differ, making GCC's function 4 bytes longer than retail.

## Low priority nonmatching — retirement candidates (113)

- `func_001054C0` — Near miss: the 0x10-byte temporary copied to the by-value Quad argument is understood. Two natural layouts either omit retail's 0x70-byte frame or grow it to 0x80; the larger form also reverses the temporary pointer used for the Quad call. Parked after two attempts.
- `func_0010EDC8` — Near miss: The frame and calls match; the stack sentinel and local value stores are scheduled in a different order.
- `func_00117EC0` — Two natural return layouts calculate the aligned end and update the state, but GCC places the empty-input return at a different branch target and adds one instruction. Retail branches to the return delay slot. Stop here unless the control-flow source model changes.
- `func_00119128` — Signed-byte queue dequeue with an empty-queue refill helper. Three forms reproduce the work but GCC uses a normal branch (or moves the helper) and keeps count in v0; retail uses bgtzl, with the pointer load in its delay slot and the count in v1. Stop without a different natural model.
- `func_00119178` — Reads a signed 16-bit value from the stream helper when fewer than two bytes remain; otherwise decodes two little-endian bytes from the current pointer, advances that pointer, and subtracts two from the count. Three control/type forms preserve the result. The closest has matching branch/call shape but keeps self and count in different registers than retail; byte-load/store scheduling still differs.
- `func_0011BF50` — Hashes a string, using D_0031F0D0 when null, and conditionally subtracts 0x20 from each byte according to bit 1 in D_0032A691. Three loop forms were tried. The ternary form is closest, but GCC's empty-string branch target, loop backedge, and register allocation still differ; the do-while form is four bytes too large.
- `func_0011DD48` — Three loop forms preserve the square-matrix transpose, but GCC chooses different index and pointer registers than retail. The pointer-walk form is closest: inner load/store and branches match, while loop setup and row pointer registers differ.
- `func_0011E3B8` — Near miss: angle-wrap control flow and the shared normalization call match. GCC omits the interlock nop after loading +pi into f0; retail has a nop before c.lt.s f0,f12, shifting the branch and return block by one word.
- `func_0011E840` — No additional research note recorded.
- `func_0011E9F0` — Near miss: C conditional absolute values expand into branches, and the positive scale selection doesn't reproduce retail's abs/max.s sequence.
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
- `func_0012F600` — Near miss: vector copies and callback are reconstructed, but GCC reorders rodata loads/stores and temporary registers; the repeated-pointer form also grows the function by 12 bytes. See the handoff in the local recovery archive.
- `func_00130100` — Near miss: register save order and quadword copy scheduling differ from retail.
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
- `func_0013FDE8` — Near miss after one pass. This wait loop observes self+0x1924, calls func_0013E510(self, 0) when the prior state is 1 and self+0x218 is set, and repeats while the state changes to anything other than -1. GCC builds the conditions with several extra callee-saved registers (0x50-byte frame and 116 bytes) versus retail's 0x30-byte frame and 100 bytes.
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
- `func_00185720` — Finds the index of the least significant set bit in the object's mask; if the mask is one-hot and the index is below 7, returns base + index*16 + 24. Three forms reproduce the shift/count loop closely, but retail has an extra nop between the zero and bit tests and a different return-tree layout.
- `func_00185770` — No additional research note recorded.
- `func_0018CF78` — Calls a virtual method, tags the incoming 64-bit value, appends the tagged value and zero to a two-word slot, and advances the slot pointer. Two forms match the operations but GCC saves self in s0/value in s1 and loads the method into v1; retail saves value in s0/self in s1 and loads the method into v0.
- `func_001961D0` — Returns D_00345080 for value 1, D_00345070 for 2, and D_00345060 otherwise. A switch, nested conditionals, and shared-default conditionals all differ in branch direction, likely-branch selection, and return-tail placement.
- `func_00196B18` — Unlinked attempt. Branch layout and size differ.
- `func_0019AF20` — Checks the nested pointers/flag and returns bit zero of target+0x2F. Two forms differ from retail's branch-likely load of +0x1190 and the fall-through return path; their bit extraction also places the extension around the mask differently. Parked.
- `func_001A04E0` — Near miss after three forms. Returns zero unless index != -1, index < 5, and type < 2; otherwise reads a corresponding value from one of two arrays selected by `which`. Attempts used combined guards, early returns, and nested guards. All compute the intended value, but GCC lays out the guards and the two array loads differently from retail.
- `func_001A3150` — Near miss: state initialization and fixed-point size calculation are identified. Two natural forms keep the object in a0 and reorder its loads and stores; retail copies it to a3 and follows a different schedule.
- `func_001A91E0` — Unlinked attempt. Comparison and branch scheduling differ.
- `func_001A9960` — Near miss: retail stores the argument before the float comparison and computes the result address without GCC's extra address temporary.
- `func_001B5830` — Retail updates mode, a reset field, and a global float, then for small positive modes compares an object pointer's field at +0x148 with this object's +0x68 field. The source attempts matched the broad behavior but not retail's likely-branch layout or register/compare order. Stop after three forms.
- `func_001B5DD8` — No additional research note recorded.
- `func_001C2058` — No additional research note recorded.
- `func_001C4088` — Walks the index chain in D_00323740 until the indexed 16-byte record's first word is nonzero or the chain reaches -1; writes zero to output and returns that word. Three loop/control-flow forms preserve the result, but GCC hoists the table address ahead of the record check and produces a longer/different loop layout.
- `func_001C70D8` — Unlinked incomplete attempt. Retail checks an additional field.
- `func_001C8610` — Unlinked attempt. Flag load extension differs.
- `func_001C8768` — Near miss after two quick forms. This searches the primary value at +0x18, then linked nodes from +0x38 for a node whose +0x10 owner is self and whose +8 value equals the argument. Both forms compile the predicate but produce longer loops and different likely-branch direction/layout than retail.
- `func_001C8B88` — No additional research note recorded.
- `func_001C90B0` — Unlinked attempt. Flag load extension differs.
- `func_001C9340` — Near miss after two conditional forms. The function sets or clears bit 3 in either the owner's +0x3C value or the word pointed to by the argument, depending on whether the selected value is zero and its low bit. Both forms preserve behavior but differ in outer branch-likely layout and operand registers from retail.
- `func_001D2470` — Unlinked attempt. Global count uses a packed flag update in retail.
- `func_001EB750` — Float comparison delay slots differ after two forms.
- `func_001EF838` — Unlinked attempt. Global load and float store scheduling differ.
- `func_001F5838` — Unlinked attempt. Branch and constant scheduling differ.
- `func_001FE9B8` — Mode selection branches differ after two forms.
- `func_00205888` — Callback registers and float compare scheduling differ.
- `func_00205A38` — No additional research note recorded.
- `func_002151A0` — Near miss: scans count records of stride 0x2C, remembers the last record whose first word equals value, and returns its pointer. GCC strength-reduces the loop to a countdown and pointer stepping; retail keeps an incrementing index and multiplies by the stride on each pass.
- `func_002210C0` — Unlinked attempt. Value selection and call scheduling differ.
- `func_002239B8` — No additional research note recorded.
- `func_00226B78` — No additional research note recorded.
- `func_0022D4E8` — No additional research note recorded.
- `func_0023B650` — Null checks and conditional return scheduling differ from retail.
- `func_0023E130` — Unlinked attempt. Loop and early-return layout differ.
- `func_0023FCD8` — Near miss after three forms. For each record of stride 0xD0, replaces bit 16 in the 64-bit flags word at +0x18 with the low bit of `value`. The 64-bit expression compiles, but GCC hoists mask work and pointer-steps through the records; retail recomputes the scaled address and mask inside the loop.
- `func_00241628` — Unlinked incomplete attempt. Retail updates a packed flag before the call.
- `func_00241A38` — Near miss after two forms. Stores zero when value is -1, the count is nonpositive, or no entry matches; otherwise stores -(index+3) at +0xA4. Direct indexed loops are strength-reduced to pointer stepping and differ from retail's per-iteration scaled index and branch-likely loop.
- `func_00241B18` — Unlinked incomplete attempt. Retail copies eight unaligned bytes.
- `func_00248858` — No additional research note recorded.
- `func_0024BC70` — Float and integer stores are scheduled differently in both forms.
- `func_002533C0` — Unlinked attempt. Packed copy uses different registers and scheduling.
- `func_002562D8` — No additional research note recorded.
- `func_00256FB0` — Unlinked attempt. Vector copy and scheduling differ.
- `func_00257CB0` — No additional research note recorded.
- `func_00267270` — Near miss after three forms. Scans 24-byte records and returns the first index whose signed halfword at +8 is negative, or zero. The raw-pointer form uses pointer stepping; typed forms retain an index but compile longer than retail. The first typed trial had the wrong record size; corrected here to the observed 24-byte stride. No form matches retail's branch-likely loop.
- `func_002746B0` — Unlinked attempt. Stack frame and register allocation differ.
- `func_0027A610` — Unlinked attempt. Floating point comparison and branch scheduling differ.
- `func_00281930` — Aligned by-value payload introduces a stack copy; retail receives a quadword in a2.
- `func_00283F20` — No additional research note recorded.
- `func_0028A7D0` — Near miss: searches up to count slots at +0x938 for the first empty entry, writes value there, and returns the associated record at +0x60 + index*0x80. GCC pointer-steps the slot address; retail recomputes index*4 each iteration.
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
- `func_0011EE68` — Float range clamp. The C form has the same comparisons and values, but GCC schedules the first bc1t immediately after c.lt.s; retail inserts a nop before the branch and uses different branch-likely polarity. Do not add a synthetic barrier to request the nop.
- `func_0015CCE8` — Near miss after two passes. Calls func_001C7DC8(self), initializes the object at self+0x120, conditionally creates/stores a 0x100/0x10 object at +0x240, writes the result of func_002407D8(self+0xE0) at +0x210, and calls func_0015D100(self). Everything matches except the +0x244 flag load: GCC uses v1; retail uses v0. Making the test an explicit local did not change the register choice.
- `func_0015FCF8` — Near miss after one fast pass. The calls and state test are correct, but GCC selects a branch-likely early exit; retail uses an ordinary branch and keeps the constant-one setup in its delay slot. The C object is 100 bytes versus retail's 96. See the handoff in the local recovery archive.
- `func_001A9998` — Initializes zeroed float fields and copies D_0036BB98 into two fields. GCC emits the stores at +0x10 and +0x14 before +0x08 and +0x04; retail uses the order +0x0C, +0x08, +0x04, +0x00, +0x14, +0x10. Reordering the source did not alter GCC's chosen order after three attempts.
- `func_001D0D30` — Global address construction and branch layout differ. Replace the absolute address in this draft with the named global before any future attempt.

## Useful nonmatching — priority (40)

- `func_0010C368` — Near miss: all callback and cleanup instructions match. The parser setup differs only in the order of `addiu a3,sp,0x10` and `sw v0,0x10(sp)`.
- `func_0010C6F0` — Near miss: all later instructions match, but GCC schedules `move a2,a3` before `li v0,0x202f`; retail puts the constant first.
- `func_0010CC18` — Near miss: all stack stores and later calls match. GCC schedules `move s1,a1` before `li v0,0x8010`; retail loads the constant before preserving a1.
- `func_0010D5D8` — All instructions match except the argument setup for func_0012B768: GCC places the returned value in a1 before placing the local pointer in a0; retail places the local pointer first and the value in the jal delay slot.
- `func_0010EFF0` — Near miss: The wrapper body is close, but initialization and register scheduling still differ.
- `func_0010F138` — Near miss: the complete callback and cleanup match. GCC schedules the stack argument address before storing its 0x202f initial value; retail stores the value first. A struct and raw byte buffer gave the same order.
- `func_0010FE68` — Near miss: all stores and calls match. GCC schedules `move s1,a1` before `li v0,0x9040`; retail loads the constant before preserving a1.
- `func_00111358` — Near miss: all stores and calls match when the input constant is initialized before the result field. GCC still preserves incoming a1 before loading 0x8005, while retail loads 0x8005 before moving a1 to s1.
- `func_00118C50` — Near miss: the control flow, early return, flags branch, dynamic callback, and common cursor update match. GCC schedules the x4/x8/x10 loads and stores in a different register/order combination than retail.
- `func_00126E08` — Near miss: the compiler schedules the -1 initializer before saving a0 in the register retail uses.
- `func_00126E88` — Near miss: Only the order of the sentinel initializer and saved output pointer differs.
- `func_00136820` — Near miss: the indirect callback and conditional reporting call are modeled. GCC assigns the callback pointer to $v1 instead of $v0; the packed rodata argument also needs an unaligned-load representation. See handoff.
- `func_00136DB8` — Near miss after three passes. The second form matches the frame and setup, but swaps the two float stores. The other forms swap the saved float registers or allocate an extra local; stop here unless a different type shape is found.
- `func_00140628` — Near miss: the switch matches flow and constants, but GCC keeps the mode in a0; retail loads and compares it in v1.
- `func_00156368` — Unlinked attempt. Floating point scheduling differs.
- `func_00168048` — Near miss after three passes. It calls func_00167FE8(self, arg1), then func_00168098(self, arg2, result, inputFloat). The frame, saves, helper calls, and register values all match; GCC moves arg2 into a1 before moving the input float into f13, while retail moves f13 first and a1 second. Returning the second call directly and reordering its typed parameters did not change the setup order.
- `func_00170C28` — Near miss: the compiler strength-reduces the indexed loops to pointer walks, and the resulting branch layout and function size differ from retail.
- `func_0017AE78` — The explicit if/else gets the retail early-success layout close, but GCC folds the field's +8 into the multiplied address and leaves a four-byte size difference. Stop after three natural forms.
- `func_0017AEB8` — Returns 1 if any non-null entry exists from count+1 up to limit. The closest of three forms matches the index, branch direction, and count/limit loads, but GCC forms an address including +8 before adding the base; retail loads the word at +8 from the already-computed entry address. It also picks v1 for the compare result where retail uses v0. Parked.
- `func_0017AF08` — Scans entries backward for the last non-null value and updates count. The closest loop has the right indexed-by-12 scan and branch-likely behavior, but keeps the index in a1 instead of v1 and uses v1 instead of v0 for the load.
- `func_0017D7D0` — If flag bit zero is clear, copies the global float and invokes a virtual callback. The u64 form matches the full function except GCC emits andi before dsll32/dsra32; retail emits the extension pair first. Three source forms used.
- `func_001812B0` — Near miss after three passes. This binary search returns the entry matching a normalized 16-bit key from the pointer table at self+0x13C; key 0xA0 maps to 0x20. The corrected pointer-table model reproduces the key normalization and branch-likely direction, but GCC keeps self in a2 rather than t0, shifts count/index/result into different registers, and emits 124 bytes versus retail's 120. See the handoff in the local recovery archive.
- `func_001855F0` — Unlinked attempt. Global address and branch scheduling differ.
- `func_0018CB10` — No additional research note recorded.
- `func_0018CCC0` — No additional research note recorded.
- `func_0019DDF8` — Unlinked attempt. Floating point scheduling differs.
- `func_001C8F20` — Near miss: the pointer-chain membership loop matches retail's operations, but GCC removes three retail nops, shortening the function and changing branch offsets. Artificial barriers are prohibited by the matching rules.
- `func_0022B238` — Unlinked attempt. Global load register differs.
- `func_00235D08` — No additional research note recorded.
- `func_00242390` — Unlinked attempt. Load register and floating point scheduling differ.
- `func_002423F8` — Unlinked attempt. Load register and floating point scheduling differ.
- `func_00242460` — Unlinked attempt. Load register and floating point scheduling differ.
- `func_00259638` — Computes the wrapped phase difference divided by input[1]. Every load, branch, and arithmetic operation matches; retail has a nop between the divisor load and div.s, while GCC places div.s immediately afterward. This scheduling-only difference was not forced with a barrier.
- `func_00264CB0` — No additional research note recorded.
- `func_00267970` — Unlinked attempt. Indexed address computation differs.
- `func_00271570` — Unlinked attempt. Final address register differs.
- `func_00294400` — No additional research note recorded.
- `func_0029CF88` — Near miss: body instructions match, but GCC saves/restores s0 with lq/sq at 0x10 while retail uses ld/sd at 0 and places ra at 0x10.
- `func_002A8688` — The C is byte-identical except GCC schedules the mask constant load before the high-word shift; retail schedules the shift first.
- `func_002A9248` — Unlinked attempt. Saved register stack layout differs.

## Draft #23 retained candidate

- `func_002672B8` — Visits each entry in an indexed group, calling one of two helpers according to its pointer. The US check differs in six of 35 words: GCC uses v0 for the group address where retail uses a1, and selects v1 instead of v0 for the group stride constant. The calls and loop match. Passing the entry as the callback helper’s second argument reduced the distance from nine words.
- `func_0027FB30` — Reads a count, allocates a block of records and visits each record. The US and PAL checks differ in 12 of 41 words: the loop index and stream occupy s2 and s1 instead of s1 and s2. The calls, allocation and loop structure match.
- `func_001857E8` — Stores a value in a bounded indexed table. Both regional checks differ in two of 29 words: GCC saves the base and value in s1 and s2 in the opposite order from retail. Grouping the index offsets gives the correct address computation.
- `func_001FEA78` — Resolves pairs of registry entries and stores successful results. Both regions differ in 10 of 45 words: GCC swaps the saved self and index registers. Writing the mode condition with the nonzero case first matches the conditional move.
- `func_001C8610` — Queries a registry when the flag is set. Both regions differ in three of 17 words: retail sign extends the loaded flag byte before masking; GCC masks first and then extends.
- `func_00290078` — Clears a selection and notifies the registry when appropriate. Both regions differ in three of 22 words due to the same flag extension scheduling.
- `func_0019F588` — Appends a bounded record. With the source window’s GNU assembler settings, both regions differ in 13 of 21 words: GCC inserts a nop after loading the float constant and stores that field before the other fields. The fifth argument is a float.
- `func_00166C70` — Compares records by two integer keys and a float, then uses their position as a tie breaker. Both regional checks differ in 13 of 30 words: GCC emits a different floating branch and an extra instruction slot, shifting the final tie breaker.

- `func_0025BD20` — Clears a list by repeatedly removing its head. Both regions differ in eight of 18 word positions: the compiled loop lacks the slot between the head reload and branch, shifting the epilogue. No artificial barrier was added.

- `func_0028A7D0` — Finds a free entry and records its value. With the source window flags (`-Os -G0 -fno-exceptions -fno-rtti`), both regions differ in three of 18 words: the compiler initializes the entry pointer before the count branch. The loop and stores otherwise match.

- func_00177520 — State initialization and tagged flag update. Three words differ with the source window flags, which include GNU as with -O1.

- func_0022F450 — The allocation path and flag updates differ in five register selections with the source window flags.

- `func_0019E868` — State transition callback loop. GNU as -O1 makes both regional checks exact, but changes other linked code in the same window and the full US build differs. With the window's -O0 setting an extra nop shifts the loop. Retain the existing flags.

- `func_001757D0` — Initializes a record and links it into a list. Both regional checks differ in seven epilogue words: the compiler schedules the global address and saved link with different registers. The initialization and allocation match.

- `func_001C81B8` — Clears a flag through a tagged pointer unless the owner blocks it. Both regional checks differ in 25 of 31 word positions; pointer selection and conditional mask scheduling still need work.
- `func_00277128` — Dispatches a state callback for modes 1 and 2. Both regions differ in nine of 23 word positions: the compiler uses a different receiver register and combines the mode bounds. The third callback argument is the receiver in the retail call; its use by the callee is unconfirmed.

- `func_00258F38` — Initializes five float fields. Keeping the two global values in locals reduces the comparison to 11 of 22 differing word positions in both regions; the constant loads and stores still move.

- `func_00170EE0` — Polls a state and compares its result with a table entry. Both regions differ in two of 32 words: the compiler adds the table base into the index register rather than the address register.

- `func_001F79A0` — Initializes float fields. Both regions differ in four of 32 words: the constants match, but four stores are in a different order.
- `func_0020D348` — Initializes a value and its complement. Both regions differ in ten of 22 word positions due to scheduling around the subtraction and quad store.

- `func_00180A30` — Scales a value using a lookup entry or a fallback
  integer. Both regions differ in eight of 22 word positions; the float
  conversion and branch scheduling differ with the source window flags.
- `func_001D5AB8` — Clears three object fields and updates a state
  index. Both regions differ in 13 of 23 word positions: the compiler
  folds the object field addresses into stores instead of computing the
  intermediate address used by retail.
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
  different order.
- `func_00198798` — Initializes float and integer fields. Both regions differ
  in nine of 30 words as the integer stores move ahead of the float stores.
- `func_00151C98` — Searches a bounded list. Both regions differ in 22 of 30
  words; the loop uses different registers and scheduling and is one word longer.

- `func_001AFB70` — Selects a state query result. Both regions differ in 12
  of 27 words because of branch layout and delay slot scheduling.

- `func_002875C0` — Updates a value using a converted scale. The compiler
  omits a nop after the float transfer, shifting the call sequence; 12 of 24
  word positions differ in the US check. The attempt remains unlinked.
- `func_0026FBD0` — Parses a signed decimal value. Both regions differ in
  21 of 32 word positions in the standalone check. In the source window
  the US check differed in 13 of 31 positions, mostly register allocation for
  the digit count and accumulator. The attempt remains unlinked.

## Registry lookup candidate

| Candidate | Recorded difference or next step |
| --- | --- |
| [`func_00279C28`](../nonmatching/func_00279C28.cpp) | Both regions differ in the two return-value moves surrounding the final branch. The current C++ schedules them in reverse order. Remains unlinked. |

## Matrix state update candidate

| Candidate | Recorded difference or next step |
| --- | --- |
| [`func_0028FF70`](../nonmatching/func_0028FF70.cpp) | US and PAL each differ in 10 of 25 words. Matrix copy and zero stores use different registers and scheduling. Unlinked; five source forms tried. |

## State record update candidates

| Candidate | Recorded difference or next step |
| --- | --- |
| [`func_0027C278`](../nonmatching/func_0027C278.cpp) | US and PAL differ in two of 31 word positions: the save of s2 and the move into s1 are exchanged. Unlinked after ten source and flag attempts. |
| [`func_00206F58`](../nonmatching/func_00206F58.cpp) | The same record update uses a different loop induction and prologue under this file's flags. Unlinked; the US check differs in 24 of 31 positions. |

## Scalar interval candidate

| Candidate | Recorded difference or next step |
| --- | --- |
| [`func_002592A8`](../nonmatching/func_002592A8.cpp) | Both regions differ in seven of 33 word positions. The float arithmetic and final stores use different registers and scheduling. Remains unlinked. |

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
