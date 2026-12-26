// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: the 64-bit mask is loaded differently from retail.
#include "common.h"

void func_0023B5C0(u8* self, u32 value)
{
    u64* word = (u64*)(self + 0x120);
    *word = (*word & ~(15ULL << 52)) | ((u64)(value & 15) << 52);
}
