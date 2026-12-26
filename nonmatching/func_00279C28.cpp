// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: the two return-value moves are reversed around the final branch.
#include "common.h"

extern s32 D_00475480;
extern s32 func_0017E5D8(s32, s32, s32, s32);
extern s32 func_002796A0(s32);

s32 func_00279C28()
{
    s32 object = func_0017E5D8((s32)&D_00475480, 5, 0x99, 0);
    if (!object || func_002796A0(object))
        return 0;
    return object;
}
