// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"

void func_0020EBD0(s32,s32);
s32 func_001C8970(s32, s32, s32 *, s32);
s32 func_001F3BF8();
s32 func_001F4670(s32, s32);
extern s32 D_00347FF0;
s32 func_001F3C48();
s32 func_0020F820(s32);
s32 func_0020BDA8();
s32 func_001F4548(s32, s32);
s32 func_0020F868(s32, s32);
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

void func_0020E2E8(void* self, s32 a, s32 b)
{
    func_0020BDA8();
    *(s32*)((char*)self + 0xF4) = b;
}

void func_0020EBD0(s32 arg0, s32 arg1) {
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

void func_0020ED08(void) {
    func_0020EBD0(1, 0xFFFF);
}

void func_0020EDE0(s32 arg0) {
    func_001F3BF8();
    func_001C8970(arg0, 3, &D_00347FF0, 0);
    func_001F4670(arg0, 1);
}

void func_0020EE28(s32 arg0) {
    func_001F3C48();
    func_0020F820(arg0);
}

void func_0020F738(s32 arg0, s32 arg1) {
    s32 temp_v0;

    if (arg1 == -1) {
        temp_v0 = func_0020F868(arg0, 1);
    } else {
        temp_v0 = func_0020F868(arg0, 2);
    }
    func_001F4548(arg0, arg1);
}

struct S_20C6C8 { u8 pad[0xE4]; u32 field; };

struct __attribute__((aligned(16))) Quad_00325AC0 { s32 x[4]; };

struct Self_20E2A8 { u8 pad[0x18]; f32 f18; u8 pad2[0xA0-0x1C]; Quad_00325AC0 fA0; };

extern void func_0020BC20(void*);

extern Quad_00325AC0 D_00325AC0;

extern void* func_0011E118(void*);

extern u8 D_004798D0[];

void func_0020C6C8(S_20C6C8* self, void* b) ;

void func_0020C6C8(S_20C6C8* self, void* b) { void* p = func_0011E118(D_004798D0); *(void**)p = b; *(u32*)((u8*)p + 8) = self->field; *(void**)&self->field = p; }

void func_0020E2A8(Self_20E2A8* self) { func_0020BC20(self); self->f18 = 5.0f; self->fA0 = D_00325AC0; }

struct Dispatch_0020D710 { u8 prefix[0x40]; s16 offset; u16 pad; void (*call)(void*); };
struct Object_0020D710 { u8 prefix[0xC]; Dispatch_0020D710* dispatch; };
struct Owner_0020D710 { u8 prefix[0x1C]; Object_0020D710* object; };
extern void func_0020BD70(void*);
void func_0020D710(Owner_0020D710* self)
{
    Object_0020D710* object = self->object;
    Dispatch_0020D710* dispatch = object->dispatch;
    dispatch->call((u8*)object + dispatch->offset);
    func_0020BD70(self);
}

typedef unsigned int Quad_0020F798 __attribute__((mode(TI)));
extern void func_0023D0E8(void*);
extern void func_0012F4F8(void*, Quad_0020F798);
void func_0020F798(u8* self)
{
    func_0023D0E8(self);
    void* item = *(void**)(self + 0x1D0);
    if (item)
        func_0012F4F8(item, *(Quad_0020F798*)(*(u8**)(self + 0x48) + 0x30));
}

extern s32 func_001F43F0(void*);
extern void func_001F43D0(void*,s32);
extern void func_0020F868(void*,s32);
void func_0020F820(u8* p) { s32 v=func_001F43F0(p); func_001F43D0(p,v); *(s32*)(p+0x1C8)=0; *(s32*)(p+0xC0)=0; func_0020F868(p,1); }

struct __attribute__((aligned(16))) Quad { s32 x[4]; };

void func_0020D7A0(u8* p) { *(Quad*)(p+0x80)=*(Quad*)(p+0x70); u8* obj=*(u8**)(p+0xF0); u8* t=*(u8**)(obj+0xC); typedef void*(*Fn)(void*); void* r=(*(Fn*)(t+0x124))(obj+*(s16*)(t+0x120)); *(Quad*)(p+0x70)=*(Quad*)((u8*)r+0x30); }

extern u8 D_00479A2C[];
extern void func_0011E1F0(void*, void*);
extern void func_0020BD70(void*);

struct Collection_0020E580 {
    u8 pad[0xF8];
    s32 count;
    void* items[1];
};

void func_0020E580(Collection_0020E580* self)
{
    for (s32 i = 0; i < self->count; ++i) {
        func_0011E1F0(D_00479A2C, self->items[i]);
    }
    func_0020BD70(self);
}

extern f32 D_0036BB98;
void func_0020C170(void* self)
{
    char* p = (char*)self;
    if (*(f32*)(p + 0x18) < D_0036BB98 - *(f32*)(p + 0x14)) {
        char* table = *(char**)(p + 0xe8);
        typedef void (*Call)(void*);
        (*(Call*)(table + 0x34))(p + *(s16*)(table + 0x30));
    }
}

extern f32 D_0036BB98;
extern void func_0020D3A0(void*);
extern void func_0020C170(void*);
void func_0020D6B8(void* self)
{
    char* p = (char*)self;
    if (*(f32*)(p + 0x14) <= D_0036BB98 && *(int*)(p + 0x104))
        func_0020D3A0(self);
    func_0020C170(self);
}

extern s32 func_0013BD88(s32,void*);
extern void func_00203030(void*);
extern void func_0020BD70(void*);
void func_0020E528(u8* self)
{
    if (*(u8**)(self+0xf8)) {
        func_00203030(*(u8**)(self+0xf8));
        u8* q=*(u8**)(self+0xf8);
        u8* t=*(u8**)(q+0xc);
        typedef void (*Fn)(u8*);
        ((Fn)*(void**)(t+0x14))(q+*(s16*)(t+0x10));
        *(u32*)(self+0xf8)=0;
    }
    func_0020BD70(self);
}

void func_001F4278(u8*,s32,u8*);
void func_0020FE60(u8* self, s32 mode, u8* data)
{
    func_001F4278(self,mode,data);
    switch (mode) {
    case 6:
        if (*(u8**)(data + 4) == self) *(s32*)(self + 0x1F4) = *(s32*)data;
        break;
    case 7:
        if (*(u8**)(data + 4) == self && *(s32*)data == *(s32*)(self + 0x1F4))
            *(s32*)(self + 0x1F4) = 0;
        break;
    }
}

s32 func_0023C660();
s32 func_001A7A80(void*, s32, f32);
void* func_002459F8(s32);
void func_00244F08(void*, s32);
void* func_001F4A80(u8*);
void func_00168670(void*, s32);
void func_0020FC58(u8*);
void func_0020FA10(u8*);
void func_0020EE58(u8* self)
{
    func_0023C660();
    s32 state = *(s32*)(self + 0x1CC);
    if (state < 2) {
        if (state >= 0) return;
    }
    if (func_001A7A80(*(void**)(self + 0x134), 0x200, 0.15f) != 0) {
        func_00244F08(func_002459F8(0x2A), 0);
        func_00168670(func_001F4A80(self), 0);
    }
    func_0020FC58(self);
    func_0020FA10(self);
}

typedef unsigned int Quad_20D750 __attribute__((mode(TI)));
extern Quad_20D750 D_00325A30, D_00325A40;
void func_0020D750(u8* self)
{
    func_0020BC20(self);
    *(f32*)(self + 0x18) = 0.5f;
    *(Quad_20D750*)(self + 0x30) = D_00325A30;
    *(Quad_20D750*)(self + 0x20) = D_00325A40;
}

extern f32 D_00325A20[];
extern f32 func_0011E940(f32, f32);
extern void func_0020BC78(void*);
void func_0020CD18(u8* self, f32* input)
{
    func_0020BDA8();
    f32 scale = func_0011E940(D_00325A20[0], D_00325A20[1]);
    *(f32*)(self + 0x18) *= scale;
    *(f32*)(self + 0xF0) = input[0];
    *(f32*)(self + 0xF4) = input[1];
    *(f32*)(self + 0xF8) = input[2];
    func_0020BC78(self);
}

extern void func_0023D338(void*);
extern Quad_0020F798 func_0011D3C0(s32);

void func_0020F7D8(u8* self)
{
    func_0023D338(self);
    if (*(void**)(self + 0x1D4) != 0) {
        Quad_0020F798 value = func_0011D3C0(*(s32*)(self + 0x4C));
        func_0012F4F8(*(void**)(self + 0x1D4), value);
    }
}
