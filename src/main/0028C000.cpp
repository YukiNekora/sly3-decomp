// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"

extern void func_0028F730(f32);
void func_0028F958(void)
{
    func_0028F730(0.0f);
}

extern s32 D_004C4130;
void func_0028FC18(s32, s32);
s32 func_001519C8(s32, s32);
s32 func_00290438();
s32 func_0028C250(s32, s32, s32);

void func_0028C238(void) {
    D_004C4130 -= 1;
}

s32 func_0028C2E8(s32* self, s32 kind)
{
    return func_0028C250(kind, self[4], 0);
}

void func_0028E8A0(void) {

}

s32 func_0028F010(u32 index)
{
    switch (index)
    {
    case 0: case 3: case 11: case 13: case 20:
        return 1;
    default:
        return 0;
    }
}

s32 func_0028F048(s32 value)
{
    if (value < 4) {
        if (value > 0) {
            return 1;
        }
    }
    return 0;
}

void func_0028FD50(void) {
    func_0028FC18(1, 0xFFFF);
}

void func_0028FDE0(s32 arg0, s32 arg1) {
    func_00290438();
    func_001519C8(arg0, arg1);
}

struct Arg_0028C310 { u8 pad0[0x10]; s32 x10; };

struct Arg_0028C2E8 { u8 pad0[0x10]; s32 x10; };

void func_0028C310(Arg_0028C310* p, s32 x) { func_0028C250(x, p->x10, (s32)p); }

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
extern s32* func_0011E100(s32*, s32, s32, s32);
void func_0028FC18(s32 arg0, s32 arg1) {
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

extern void func_0028E768(void*);
void func_0028E8A8(u8* self)
{
    func_0028E768(self);
    u8* node=*(u8**)(self+0x54);
    while (node!=*(u8**)(self+0x60)) {
        u8* table=*(u8**)(node+0xc);
        (*(void (**)(void*))(table+0xa4))(node+*(s16*)(table+0xa0));
        node=*(u8**)(node+0x24);
    }
}

typedef unsigned int Quad_28FF10 __attribute__((mode(TI)));
extern Quad_28FF10 func_0028E910(s32, s32, Quad_28FF10);
extern void* func_002BA818(void*, Quad_28FF10);
extern void func_00290078(void*);

void func_0028FF10(u8* self, Quad_28FF10 value)
{
    u8* matrix = self + 0x50;
    Quad_28FF10 result = func_0028E910(0, *(s32*)(self + 0x40), value);
    func_002BA818(matrix + 0x30, result);
    *(f32*)(matrix + 0x3C) = 1.0f;
    func_00290078(self);
}

void func_001C7340(void *);
void func_00292034(void *, s32, s32);
void func_0028FD70(u8 *self)
{
    func_001C7340(self);
    if (*(u8 **)(self + 0x10))
        *(s32 *)(self + 0x40) = *(s32 *)(*(u8 **)(self + 0x10) + 0x50);
    u8 *block = self + 0x50;
    func_00292034(block, 0, 0x40);
    *(f32 *)(block + 0x3C) = 1.0f;
    *(f32 *)(block + 0x28) = 1.0f;
    *(f32 *)(block + 0x14) = 1.0f;
    *(f32 *)block = 1.0f;
    *(s32 *)(self + 0x44) = -1;
}

void func_001C8BF0(u8*, u8*);
void func_0028FE20(u8* self, u8* other)
{
    func_001C8BF0(self, other);
    typedef void (*Call)(u8*, u8*, u8*);
    u8* t = *(u8**)(other + 0xC);
    ((Call)*(u32*)(t + 0x1B4))(other + *(s16*)(t + 0x1B0), other, other + 0x40);
    t = *(u8**)(self + 0xC);
    ((Call)*(u32*)(t + 0x1B4))(self + *(s16*)(t + 0x1B0), other, self + 0x40);
    *(s32*)(self + 0x44) = -1;
}

u32 func_0028EFD8(u32 value)
{
    switch (value) {
    case 1: case 2: case 3: case 8: case 9:
    case 10: case 0xb: case 0xc: case 0xd: case 0x12:
    case 0x13: case 0x14: case 0x15: case 0x16:
        return 1;
    default: return 0;
    }
}
