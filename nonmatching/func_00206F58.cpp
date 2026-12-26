// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: the compiler uses a pointer induction loop instead of the retail index.
#include "common.h"

typedef long long Quad_206F58 __attribute__((vector_size(16)));
extern void func_0023E290(u8*, s32, s32);
extern Quad_206F58 func_001C9428(void*, s32, Quad_206F58);
extern void func_0023E940(u8*, Quad_206F58, f32);

void func_00206F58(u8* self, s32 arg, s32 context) {
    func_0023E290(self, arg, context);
    for (u32 i = 0; i < 4; ++i) {
        u8* record = self + 0x190 + i * 0x60;
        Quad_206F58 value = func_001C9428(self, 0, *(Quad_206F58*)(record + 0x40));
        func_0023E940(self, value, *(f32*)(record + 0x14));
    }
}
