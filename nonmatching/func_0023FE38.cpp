// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: mask loads and loop branch scheduling differ.
#include "common.h"

struct Entry_23FE38 { s32 id; u8 pad4[8]; u32 flags; u8 pad10[0x14]; u8* other; };
struct List_23FE38 { u8 pad[0xA8]; s32 count; u32 fieldAC; Entry_23FE38* entries; };
void func_0023FE38(List_23FE38* self, s32 id)
{
    for (s32 i = 0; i < self->count; ++i) {
        Entry_23FE38* entry = &self->entries[i];
        if (entry->id != id) continue;
        entry->flags &= ~0x1000U;
        if (entry->other) *(u64*)(entry->other + 0x10) &= ~(1ULL << 34);
    }
}
