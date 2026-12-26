// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: pointer induction and flag checks differ from retail.
#include "common.h"

struct Entry_24C1E8 { u8 pad[0x2F]; u8 flags; u8 rest[0xC0]; Entry_24C1E8* other; };
struct List_24C1E8 { u8 pad[0x30]; s32 count; Entry_24C1E8* entries[1]; };
bool func_0024C1E8(List_24C1E8* self)
{
    if (*(u32*)((u8*)self + 0xB8)) return true;
    for (s32 i = 0; i < self->count; ++i) {
        Entry_24C1E8* entry = self->entries[i];
        if ((entry->flags & 1) && (!entry->other || (entry->other->flags & 1))) return true;
    }
    return false;
}
