// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: tagged pointer selection and flag update compile differently.
#include "common.h"

void func_001C81B8(u8* self)
{
    u8* owner = *(u8**)(self + 0x10);
    if (owner && (**(s32**)(owner + 0x3C) & 4)) return;
    s32 flag = *(s32*)(self + 0x3C);
    s32* target = (flag & 1) ? (s32*)(self + 0x3C) : (s32*)flag;
    s32 mask = (*target & 0x20) ? 0 : 4;
    *target &= ~mask;
}
