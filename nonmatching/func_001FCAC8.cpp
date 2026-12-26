// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: the mask uses a different constant construction sequence.
#include "common.h"

struct Dispatch_1FCAC8 {
    u8 pad[0x20];
    s16 adjustment;
    u16 pad1;
    void (*notify)(void*, s32, void*);
};

struct State_1FCAC8 {
    u8 pad[0xC];
    Dispatch_1FCAC8* dispatch;
    u8 pad1[0x18];
    u64 flags;
};

void func_001FCAC8(State_1FCAC8* self)
{
    self->flags &= ~0x0800000000000000ULL;
    Dispatch_1FCAC8* dispatch = self->dispatch;
    dispatch->notify((u8*)self + dispatch->adjustment, 3, self);
}
