// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: two prologue instructions are exchanged in both regions.
#include "common.h"

typedef long long Quad_27C278 __attribute__((vector_size(16)));
extern void func_0023E290(u8*, s32, s32);
extern Quad_27C278 func_001C9428(void*, s32, Quad_27C278);
extern void func_0023E940(u8*, Quad_27C278, f32);

void func_0027C278(u8* self, s32 arg, s32 context) {
    func_0023E290(self, arg, context);
    for (u32 i = 0; i < 4; ++i) {
        u8* record = self + 0x190 + i * 0x60;
        Quad_27C278 value = func_001C9428(self, 0, *(Quad_27C278*)(record + 0x40));
        func_0023E940(self, value, *(f32*)(record + 0x14));
    }
}
