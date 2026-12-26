// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: The copy loop is eight bytes longer and uses different induction registers.
#include "common.h"

struct __attribute__((aligned(16))) Quad_1D2820 { u32 words[4]; };
void func_001D2820(Quad_1D2820* dest, const Quad_1D2820* src, s32 count)
{
    s32 remainder = count & 3;
    for (s32 i = 0; i < remainder; ++i) *dest++ = *src++;
    for (s32 i = 0; i < count - remainder; i += 4) {
        dest[0] = src[0];
        dest[1] = src[1];
        dest[2] = src[2];
        dest[3] = src[3];
        dest += 4;
        src += 4;
    }
}
