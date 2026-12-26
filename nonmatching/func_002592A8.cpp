// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: float register allocation and store scheduling differ.
#include "common.h"

extern f32 func_001368E0(void*, s32);
void func_002592A8(f32* out, u8* self, s32 first, s32 second) {
    f32 a = func_001368E0(self, first);
    f32 b = func_001368E0(self, second);
    if (!(b < a))
        b = (b + *(f32*)(self + 0x64)) - a;
    out[0] = a;
    out[1] = b;
}
