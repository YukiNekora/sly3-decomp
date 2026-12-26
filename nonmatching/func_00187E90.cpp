// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: Store ordering and the global counter address differ.
#include "common.h"
extern void func_001C7340();
extern s32 D_00475480;
void func_00187E90(u8* self)
{
    func_001C7340();
    *(s32*)(self + 0xC0) = -1;
    *(f32*)(self + 0xB8) = 240.0f;
    *(f32*)(self + 0xBC) = 360.0f;
    *(s32*)(self + 0x44) = -1;
    *(s32*)(self + 0xF8) = -1;
    *(s32*)(self + 0x4C) = -1;
    *(s32*)(self + 0xFC) = 0;
    *(s32*)(self + 0xA8) = -1;
    *(s32*)(self + 0xAC) = -1;
    *(s32*)(self + 0xB0) = -1;
    *(s32*)(self + 0xB4) = -1;
    ++*(s32*)((u8*)&D_00475480 + 0x402C);
}
