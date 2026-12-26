// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: Two words differ in the index calculation scheduling.
#include "common.h"
extern s32 D_00475480;
extern s32 D_00344F00[];
extern void* func_00150630(void*, s32, void*);
extern void func_00271730(void*, void*);
void func_0017C730(void* output, s32 index)
{
    u8* base = (u8*)&D_00475480;
    u8* state = *(u8**)(base + 0x4F68);
    s32 slot = *(s32*)(state + 0x124) - 3;
    slot += index;
    if (slot >= 0 && slot <= *(s32*)(state + 0x128))
        func_00271730(output, func_00150630(base, D_00344F00[slot], state));
}
