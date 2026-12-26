// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"

void func_001B0740(s32,s32);
void func_001B0B18(s32,s32);
void func_001B2560(s32,s32);
s32 func_00156B98();
s32 func_0011E100(s32 *, s32, s32, s32);
extern s32 D_0036AE78;
extern s32 D_0036AE7C;
extern s32 D_0036AE80;
extern s32 D_0036AE84;
extern s32 D_0036AE88;
extern s32 D_0036AE8C;
extern s32 D_004D2AD8;
extern s32 D_004D2BB0;
extern s32 D_004D2C88;
extern s32 D_004D2D60;
extern s32 D_004D2E38;
extern s32 D_004D2F10;
s32 func_002081E8(void *);
s32 func_00258930(void *, s32, s32);

s32 func_001B0620(void* pobject)
{
    s32 v = *(s32*)((char*)pobject + 0x1F1C);
    if (v != 0) {
        return 1;
    }
    return func_00156B98();
}

void func_001B0740(s32 arg0, s32 arg1) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v0_6;

    if ((arg1 == 0xFFFF) && (arg0 != 0)) {
        temp_v0 = D_0036AE78 + 1;
        D_0036AE78 = temp_v0;
        if (temp_v0 == 1) {
            func_0011E100(&D_004D2AD8, 0x10, 0x800, 0x10);
        }
        temp_v0_2 = D_0036AE7C + 1;
        D_0036AE7C = temp_v0_2;
        if (temp_v0_2 == 1) {
            func_0011E100(&D_004D2BB0, 0x18, 0x400, 0x10);
        }
        temp_v0_3 = D_0036AE80 + 1;
        D_0036AE80 = temp_v0_3;
        if (temp_v0_3 == 1) {
            func_0011E100(&D_004D2C88, 0x18, 0x100, 0x10);
        }
        temp_v0_4 = D_0036AE84 + 1;
        D_0036AE84 = temp_v0_4;
        if (temp_v0_4 == 1) {
            func_0011E100(&D_004D2D60, 0x1C, 0x400, 0x10);
        }
        temp_v0_5 = D_0036AE88 + 1;
        D_0036AE88 = temp_v0_5;
        if (temp_v0_5 == 1) {
            func_0011E100(&D_004D2E38, 0xC, 0x100, 0x10);
        }
        temp_v0_6 = D_0036AE8C + 1;
        D_0036AE8C = temp_v0_6;
        if (temp_v0_6 == 1) {
            func_0011E100(&D_004D2F10, 0x18, 0x100, 0x10);
        }
    }
}

void func_001B0878(void) {
    func_001B0740(1, 0xFFFF);
}

void func_001B0B18(s32 arg0, s32 arg1) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v0_6;

    if ((arg1 == 0xFFFF) && (arg0 != 0)) {
        temp_v0 = D_0036AE78 + 1;
        D_0036AE78 = temp_v0;
        if (temp_v0 == 1) {
            func_0011E100(&D_004D2AD8, 0x10, 0x800, 0x10);
        }
        temp_v0_2 = D_0036AE7C + 1;
        D_0036AE7C = temp_v0_2;
        if (temp_v0_2 == 1) {
            func_0011E100(&D_004D2BB0, 0x18, 0x400, 0x10);
        }
        temp_v0_3 = D_0036AE80 + 1;
        D_0036AE80 = temp_v0_3;
        if (temp_v0_3 == 1) {
            func_0011E100(&D_004D2C88, 0x18, 0x100, 0x10);
        }
        temp_v0_4 = D_0036AE84 + 1;
        D_0036AE84 = temp_v0_4;
        if (temp_v0_4 == 1) {
            func_0011E100(&D_004D2D60, 0x1C, 0x400, 0x10);
        }
        temp_v0_5 = D_0036AE88 + 1;
        D_0036AE88 = temp_v0_5;
        if (temp_v0_5 == 1) {
            func_0011E100(&D_004D2E38, 0xC, 0x100, 0x10);
        }
        temp_v0_6 = D_0036AE8C + 1;
        D_0036AE8C = temp_v0_6;
        if (temp_v0_6 == 1) {
            func_0011E100(&D_004D2F10, 0x18, 0x100, 0x10);
        }
    }
}

