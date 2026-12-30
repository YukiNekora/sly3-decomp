// SPDX-License-Identifier: AGPL-3.0-or-later
// Near miss: Three words differ in the initial constant and global address scheduling in both regions.
#include "common.h"
extern void func_0021E6B8(s32);
extern void func_0021EE50(s32);
extern s32 func_0021FE08(s32);
extern void func_0021EBA8(u8*);
extern s32 D_0046F770, D_0046F7A0, D_0046F810, D_003751D0;

extern s32 D_0036AEB4;
extern s32 D_0036BB98;
extern s32 D_0046FAA0;
extern s32 D_0046FBE0;
extern s32 D_0046FC30;
extern s32 D_0046FC90;
extern void func_00165548(f32, void*, s32);
extern void func_00220E58(void*);
extern void func_00222868(void*);
extern void func_00221BA0(void*);
extern void func_001D0BD0(void*);

void func_0021D948(void)
{
    D_0036AEB4 = 0;
    func_00165548(1.0f, &D_0036BB98, 7);
    func_0021E6B8((s32)&D_0046F770);
    func_0021EE50((s32)&D_0046F7A0);
    func_0021FE08((s32)&D_0046F810);
    func_00220E58(&D_0046FAA0);
    func_0021EBA8((u8*)&D_0046FBE0);
    func_00221BA0(&D_0046FC30);
    func_00222868(&D_0046FC90);
    func_001D0BD0(&D_003751D0);
}
