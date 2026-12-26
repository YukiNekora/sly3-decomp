// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: conversion scheduling omits a nop and shifts the call sequence.
#include "common.h"

extern s32 func_001F43F0(void*);
extern s32 func_00261528(s32, s32, f32, f32);
void func_002875C0(u8* self)
{
    if (*(s32*)(self + 0x2C8)) {
        f32 value = (f32)*(s32*)(self + 0x2CC);
        func_00261528(*(s32*)(self + 0x2C8), 0x3CA, value, (f32)func_001F43F0(self));
    }
}
