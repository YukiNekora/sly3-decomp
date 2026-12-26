// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: the 64-bit mask is loaded differently from retail.
#include "common.h"

void func_0023B620(u8* self, u32 value)
{
    u64* word = (u64*)(self + 0xC0);
    *word = (*word & ~(1ULL << 34)) | ((u64)(value & 1) << 34);
}
