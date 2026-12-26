// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: Float conversion and branch scheduling differ in eight word positions.
#include "common.h"
extern u8* func_001812B0(u8*, u32);
f32 func_00180A30(u8* self, u32 index)
{
    u8* entry = func_001812B0(self, index & 0xFFFF);
    if (entry)
        return (f32)(*(u16*)(entry + 6) + 1) * *(f32*)(self + 0x10);
    return *(f32*)(self + 0x10) * (f32)*(s32*)(self + 8);
}
