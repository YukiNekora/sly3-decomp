// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: 12 of 27 words differ in both regions due to branch layout.
#include "common.h"

extern s32 func_00156388(u8*);
s32 func_001AFB70(u8* self)
{
    if (*(s32*)(self + 0x214))
        return 0;
    s32 state = *(s32*)(self + 0x19E0);
    if (state == 9)
        return 0;
    if (state < 10) {
        if (state == 4)
            return 0;
    } else {
        if (state == 17)
            return 0;
        if (state == 19)
            return 15;
    }
    return func_00156388(self);
}
