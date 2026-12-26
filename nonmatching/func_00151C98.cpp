// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: Twenty two of thirty words differ in both regions; loop scheduling and length differ.
#include "common.h"

extern s32 func_0025E150();
s32 func_00151C98(s32 count, s16* entries)
{
    s32 value = func_0025E150();
    if (value == -1 || count == 0)
        return 1;
    for (s32 i = 0; i < count; ++i) {
        if (entries[i] == value)
            return 1;
    }
    return 0;
}
