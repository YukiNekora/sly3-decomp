// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"

void func_0022D5B0(s32,s32);
f32 func_0022DE50();
s32 func_0022E148(s32, s32, s32, f32);
s32 func_0022E380(s32, s32, s32, f32);
u8* func_0022F380(u8*, f32);
s32 func_00152488();
s32 func_00155190(void *, s32);
s32 func_0023DDA0(void *, s32, s32);
s32 func_00258958(s32);
s32 func_001C3D18(void *, s32, s32);
s32 func_0024E400();
s32 func_0028FD70();
s32 func_0022E5B0();
s32 func_0022E938();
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

void func_0022C030(s32 arg0, s32 arg1) {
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

void func_0022C168(void) {
    func_0022C030(1, 0xFFFF);
}

void func_0022C2B0(void *self)
{
    func_00152488();
    func_00258958((s32)self + 0x1480);
    func_00258958((s32)self + 0x1530);
    func_00155190(self, 0x2E);
    *(s32 *)((char *)self + 0x1190) = func_0023DDA0(self, 0x22, 1);
}

s32 func_0022D018(void* p)
{
    s32 v = *(s32*)((char*)p + 0x1470);
    return (v == 1);
}

s32 func_0022D1D0(char* self)
{
	s32 v = *(s32*)(self + 0x1470);
	if (v < 3) {
		if (v >= 0) {
			return 1;
		}
	}
	return 0;
}

void func_0022D488(char *arg0, s32 arg1, s32 arg2) {
    s32 temp_v1;

    func_0024E400();
    temp_v1 = *(s32 *)(arg0 + 0x1470);
    if (temp_v1 == 5) {
        func_001C3D18(arg0 + 0xE40, arg1, arg2);
    }
}

void func_0022D5B0(s32 arg0, s32 arg1) {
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

void func_0022D6E8(void) {
    func_0022D5B0(1, 0xFFFF);
}

void func_0022D708(char* self)
{
    func_0028FD70();
    *(s32*)(self+0x138)=-1;
    *(s32*)(self+0x168)=1;
}

void func_0022DCB8(void* self)
{
    *(int*)((char*)self + 0x138) = -1;
    *(int*)((char*)self + 0x168) = 0;
}

f32 func_0022DFA0(void* p)
{
    f32* s = *(f32**)((char*)p + 0xDC);
    return *s;
}

f32 func_0022DFB0(void* p)
{
    f32* q = *(f32**)((char*)p + 0xE0);
    return *q;
}

f32 func_0022DFC0(void* self)
{
    u8* bytes = (u8*)self;
    s32 index = *(s32*)(bytes + 0xD8);
    f32* values = (f32*)*(u8**)(bytes + 0xDC);
    return values[index - 1];
}

f32 func_0022DFD8(void* self)
{
    u8* bytes = (u8*)self;
    s32 index = *(s32*)(bytes + 0xD8);
    f32* values = (f32*)*(u8**)(bytes + 0xE0);
    return values[index - 1];
}

void func_0022E330(s32 arg0, s32 arg1, s32 arg2) {
    func_0022E148(arg0, arg1, arg2, func_0022DE50());
}

void func_0022E4D0(s32 arg0, s32 arg1, s32 arg2) {
    func_0022E380(arg0, arg1, arg2, func_0022DE50());
}

s32 func_0022EA50(void* pgoal)
{
    if (*(s32*)((char*)pgoal + 0xd0) != 0) {
        return func_0022E938();
    }
    return func_0022E5B0();
}

void func_0022F350(s32 arg0) {
    func_0022F380((u8*)arg0, func_0022DE50());
}

s32 func_0022FC08(char* self) { s32 value = -1; char* p = *(char**)(self + 0x16C); if (p != 0) { value = *(s32*)(p + 0x4C); } return value; }

struct Quad_22F638 { s32 a, b, c, d; } __attribute__((aligned(16)));

extern f32 func_00231240(s32, f32);

extern s32 func_0022F450(s32, s32);

extern void func_00231078(s32, s32, s32);

extern void func_0028FE20();

struct Self_22D740 { u8 pad0[0x16C]; s32 x16C; };

extern void func_0022C030(s32, s32);

extern f32 D_003212DC;


extern u8 D_00326DA8[];

void* func_0022D070() { return &D_00326DA8; }

void func_0022D740(Self_22D740* self) { func_0028FE20(); if (self->x16C) { self->x16C = 0; func_0022F450((s32)self, 0); } }

void func_0022F540(s32 a0, s32 a1) { func_00231078(func_0022F450(a0, 1), 0, a1); }

void func_0022F578(s32 a0, s32 a1) { func_00231078(func_0022F450(a0, 1), 1, a1); }

f32 func_0022F600(s32 a0, f32 f) { return func_00231240(func_0022F450(a0, 1), f); }

void func_0022F638(s32 a0, Quad_22F638* src) { Quad_22F638 tmp = *src; *(Quad_22F638*)func_0022F450(a0, 1) = tmp; }


extern s32 func_001530F8(void*);
s32 func_0022D028(u8* self)
{
    s32 result = func_001530F8(self);
    if (result != -1) return result;
    if (*(s32*)(self + 0x1470) != 1) return -1;
    return 1;
}

extern void func_00152448(s32);
extern s32 func_001C8970(void*, s32, s32*, s32);
extern s32 D_00349460[];

s32 func_0022C260(u8* self)
{
    func_00152448((s32)self);
    func_001C8970(self, 0x2B, D_00349460, 0);
    s32* current = (s32*)(self + 0x15EC);
    s32 value = *current;
    if (!value)
    {
        value = *(s32*)(self + 0x1134);
        *current = value;
    }
    return value;
}

extern s32 func_0022F450(s32, s32);

f32 func_0022F5B0(u8* p)
{
    if (*(s32*)(p+0xd8)<=0) return 0.0f;
    u8* q=(u8*)func_0022F450((s32)p,0);
    f32* values=*(f32**)(q+0x5c);
    return values[*(s32*)(p+0xd8)-1];
}

typedef unsigned int Quad_00250600 __attribute__((mode(TI)));
extern Quad_00250600 func_00250600(u8*);
extern void func_001B7268(u8*,s32,s32,s32,f32);

void func_0022D318(u8* self)
{
    if (*(u32*)(self+0x15e0)) {
        *(Quad_00250600*)(self+0x240)=func_00250600(self);
        func_001B7268(self+0x320,1,0,0,1.0f);
    }
}
f32 func_0022F3F8(u8* self)
{
    f32 first=func_0022DFC0(self);
    f32 second=func_0022DFA0(self);
    return (first-second)/((f32)*(s32*)(self+0xd8)*10.0f);
}

extern f32 func_0011EDB8(f32,f32);
f32 func_0022E058(u8* self,f32 value)
{
    if (!*(s32*)(self+0xd4)) return value;
    f32 last=(*(f32**)(self+0xe0))[*(s32*)(self+0xd8)-1];
    if (0.0f<=value && value<=last) return value;
    return func_0011EDB8(value,last);
}

extern void func_00153738(u8*,s32,s32);
void func_0022D538(u8* self,s32 mode,s32 value)
{
    func_00153738(self,mode,value);
    if ((mode==1 || mode==3) && *(u8**)(self+0x15e0))
    {
        u8* state=*(u8**)(self+0x15e0);
        if (**(s32**)(state+0x14)==value)
            func_0022D318(self);
    }
}

f32 func_0022DFF0(u8* self,f32 value)
{
    if (!*(s32*)(self+0xd4)) return value;
    f32* values=*(f32**)(self+0xdc);
    f32 first=values[0];
    f32 last=values[*(s32*)(self+0xd8)-1];
    if (first<=value && value<=last) return value;
    return first+func_0011EDB8(value-first,last-first);
}

extern void* func_001C9A50(s32);
extern u8* func_002BF168(void*);
extern f32 func_0022DD48(u8*,f32);
u8* func_0022F380(u8* self,f32 value)
{
    u8* result=func_002BF168(func_001C9A50(0x50));
    func_0022E148((s32)self,(s32)(result+0x20),(s32)(result+0x30),value);
    *(f32*)(result+0x44)=value;
    f32 computed=func_0022DD48(self,value);
    *(u8**)(result+0x48)=self;
    *(f32*)(result+0x40)=computed;
    return result;
}

extern s32 func_00156948(u8*);
extern s32 func_001C8F20(s32,s32);
extern s32 func_0013CD00(s32,s32);
s32 func_0022D130(u8* self,s32 arg)
{
    s32 result=func_00156948(self);
    if (*(u8**)(self+0x15e0))
    {
        u8* state=*(u8**)(self+0x15e0);
        if (func_001C8F20(arg,**(s32**)(state+0x14)))
            result=func_0013CD00(result,3);
    }
    if (*(u8**)(self+0x15f0))
    {
        u8* state=*(u8**)(self+0x15f0);
        if (func_001C8F20(arg,**(s32**)(state+0x14)))
            result=func_0013CD00(result,3);
    }
    return result;
}
extern s32 func_00156998(u8*);
extern s32 func_001A7A80(void*,s32,f32);
extern void func_001BDB50(void*);
extern void func_001BE220(void*);
void func_0022C500(u8* self)
{
    if (!func_00156998(self)) return;
    if (*(s32*)(self+0xf64)==1 && !*(s32*)(self+0xf78))
    {
        if (func_001A7A80(*(void**)(self+0x134),0x4f0,0.25f))
            func_001BDB50(self+0xf60);
    }
    func_001BE220(self+0xf60);
}

extern void func_0024E2B8(u8*);
extern void func_001B88E0(u8*);
extern void func_001B5910(u8*);
extern void func_001C2870(u8*);
extern void func_0013A9E0(u8*);
void func_0022D3E8(u8* self)
{
    func_0024E2B8(self);
    s32 mode=*(s32*)(self+0x1470);
    switch (mode)
    {
        case 3: func_001B88E0(self+0x320); break;
        case 4: func_001B5910(self+0x500); break;
        case 5: func_001C2870(self+0xe40); break;
        case 7: func_0013A9E0(self+0x10d0); break;
    }
}

typedef unsigned int Value_22F2E0 __attribute__((mode(TI)));
extern void* func_001C9A50(s32);
extern u8* func_002BF168(void*);
extern void func_0022EA88(void*, Value_22F2E0, void*, void*, void*, void*, void*);

u8* func_0022F2E0(void* owner, Value_22F2E0 value)
{
    u8* result = func_002BF168(func_001C9A50(0x50));
    func_0022EA88(owner, value, 0, result + 0x20, result + 0x30,
                  result + 0x44, result + 0x40);
    *(void**)(result + 0x48) = owner;
    return result;
}
