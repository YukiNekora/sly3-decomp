// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: checksum loop scheduling differs.
#include "common.h"

bool func_0021C198(s32* self, u8* checks)
{
    u8* data = (u8*)self[1];
    s32 remaining = self[0] * 10;
    u32 sum = 0;
    while (remaining != 0) {
        sum += *data++;
        --remaining;
    }
    return *(u16*)((u8*)self[1] + self[0] * 10 - 6) == *(u32*)(checks + 0x6800) &&
        sum == *(u32*)(checks + 0x6804);
}
