// SPDX-License-Identifier: AGPL-3.0-or-later
// Both regions differ in seven words in the epilogue: the global
// address and the saved list link are scheduled with different registers.
#include "common.h"
void func_0011B290(void*, s32);
void* func_001D2670(void*);
extern u8* D_0036AEAC;
u8* func_001757D0(u8* self, s32 a, s32 b, s32 c, s32 d)
{
    func_0011B290(self, a * 2);
    *(s32*)(self + 0x50) = a;
    *(s32*)(self + 0x54) = b;
    *(s32*)(self + 0x58) = c;
    *(s32*)(self + 0x5C) = d;
    s32 request[2];
    request[0] = *(s32*)self * 0x60;
    request[1] = 0x10;
    *(void**)(self + 0x60) = func_001D2670(request);
    u8* previous = D_0036AEAC;
    D_0036AEAC = self;
    *(u8**)(self + 0x64) = previous;
    return self;
}
