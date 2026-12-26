// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: the mode checks and receiver use different registers.
#include "common.h"

s32 func_00277128(u8* self, u8* data)
{
    if (!(*(s32*)(data + 0x50) & 2)) return 0;
    s32 mode = *(s32*)(self + 0x130);
    if (mode > 0 && mode < 3) {
        u8* table = *(u8**)(self + 0xC);
        typedef void (*Call)(u8*, s32, u8*);
        (*(Call*)(table + 0x284))(self + *(s16*)(table + 0x280), 3, self);
    }
    return 1;
}
