// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: the table address uses a different register.
#include "common.h"
struct Entry_171090 { s32 first; s32 second; };
extern Entry_171090 D_003210E0[];
extern void func_00170F60(void*, s32);

extern s32 func_00239E70(char*);
void func_00170EE0(u8* self)
{
    s32 previous;
    do {
        previous = *(s32*)(self + 0x130);
        if (previous < 3) {
            if (previous >= 0) {
                s32 result = func_00239E70(*(char**)(self + 0x13C));
                Entry_171090* entry = &D_003210E0[*(s32*)(self + 0x144)];
                if (result == entry->second) func_00170F60(self, 3);
            }
        }
    } while (previous != *(s32*)(self + 0x130));
}
