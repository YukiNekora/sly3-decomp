// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: loading both state fields early changes their scheduling.
#include "common.h"
extern s32 func_00156998(u8*);
extern s32 func_001A7A80(void*, s32, f32);
extern void func_001BDB50(void*);
extern void func_001BE220(void*);

void func_001E9678(u8* self)
{
    if (!func_00156998(self)) return;
    s32 active = *(s32*)(self + 0xF64);
    s32 pending = *(s32*)(self + 0xF78);
    if (active == 1 && !pending && func_001A7A80(*(void**)(self + 0x134), 0x4F0, 0.25f))
        func_001BDB50(self + 0xF60);
    func_001BE220(self + 0xF60);
}
