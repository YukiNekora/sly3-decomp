// SPDX-License-Identifier: AGPL-3.0-or-later
// Unlinked switch draft. Both regions differ in 4 of 15 words.
// GCC emits 60 bytes against retail's 52, with a different jump table.
#include "common.h"

u32 func_00277640(u8* self)
{
    switch (*(u32*)(self + 0x13C)) {
    case 4: case 6: case 8: case 10: case 13: case 15: case 16:
        return 1;
    default: return 0;
    }
}
