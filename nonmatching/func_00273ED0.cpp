// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: Table deletion differs in count and stride register allocation.
#include "common.h"

struct KeyEntry_273E48 { s32 a, b, c; };
struct Table_273E48 { u8 pad[0x168]; s32 count; KeyEntry_273E48 entries[4]; };
extern void func_001D2898(void*, void*, u32);

void func_00273ED0(Table_273E48* self, s32 a, s32 b, s32 c)
{
    s32 count = self->count;
    s32 remaining = count - 1;
    for (s32 i = 0; i < count; ++i, --remaining) {
        KeyEntry_273E48* entry = &self->entries[i];
        if (entry->a == a && entry->b == b && entry->c == c) {
            func_001D2898(entry, entry + 1, remaining * 12);
            --self->count;
            return;
        }
    }
}
