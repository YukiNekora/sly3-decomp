// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"

s32 func_001407B8(u8* self)
{
    u8* object = *(u8**)(self + 0x10);
    if (object == 0)
    {
        goto zero;
    }
    if (*(s32*)(object + 0x11BC) < 3)
    {
        goto zero;
    }
    return *(s32*)(object + 0x11B4);
zero:
    return 0;
}

void func_00140F00(s32,s32);
s32 func_0011AF60(s32 *, s32);
s32 func_0023BAB8();
extern s32 D_00479BD4;
s32 func_0011B028(s32 *, s32);
s32 func_0023BBE0();
s32 func_00142848(s32);
s32 func_001F3C48();
s32 func_00162678(s32);
s32 func_0023CC40();
s32 func_001473A0(s32, s32, s32, s32);
s32 func_00169BF8(s32);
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

void func_001407A8(void* self, s32 value)
{
    *(s32*)((char*)self + 0x10) = value;
    *(s32*)((char*)self + 0x14) = -1;
}

void func_00140BE8(void* unused, void* a1)
{
    *(int*)((char*)a1 + 0x94) = 0;
}

void func_00140F00(s32 arg0, s32 arg1) {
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

void func_00141038(void) {
    func_00140F00(1, 0xFFFF);
}

void func_00141298(s32 arg0) {
    func_0023BAB8();
    func_0011AF60(&D_00479BD4, arg0);
}

void func_001412D0(s32 arg0) {
    func_0023BBE0();
    func_0011B028(&D_00479BD4, arg0);
}

void func_001414D0(s32 arg0) {
    func_001F3C48();
    func_00142848(arg0);
}

void func_001417E0(s32 arg0) {
    func_0023CC40();
    func_00162678(arg0 + 0x450);
}

void func_00141F38(s32 arg0, s32 arg1) {
    func_001473A0(func_00169BF8(0x50), arg1, 7, arg0);
}

extern u8 D_00475480[];

struct S_1EE9 { void* f0; void* f4; char pad[0x18]; };

struct S_27CC70 { u8 pad0[0x1E0]; void* field1E0; };

struct Q_141308 { u64 x; } __attribute__((packed));

struct Q_213E90 { u64 x; } __attribute__((packed));

typedef void (*Fn_1F66D8)(u8*, s32, u8*);

extern u8 D_0031FF90[];

extern s32 func_0013B500(void* a0, s32 a1);

extern void func_001F48F8(void* a0);

extern s32 func_001F4430(void* a0);

extern void func_001F4438(void* a0, s32 a1);

extern s32 func_001F43C8(void* a0);

extern s32 func_001F43D0(void* a0, s32 a1);

extern s32 func_0023E178(void* a0, void* a1);

extern void func_001F4A80(void* a0);

extern void func_00165B28(void* a0);

extern s32 func_0025CDD0(void* a0, void* a1);

extern s32 func_0025CEC8(void* a0, void* a1);

extern s32 func_0013CD00(s32 a0, s32 a1);

extern void func_0023F400(void* a0, s32 a1);

extern void func_0014D1F0(void* a0, void* a1);

extern void func_00238500(void* a0, void* a1);

extern s32 func_001D24D0(void* buf, s32 src);

void func_00141810(void* a0, void* a1) ;

void func_00141308(u8* self, s32 a1) ;

void* func_00140618() { return &D_0031FF90; }

void func_00141308(u8* self, s32 a1) { Q_141308 tmp = *(Q_141308*)(self + 0x41C); func_0023F400(self, a1); *(Q_141308*)(self + 0x41C) = tmp; }

void func_00141810(void* a0, void* a1) { func_001F48F8(a0); if (func_0013B500(a1, 0x6B) == 0) return; s32 r = func_001F4430(a0); func_001F4438(a0, r + *(s32*)((char*)a1 + 0x1A8)); }

s32 func_00141F20(u8* a) { s32 r = 2; if ((*(s32*)(a+0x2B0) ^ 5) != 0) r = 0; return r; }

extern void func_001546B0(void);


void func_001403F8(void* self, s32 mode)
{
    func_001546B0();
    if (mode == 13)
        *(s32*)((u8*)self + 0x19B8) = 0;
}

extern void func_00141FD8(void*, s32);
struct Dispatch_00141F80 { u8 pad0[8]; s16 offset; u8 pad0A[2]; s32 (*method)(void*); };
struct Object_00141F80 { Dispatch_00141F80* dispatch; };
void func_00141F80(void* self)
{
    if (*(s32*)((u8*)self + 0x198) != 0) return;
    Object_00141F80* object = *(Object_00141F80**)((u8*)self + 0x434);
    if (object == 0) return;
    func_00141FD8(self, object->dispatch->method((u8*)object + object->dispatch->offset));
}

extern s32 func_00138AC8(s32);
void func_001408B0(void* self)
{
    u8* first = *(u8**)((u8*)self + 0x10);
    if (func_00138AC8(*(s32*)(first + 0x113C))) {
        u8* object = *(u8**)((u8*)self + 0x10);
        u8* table = *(u8**)(object + 0x0C);
        s16 offset = *(s16*)(table + 0x318);
        void (*method)(void*, s32) = *(void (**)(void*, s32))(table + 0x31C);
        method(object + offset, 0);
    }
}

extern void func_001546B8(void*); extern s32 func_0021F410(s32);
void func_001405D8(u8* self)
{
    func_001546B8(self);
    if (func_0021F410(11))
        *(s32*)(self + 0x4B0) = 3;
    else
        *(s32*)(self + 0x4B0) = 1;
}

extern f32 D_0036BB98;
void func_001434A8(u8*, s32);
void func_00143AB8(u8* self)
{
    s32 state;
    do {
        state = *(s32*)(self + 0x2C0);
        if (state < 3) {
            if (state >= 0) {
                if (*(f32*)(self + 0x2D4) < D_0036BB98 - *(f32*)(self + 0x2C8))
                    func_001434A8(self, 3);
            }
        }
    } while (state != *(s32*)(self + 0x2C0));
}

typedef long long Quad_141500 __attribute__((vector_size(16)));
s32 func_0023C660();
Quad_141500 func_0011D3C0(s32);
void func_00141580(u8*);
void func_001451C8(u8*);
void func_00145AC0(u8*);
void func_00145E40(u8*);
void func_00145ED8(u8*);
void func_00146058(u8*);
void func_00146360(u8*);
void func_00141500(u8* self)
{
    func_0023C660();
    u8* table = *(u8**)(self + 0xC);
    typedef s32 (*Call)(void*);
    s32 value = (*(Call*)(table + 0x124))(self + *(s16*)(table + 0x120));
    *(Quad_141500*)(self + 0x1E0) = func_0011D3C0(value);
    func_00141580(self);
    func_001451C8(self);
    func_00145AC0(self);
    func_00145E40(self);
    func_00145ED8(self);
    func_00146058(self);
    func_00146360(self);
}

extern s32 func_00156388(u8*);
s32 func_00140628(u8* self)
{
    if (*(s32*)(self + 0x214)) return 0;
    switch (*(s32*)(self + 0x1520)) {
    case 10: return 5;
    case 15: return 15;
    default: return func_00156388(self);
    }
}

u8* func_001400C0(u8* self, u32 value)
{
    switch (value) {
    case 4: return self + 0x1950;
    case 6: return self + 0x195C;
    case 10: return self + 0x1968;
    case 16: return self + 0x1974;
    case 13: return self + 0x1980;
    case 8: return self + 0x1998;
    case 15: return self + 0x198C;
    default: return 0;
    }
}
