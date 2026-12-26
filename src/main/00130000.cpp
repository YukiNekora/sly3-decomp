// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
struct Obj_00130218 { u8 pad[0x1C]; void* value; };
extern void* func_0012FFB0(s32, void*, void*, void*, s32);
extern void func_0028ECE0(void*, void*, void*);
extern void func_001317B0(void*);
extern void func_00132A50(void*);
extern void func_00133388(void*);
extern void func_00132438(void*);
extern void func_0024E988(void*,void*);
struct State_001323C8 { u8 pad0[0x10]; void* input; u8 pad14[0x1C]; s32 status; u8 pad34[0x4C]; void* ready; u8 pad84[0x4C]; s32 countD0; };
extern void func_00134AE0(void*);
extern void func_00238AD8(void*,s32,void*);
extern s32 D_004799B8;
s32 func_0011E1F0(s32 *, s32);
s32 func_0012F410(s32);
void func_00130A20(s32, s32);
s32 func_00130CD0(s32, s32, s32, void *);
s32 func_00169BF8(s32);
s32 func_00169CE0(s32);
s32 func_00169C40(s32);
void func_00130EC8(s32, s32);
s32 func_001C9118(s32, s32);
s32 func_0028FD70();
void func_00131410(s32, s32);
s32 func_00131770();
s32 func_00132C58(s32, s32);
s32 func_00238A38(s32);
extern f32 D_0036BB98;
extern void func_00169E28(void*);
extern s32 func_00167960(void*, f32);
s32 func_00133810(s32, s32);
s32 func_00133EC0(void *, s32, s32);
s32 func_00238980();
s32 func_00252FC0(s32, s32);
s32 func_00238978();
extern s32 func_002553D8(void*);
extern void func_00255038(s32, void*);
s32 func_0012FFB0(s32, s32, s32, s32, s32);
s32 func_0028ECE0(s32, s32, s32);

struct Foo { char a[0x8]; u32 f8; char b[0x10]; void* f1C; char c[0x8]; void* f28; };
extern void func_00131770(void*);
extern void func_00131610(void*,s32);
extern void func_00238980(void*);
extern void func_00252E40(void*,s32);
extern void func_00238970(void*);
extern void func_00131568();
extern void func_00238970();
extern void func_00169C90(void* a0, u32 a1, u32 a2);
extern u8 D_00351570[];
Foo* func_00130CD0(Foo* self, u32 a1, u32 a2, void* a3) ;
void func_00133A58(u8* s);
void func_00131568(s32 p0);
void func_00131770(u8* s);
void func_00131B80(s32 p0);
s32 func_00130010(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;

    temp_v0 = func_0012FFB0(5, arg0, arg1, arg2, -1);
    func_0028ECE0(arg0, arg1, temp_v0);
    return temp_v0;
}

void* func_00130218(void* a0, void* a1, void* a2, void* a3)
{
    s32 kind = 14;
    if ((s32)a1 == *(s32*)((u8*)a3 + 0x30)) kind = 15;
    Obj_00130218* result = (Obj_00130218*)func_0012FFB0(7, a0, a1, a2, kind);
    result->value = a3;
    func_0028ECE0(a0, a1, result);
    return result;
}

void func_001306C8(s32 arg0) {
    func_0011E1F0(&D_004799B8, arg0);
}

void func_001309D8(s32 *arg0) {
    s32 temp_s0;

    temp_s0 = *arg0;
    if (temp_s0 != 0) {
        func_0012F410(temp_s0);
        func_001306C8(temp_s0);
        *arg0 = 0;
    }
}

void func_00130B58(void) {
    func_00130A20(1, 0xFFFF);
}

void func_00130BC0(char *self, s32 arg1)
{
    if (*(s32 *)(self + 0xD0) == 0) {
        *(s32 *)(self + 0xD0) = func_00130CD0(func_00169BF8(0x24), arg1, 0xD, self);
        func_00169CE0(*(s32 *)(self + 0xD0));
    }
}

void func_00130C20(s32 arg0) {
    func_00169C40(arg0 + 0xD0);
}

s32 func_00130C88(s32 arg0) {
    return arg0 + 0x114;
}

s32 func_00130C90(void* p)
{
    return ++*(s32*)((char*)p + 0x118);
}

s32 func_00130CA0(void* p)
{
	s32 v = *(s32*)((char*)p + 0x118) - 1;
	*(s32*)((char*)p + 0x118) = v;
	return v;
}

