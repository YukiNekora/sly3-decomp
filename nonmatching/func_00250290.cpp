// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: The initial branch and range checks are scheduled differently.
#include "common.h"

s32 func_00250290(void*, u8* self)
{
    s32 result = 0;
    if (*(u32*)(self + 0x28)) {
        s32 value = *(s32*)(self + 0x20);
        if (value > 0x80000) result = value != 0x100000;
        else if (value != 0x80000) result = value < 0 || value >= 2;
    }
    return result;
}
