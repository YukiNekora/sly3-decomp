// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: four stores are in a different order.
#include "common.h"
extern void func_001F65F0(u8*);
void func_001F79A0(u8* self)
{
    func_001F65F0(self);
    *(f32*)(self + 0x154) = 0.25f;
    *(f32*)(self + 0x1A4) = 5.0f;
    *(f32*)(self + 0x17C) = 45.0f;
    *(f32*)(self + 0x18C) = 65.0f;
    *(f32*)(self + 0x174) = 250.0f;
    *(f32*)(self + 0x178) = 150.0f;
    *(f32*)(self + 0x180) = 0.5f;
    *(f32*)(self + 0x184) = 0.25f;
    *(f32*)(self + 0x1A0) = 5.0f;
}
