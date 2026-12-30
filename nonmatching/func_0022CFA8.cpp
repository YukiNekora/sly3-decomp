// SPDX-License-Identifier: AGPL-3.0-or-later
// Unlinked switch draft. The signed selector produces a jump table,
// but the return blocks and table targets still differ from retail.
#include "common.h"

u32 func_0022CFA8(u8* self)
{
    switch (*(s32*)(self + 0x1470)) {
    case 0: return 0;
    default: return 11;
    case 3: return 1;
    case 4: return 2;
    case 5: return 3;
    case 7: return 9;
    case 8: return 5;
    case -1: return 0xFFFFFFFFU;
    }
}
