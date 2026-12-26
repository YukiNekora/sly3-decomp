// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: Loop branch padding differs.
#include "common.h"
extern void func_00254FE0(void*);
void func_002539E0(void* unused, u8* self)
{
    s32 count = 0x19;
    do {
        --count;
        func_00254FE0(self);
        self += 0x10;
    } while (count >= 0);
}
