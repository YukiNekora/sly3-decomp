// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: Loop induction and conditional branch scheduling differ.
#include "common.h"

void func_0024BF20(u8* self)
{
    *(s32*)(self + 0x74) = 0;
    for (s32 i = 0; i < *(s32*)(self + 0x30); ++i) {
        u8* entry = *(u8**)(self + 0x34 + i * 4);
        if (*(s32*)(entry + 0xE8) == -1) continue;
        u8* other = *(u8**)(entry + 0xDC);
        if (!other) continue;
        s32 state = *(s32*)(other + 0x44);
        if (state != 1 && state != 2) continue;
        s32 count = *(s32*)(self + 0x74);
        if ((u32)count < 5) {
            *(u8**)(self + 0x78 + count * 4) = entry;
            *(s32*)(self + 0x74) = count + 1;
        }
    }
}
