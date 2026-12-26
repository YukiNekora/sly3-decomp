// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: Three words differ in the register used for the object pointer.
#include "common.h"
extern s32 func_0023CE08();
extern void func_0011B028(void*, void*);
extern void func_00256470(void*, void*);
extern void func_00203030(void*);
extern s32 D_00479B5C;
extern f32 D_0036BB98;
void func_002529F8(u8* self)
{
    func_0023CE08();
    func_0011B028(&D_00479B5C, self);
    void* owner = *(void**)(self + 0x3D8);
    if (owner)
        func_00256470(owner, self);
    u8* object = *(u8**)(self + 0x17C8);
    *(f32*)(self + 0x1158) = D_0036BB98;
    if (object) {
        func_00203030(*(void**)(self + 0x17C8));
        object = *(u8**)(self + 0x17C8);
        u8* table = *(u8**)(object + 0xC);
        typedef void (*Call)(u8*);
        (*(Call*)(table + 0x14))(object + *(s16*)(table + 0x10));
        *(u8**)(self + 0x17C8) = 0;
    }
}
