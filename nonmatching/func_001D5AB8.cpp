// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: The object field stores use different address scheduling.
#include "common.h"
extern s32 func_0023C0B8();
extern void func_0028F068(u8*, void*, s32);
extern void func_001D69D8(u8*);
void func_001D5AB8(u8* self)
{
    func_0023C0B8();
    func_0028F068(self, *(void**)(self + 0x48), 1);
    u8* object = *(u8**)(self + 0x48);
    *(s32*)(object + 0xF4) = 0;
    *(s32*)(object + 0xF8) = 0;
    *(s32*)(object + 0xF0) = 0;
    *(s32*)(self + 0x1B4) = *(s16*)(*(u8**)(self + 0x4C) + 0x98);
    func_001D69D8(self);
}