s32 func_00130CB0(char* self)
{
    s32* p = *(s32**)(self + 0xD0);
    if (p == 0) return 0;
    return *p;
}

void func_00130D20(void* self)
{
    func_00169E28(self);
    void* object = *(void**)((u8*)self + 0x20);
    f32 value = *(f32*)((u8*)object + 0x11C);
    if (value != 0.0f)
        func_00167960(*(void**)self, value);
}

void func_00131000(void) {
    func_00130EC8(1, 0xFFFF);
}

void func_00131020(s32 arg0) {
    func_0028FD70();
    func_001C9118(arg0, 0);
}

void func_00131548(void) {
    func_00131410(1, 0xFFFF);
}

void func_00131598(void* self)
{
    func_00238978();
    func_00252E40(*(void**)((u8*)self + 0x10), *(s32*)((u8*)self + 0x3C));
    if (*(s32*)((u8*)self + 0x40) == 0)
    {
        s32 result = func_002553D8(*(void**)((u8*)self + 0x10));
        *(s32*)((u8*)self + 0x40) = result;
        if (result == 0)
        {
            func_00131610(self, 1);
            return;
        }
    }
    func_00131610(self, 0);
    func_00255038(*(s32*)((u8*)self + 0x40), *(void**)((u8*)self + 0x10));
}

void func_00132390(s32 arg0) {
    func_00131770();
    func_00132C58(arg0, 4);
    func_00238A38(arg0);
}

void func_001323C8(State_001323C8* self)
{
 func_001317B0(self); func_00132A50(self); func_00133388(self); func_00132438(self);
 if(self->ready && !self->status && self->countD0>=2) func_0024E988(self->input,(u8*)self+0x50);
}

void func_00133510(void* self, s32 value)
{
    if (*(s32*)((char*)self + 0xD8) != value) {
        *(s32*)((char*)self + 0xD8) = value;
        *(f32*)((char*)self + 0xDC) = D_0036BB98;
    }
}

s32 func_00133530(void* self)
{
    s32 value = *(s32*)((u8*)self + 0xD0);
    if (value == 0)
        goto seven;
    if (value < 0)
        goto one;
    if (value >= 5)
        goto one;
    if (value < 3)
        goto one;
seven:
    return 7;
one:
    return 1;
}

void func_00133A38(void) {
    func_00133810(1, 0xFFFF);
}

void func_00133A90(char *self)
{
    func_00238980();
    func_00133EC0(self, -1, 0);
    func_00252FC0(*(s32 *)(self + 0x10), 0x43);
}

void func_00133AD0(char *self)
{
    func_00238978();
    func_00133EC0(self, *(s32 *)(self + 0x3C), 0);
}

void func_00134950(void* self,s32 type,void* data)
{
 if(type==10 && *(s32*)((u8*)data+8)==0x2AA && *(s32*)((u8*)self+0x30)==3) func_00134AE0(self);
 func_00238AD8(self,type,data);
}


Foo* func_00130CD0(Foo* self, u32 a1, u32 a2, void* a3) { func_00169C90(self, a1, a2); self->f1C = &D_00351570; self->f8 = 5; *(void**)((char*)self + 0x20) = a3; return self; }
void func_00131568(s32 p0) { func_00238970(); *(s32*)((u8*)(p0) + 0x3C) = 0; *(s32*)((u8*)(p0) + 0x30) = -0x1; }
void func_00131770(u8* s) { func_00238980(s); func_00131610(s, 1); func_00252FC0(*(s32*)(s+0x10), *(s32*)(s+0x3C)); }
void func_00131B80(s32 p0) { func_00131568(); *(s32*)((u8*)(p0) + 0x3C) = 0x2; }
void func_00133A58(u8* s) { func_00238970(s); func_00252E40(*(void**)(s+0x10), 0x43); *(s32*)(s+0x30) = -1; }

typedef unsigned int Quad_001302A0 __attribute__((mode(TI)));
struct __attribute__((aligned(16))) Obj_001302A0 { u8 pad[0x1C]; void* value; Quad_001302A0 copy[4]; };
extern void* func_0012FFB0(s32, void*, void*, void*, void*);
extern void func_0028ECE0(void*, void*, void*);
void* func_001302A0(void* a0, void* a1, void* a2, void* a3, void* a4, Quad_001302A0* a5)
{
    Obj_001302A0* result = (Obj_001302A0*)func_0012FFB0(6, a0, a1, a2, a3);
    result->value = a4;
    result->copy[0] = a5[0];
    result->copy[1] = a5[1];
    result->copy[2] = a5[2];
    result->copy[3] = a5[3];
    func_0028ECE0(a0, a1, result);
    return result;
}

