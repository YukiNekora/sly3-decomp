// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: Nine words differ in store order in both regions.
#include "common.h"

extern void func_001C7340(u8*);
extern f32 D_00321D60;
struct InitFields_198798 {
    u8 pad[0x70];
    f32 x70;
    s32 x74, x78, x7C;
    u8 pad80[0x10];
    f32 x90, x94, x98;
    u8 pad9C[8];
    s32 xA4;
    f32 xA8;
};
void func_00198798(InitFields_198798* self)
{
    func_001C7340((u8*)self);
    self->xA8 = D_00321D60;
    self->x70 = 5500.0f;
    self->x90 = 30.0f;
    self->x94 = 50.0f;
    self->x98 = 2.5f;
    self->xA4 = 1;
    self->x78 = 1;
    self->x7C = 1;
    self->x74 = 1;
}
