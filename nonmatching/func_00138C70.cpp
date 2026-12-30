// SPDX-License-Identifier: AGPL-3.0-or-later
// Unlinked list walk. The best form differs in the traversal scheduling.
#include "common.h"

void func_0028EE98(u32, u8*);

void func_00138C70(s32 id, u32 arg, u8* self)
{
    s32* node = *(s32**)(self + 0x90);
    while (node && (*node != 0 || node[9] != id)) {
        node = (s32*)node[4];
    }
    if (node) {
        node[3] = -1;
        func_0028EE98(arg, self);
    }
}