typedef long long Quad_001304B8 __attribute__((vector_size(16)));
struct Outer_001304B8 { u8 pad0[8]; struct Inner_001304B8* inner; };
struct Inner_001304B8 { u8 pad0[0xC0]; Quad_001304B8 value; };
void func_001304B8(Outer_001304B8* self, Quad_001304B8* output, s32* clear)
{
    if (output)
        *output = self->inner->value;
    if (clear)
    {
        clear[2] = 0;
        clear[1] = 0;
        clear[0] = 0;
    }
}

typedef long long v2l __attribute__((vector_size(16)));
extern void func_0028B188(s32, void*);
void func_001304E8(void* object)
{
    *(f32*)(*(u8**)((u8*)object + 8) + 0xA8) = *(f32*)((u8*)object + 0x1C);
    *(v2l*)(*(u8**)((u8*)object + 8) + 0xC0) = *(v2l*)((u8*)object + 0x20);
    *(v2l*)(*(u8**)((u8*)object + 8) + 0xD0) = *(v2l*)((u8*)object + 0x30);
    *(u16*)(*(u8**)((u8*)object + 8) + 0x9A) = 2;
    func_0028B188(*(s32*)((u8*)object + 4), *(void**)((u8*)object + 8));
}

extern void* func_001306F0(void*);
void* func_00130968(void* a0, void* a1, void* a2, void*)
{
    void* object = func_001306F0(*(void**)a0);
    s32 offset = *(s16*)((u8*)*(void**)((u8*)object + 0x18) + 0x30);
    ((void (*)(void*, void*, void*, void*))*(u32*)((u8*)*(void**)((u8*)object + 0x18) + 0x34))((u8*)object + offset, a0, a1, a2);
    return object;
}

extern s32 func_00166548(s32);
extern s32 func_00169E40(void*);
void func_00130D68(void* self)
{
    if (*(s32*)((u8*)*(void**)((u8*)self + 0x20) + 0x110) != 0)
        func_00166548(*(s32*)self);
    func_00169E40(self);
}

extern void func_00131770(void*);
extern s32 func_0028F068(s32, s32, s32);
void func_00131C48(void* self)
{
    func_00131770(self);
    func_0028F068(*(s32*)((u8*)self + 0x10), *(s32*)((u8*)*(u8**)((u8*)self + 0x10) + 0x48), 2);
    if (*(s32*)((u8*)self + 0x38) == 0)
        func_0028F068(*(s32*)((u8*)self + 0x10), *(s32*)((u8*)*(u8**)((u8*)self + 0x10) + 0x4C), 2);
}

typedef void (*Callback_00133E78)(u8*);
extern void func_00257EC8(void*, s32);
void func_00133E78(void* self)
{
    u8* vtable = *(u8**)(*(u8**)((u8*)self + 0x10) + 0x0C);
    Callback_00133E78 callback = *(Callback_00133E78*)(vtable + 0x4C);
    callback(*(u8**)((u8*)self + 0x10) + *(s16*)(vtable + 0x48));
    func_00257EC8(*(void**)((u8*)self + 0x10), 0);
}

typedef long long Q_1305C8 __attribute__((vector_size(16)));
struct State_1305C8 { u8 pad[8]; u8* parent; u8 rest[0xC]; Q_1305C8 a; Q_1305C8 b; };
void func_001305C8(State_1305C8* self, Q_1305C8 a, Q_1305C8 b)
{
    u8* p = self->parent;
    self->a = a;
    self->b = b;
    if (self == *(State_1305C8**)(p + 0x90))
    {
        *(Q_1305C8*)(p + 0xC0) = a;
        *(Q_1305C8*)(self->parent + 0xD0) = b;
    }
}