void func_001B0C50(void) {
    func_001B0B18(1, 0xFFFF);
}

void func_001B2560(s32 arg0, s32 arg1) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v0_6;

    if ((arg1 == 0xFFFF) && (arg0 != 0)) {
        temp_v0 = D_0036AE78 + 1;
        D_0036AE78 = temp_v0;
        if (temp_v0 == 1) {
            func_0011E100(&D_004D2AD8, 0x10, 0x800, 0x10);
        }
        temp_v0_2 = D_0036AE7C + 1;
        D_0036AE7C = temp_v0_2;
        if (temp_v0_2 == 1) {
            func_0011E100(&D_004D2BB0, 0x18, 0x400, 0x10);
        }
        temp_v0_3 = D_0036AE80 + 1;
        D_0036AE80 = temp_v0_3;
        if (temp_v0_3 == 1) {
            func_0011E100(&D_004D2C88, 0x18, 0x100, 0x10);
        }
        temp_v0_4 = D_0036AE84 + 1;
        D_0036AE84 = temp_v0_4;
        if (temp_v0_4 == 1) {
            func_0011E100(&D_004D2D60, 0x1C, 0x400, 0x10);
        }
        temp_v0_5 = D_0036AE88 + 1;
        D_0036AE88 = temp_v0_5;
        if (temp_v0_5 == 1) {
            func_0011E100(&D_004D2E38, 0xC, 0x100, 0x10);
        }
        temp_v0_6 = D_0036AE8C + 1;
        D_0036AE8C = temp_v0_6;
        if (temp_v0_6 == 1) {
            func_0011E100(&D_004D2F10, 0x18, 0x100, 0x10);
        }
    }
}

void func_001B2698(void) {
    func_001B2560(1, 0xFFFF);
}

void func_001B26B8(void *self, s32 value)
{
    *(s32 *)((char *)self + 0x00) = value;
    *(s32 *)((char *)self + 0x08) = -1;
    *(s32 *)((char *)self + 0x0C) = -1;
    *(s32 *)((char *)self + 0x4FC) = -1;
    func_00258930((char *)self + 0x180, value, 0x6F);
    func_00258930((char *)self + 0x240, value, 0x6F);
    func_002081E8((char *)self + 0x440);
}

typedef long long Quad_001B18E0 __attribute__((vector_size(16)));
extern void func_00244828(s32, Quad_001B18E0);
extern void func_00244890(s32, Quad_001B18E0);
void func_001B18E0(u8* self) {
    func_00244828(*(s32*)(*(u8**)(self + 0x1A04) + 4), *(Quad_001B18E0*)(self + 0x1A30));
    func_00244890(*(s32*)(*(u8**)(self + 0x1A04) + 4), *(Quad_001B18E0*)(self + 0x1A40));
}

extern void func_00147E08(u8*, s32, s32, s32, s32, s32, s32, u32*);
void func_001B0C70(u8* self, s32 value, u32* out) {
    u32 result[2];
    func_00147E08(self, 12, 3, value, 0, 0, 0, result);
    if (out) *out = result[0];
}

struct Table_001B2038 {u8 pad[0x120];s16 off;u8 pad2[2]; f32*(*call)(void*);}; struct Object_001B2038 {u8 pad[12];Table_001B2038* t;}; struct State_001B2038 {u8 pad[0x19F4]; Object_001B2038* obj;};
extern f32 func_002A3EE8(f32,f32);
f32 func_001B2038(State_001B2038* p){Object_001B2038* obj=p->obj; f32* r=obj->t->call((u8*)obj+obj->t->off);return func_002A3EE8(r[1],r[0]);}

typedef long long Quad_1B0450 __attribute__((vector_size(16)));
extern Quad_1B0450 func_0011FD70(f32, f32, f32);

struct Dispatch_1B0450 {
    u8 pad[0x140];
    s16 offset;
    u16 pad142;
    void (*invoke)(u8*, Quad_1B0450);
};

void func_001B0450(u8* self)
{
    Quad_1B0450 value = func_0011FD70(*(f32*)(self + 0x1BC), 1000.0f, 0.0f);
    Dispatch_1B0450* table = *(Dispatch_1B0450**)(self + 0xC);
    table->invoke(self + table->offset, value);
}
