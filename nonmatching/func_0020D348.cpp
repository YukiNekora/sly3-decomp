// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: the complement and stores are scheduled differently.
#include "common.h"
typedef unsigned int Quad_20D348 __attribute__((mode(TI)));
extern Quad_20D348 D_00341FE0;
extern void func_0020BC20(void*);
void func_0020D348(u8* self, f32 value)
{
    func_0020BC20(self);
    *(f32*)(self + 0x20) = value;
    *(s32*)(self + 0x28) = 0;
    *(Quad_20D348*)(self + 0x30) = D_00341FE0;
    *(f32*)(self + 0x24) = 1.0f - value;
}