struct __attribute__((aligned(16))) Q {s32 x[4];}; extern Q D_00317530,D_00317550; extern void func_0028FD70(void*);
void func_00130B78(u8* p){func_0028FD70(p); *(Q*)(p+0xF0)=D_00317530; *(Q*)(p+0x100)=D_00317550;}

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
void func_00130A20(s32 arg0, s32 arg1) {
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

void func_00130EC8(s32 arg0, s32 arg1) {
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

void func_00131410(s32 arg0, s32 arg1) {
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

void func_001313B8(f32 a, u8* self, u32 key, s32 x, s32 y)
{
    s32 count = *(s32*)(self + 0xDC);
    if (count < 8)
    {
        u8* entry = *(u8**)(self + 0xE0) + count * 16;
        *(s32*)(self + 0xDC) = count + 1;
        *(u32*)entry = key;
        *(f32*)(entry + 4) = (f32)x;
        *(f32*)(entry + 8) = (f32)y;
        *(f32*)(entry + 12) = a;
    }
}

void func_00131358(f32 a, f32 b, f32 c, u8* self, u32 key, s32 x, s32 y)
{
    s32 count = *(s32*)(self + 0xD0);
    if (count < 8)
    {
        u8* entry = *(u8**)(self + 0xD4) + count * 24;
        *(s32*)(self + 0xD0) = count + 1;
        *(u32*)entry = key;
        *(f32*)(entry + 4) = (f32)x;
        *(f32*)(entry + 8) = (f32)y;
        *(f32*)(entry + 12) = a;
        *(f32*)(entry + 16) = b;
        *(f32*)(entry + 20) = c;
    }
}

s32 func_00254F80(u8*);
s32 func_00132C58(u8*, s32);
s32 func_001328B0(u8*);
s32 func_00131850(u8*, s32, u8*);
s32 func_001327F0(u8* self, s32 code, u8* data)
{
    if (code != 10)
        goto fallback;
    {
        u8* object = *(u8**)(self + 0x40);
        if (object == 0 || *(s32*)data != func_00254F80(object))
            goto fallback;
    }
    switch (*(s32*)(data + 8))
    {
    case 0x3D:
        if (*(s32*)(self + 0xD0) == 0)
            func_00132C58(self, 1);
        return 1;
    case 0x4D:
        func_001328B0(self);
        return 1;
    }
fallback:
    return func_00131850(self, code, data);
}

void func_001C85C0(void*);
void func_00244CA8(void*,f32);
void func_002BBCD8(void*,s32);
void func_001312C8(u8* self)
{
    func_001C85C0(self);
    for (s32 i = 0; i < *(s32*)(self + 0xD0); ++i)
    {
        u8** slots = *(u8***)(self + 0xD8);
        u8** slot = (u8**)((u32)(i * 4) + (u32)slots);
        if (slot && *slot)
        {
            func_00244CA8(*slot, 0.0f);
            func_002BBCD8(slot, 0);
        }
    }
}

void* func_0012FFB0(s32,void*,void*,void*,void*);
void func_0028ECE0(void*,void*,void*);
void* func_00130190(void* a,void* b,void* c,void* d,f32 x,f32 y)
{
    u8* result = (u8*)func_0012FFB0(4,a,b,c,d);
    *(f32*)(result+0x1C) = x;
    *(f32*)(result+0x20) = y;
    func_0028ECE0(a,b,result);
    return result;
}

typedef long long Quad_130 __attribute__((vector_size(16)));
void* func_0012FFB0(s32,void*,void*,void*,void*);
void func_0028ECE0(void*,void*,void*);
void* func_00130078(void* a,void* b,void* c,void* kind,void* d,Quad_130 q)
{
    u8* result = (u8*)func_0012FFB0(1,a,b,c,kind);
    *(void**)(result+0x1C) = d;
    *(Quad_130*)(result+0x20) = q;
    func_0028ECE0(a,b,result);
    return result;
}
void* func_00130348(void* a,void* b,void* c,Quad_130 q,Quad_130 r,f32 value)
{
    u8* result = (u8*)func_0012FFB0(8,a,b,c, (void*)0x12);
    *(f32*)(result+0x1C) = value;
    *(Quad_130*)(result+0x20) = q;
    *(Quad_130*)(result+0x30) = r;
    func_0028ECE0(a,b,result);
    return result;
}

extern void func_00167960(f32, void*);
void func_00130C40(f32 value, u8* self)
{
    u8* holder = *(u8**)(self + 0xD0);
    if (holder) {
        if (value == 0.0f)
            value = *(f32*)(*(u8**)holder + 0x118);
        func_00167960(value, *(u8**)holder);
    }
}
