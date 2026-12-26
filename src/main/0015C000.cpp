// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"

u8* func_0015D0B8(u8* self)
{
    u64 flags = *(u64*)(self + 0x28);
    u8* result = 0;
    if ((flags & 0x1000000000000000ULL) != 0)
    {
        if (self != 0)
        {
            result = self + 0x210;
        }
    }
    return result;
}

void func_0015E348(u8* self, s32 value0, s32 value1)
{
    s32 count = *(s32*)(self + 0x44);
    if (count < 0x100)
    {
        u8* entries = *(u8**)(self + 0x48);
        u8* entry = entries + count * 12;
        *(s32*)(entry + 0) = value0;
        *(s32*)(entry + 4) = value1;
        *(s32*)(self + 0x44) = *(s32*)(self + 0x44) + 1;
    }
}

s32 func_0025D350(s32 *, s32, s32, s32, s32, s32, s32, s32);
extern s32 D_00475480;
s32 func_001858D0(s32 *, s32, s32, s32, s32, s32);
extern s32 D_0036C700;
s32 func_0015BE30(s32);
s32 func_0023C580();
s32 func_0015BE10(s32);
s32 func_001FC968();
s32 func_0015D100();
s32 func_0015C178(s32, s32);
s32 func_001FC8F8();
void func_0015DB10(s32, s32);
void func_0015E078(s32, s32);
void func_0015FCF8(s32);
s32 func_0015FE68(s32);
s32 func_001600F0(s32);
s32 func_00161140(s32);
s32 func_00161380(s32);
s32 func_002389A0();
s32 func_0015BF28(s32);
s32 func_00244F08(s32, void *);
s32 func_002459F8(s32);
s32 func_0015C4A8(s32, s32);
s32 func_0015C6D0();
s32 func_0015D908();
extern f32 D_0036BB98;
s32 func_0015F050(void *, s32);
s32 func_00238980();
s32 func_00248ED0(s32 *);
s32 func_00251A58(s32, s32);
s32 func_00252FC0(s32, s32);
extern s32 D_00474FF0;
s32 func_00238970();
s32 func_00252E40(s32, s32);
s32 func_001F43C8(s32);
s32 func_001F43D0(s32, s32);
s32 func_001F4430(s32);
s32 func_001F4438(s32, s32);
s32 func_001F48A0();
s32 func_0015FD58(void *, s32);
s32 func_00160960(void *, s32, s32);
s32 func_001614E8(void *, s32);
s32 func_00161C60(s32, s32);
s32 func_00259D50(s32);

struct P8_15 { u64 x; } __attribute__((packed));
extern void func_00238970(void*);
extern void func_00252E40(void*, s32);
extern void func_00248EC0(void*);
extern void func_00248EC0(s32);
extern void func_0024AEF8(u8*,u8*,s32,u8*);
extern void func_0015D8C8(void*, s32);
extern void func_0015C760(void*);
extern void func_0015D8C8(s32, s32);
extern void* func_0011E118(void*);
extern void* func_0011AD80(void*, void*);
void* func_0015DC68(u8* a, void* b, P8_15 c, void* d) ;
void func_0015E380(u8* s);
void func_0015D8A8(s32 p0);
void* func_0015C5D8(u8* a, u8* b);
void func_0015D728(u8* self);
void* func_0015D6A0(u8* a, u8* b);
void func_0015C5D0(void) {

}

void func_0015C610(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_0025D350(&D_00475480, arg0 + 0x78, 4, arg0 + 0x74, arg1, arg2, arg3, arg4);
}

void func_0015C650(s32 arg0, s32 arg1, s32 arg2) {
    func_001858D0(&D_0036C700, arg0 + 0xBC, 4, arg0 + 0xB8, arg1, arg2);
}

void func_0015C730(s32 arg0) {
    func_0023C580();
    func_0015BE30(arg0 + 0x130);
}

void func_0015C760(s32 arg0) {
    func_001FC968();
    func_0015BE10(arg0 + 0x130);
}

s32 func_0015C958(char *self)
{
    s32 temp_a0;

    func_0015BF28((s32)self + 0x130);
    temp_a0 = *(s32 *)(self + 0x224);
    if (temp_a0 != -1) {
        return func_00244F08(func_002459F8(temp_a0), self);
    }
    return -1;
}

void func_0015CB70(char *self, s32 value)
{
    u32 count = *(u32 *)(self + 0x228);
    if (count < 4) {
        *(s32 *)(self + (count << 2) + 0x22C) = value;
        *(u32 *)(self + 0x228) = count + 1;
    }
}

void func_0015CF18(void) {
    func_0015D100();
}

s32 func_0015D0E0(char* self)
{
    s32 value = 0;
    if (*(s32*)(self + 0x17C) == 0) {
        value = *(s32*)(self + 0x138) == 0;
    }
    return value;
}

void func_0015D288(s32 arg0) {
    func_0015C178(arg0 + 0x120, 0);
}

void func_0015D2A8(s32 arg0) {
    func_001FC8F8();
    func_0015BE10(arg0 + 0x120);
}

s32 func_0015D2D8(s32 *arg0, s32 *arg1) {
    return (s32) (*arg0 - *arg1) >> 6;
}

void func_0015D6D8(s32 arg0) {
    func_0015C6D0();
    func_0015C4A8(arg0 + 0x130, 0x32);
    *(float*)(arg0 + 0x264) = 0.75f;
    *(float*)(arg0 + 0x268) = 1.0f;
    *(s32*)(arg0 + 0x138) = 0;
}

void func_0015D8C8(void* self, s32 value)
{
    if (value != *(s32*)((char*)self + 0x250)) {
        *(s32*)((char*)self + 0x250) = value;
        *(f32*)((char*)self + 0x254) = D_0036BB98;
        if (value == 2) {
            func_0015D908();
        }
    }
}

void func_0015DC48(void) {
    func_0015DB10(1, 0xFFFF);
}

void func_0015E1B0(void) {
    func_0015E078(1, 0xFFFF);
}

s32 func_0015E418(char *arg0)
{
    func_00238980();
    func_0015F050(arg0, -1);
    func_00252FC0(*(s32 *)(arg0 + 0x10), 0x36);
    func_00248ED0(&D_00474FF0);
    func_00251A58(*(s32 *)(arg0 + 0x10), 1);
}

void func_0015F740(s32 arg0, s32 arg1, s32 arg2) {
    func_001F48A0();
    func_001F43D0(arg0, func_001F43C8(arg0) + arg1);
    func_001F4438(arg0, func_001F4430(arg0) + arg2);
}

void func_0015F7A8(char* self)
{
    func_00238970();
    *(s32*)(self+0x30)=-1;
    *(s32*)(self+0x38)=-1;
    *(s32*)(self+0x40)=-1;
    *(s32*)(self+0x70)=-1;
    func_00252E40(*(s32*)(self+0x10),0x42);
}

void func_0015F898(char *self)
{
    func_00238980();
    func_00160960(self, -1, 0);
    func_001614E8(self, -1);
    func_0015FD58(self, -1);
    func_00259D50((s32)*(char **)(self + 0x10) + 0x4B0);
    func_00252FC0((s32)*(char **)(self + 0x10), 0x42);
    func_00161C60((s32)*(char **)(self + 0x10), -1);
}

void func_0015FCA8(s32 arg0) {
    func_002389A0();
    func_0015FCF8(arg0);
    func_001600F0(arg0);
    func_00161380(arg0);
    func_0015FE68(arg0);
    func_00161140(arg0);
}


void* func_0015C5D8(u8* a, u8* b) { func_0024AEF8(a, *(u8**)(b+0x5C), 7, b+0x60); return a; }
void* func_0015D6A0(u8* a, u8* b) { func_0024AEF8(a, *(u8**)(b+0x23C), 0x2002, *(u8**)(b+0x240)); return a; }
void func_0015D728(u8* self) { func_0015C760(self); func_0015D8C8(self, 0); }
void func_0015D8A8(s32 p0) { func_0015D8C8(p0, 0x1); }
void* func_0015DC68(u8* a, void* b, P8_15 c, void* d) { void* p = func_0011E118(a + 0x442C); *(void**)p = b; *(P8_15*)((u8*)p + 4) = c; *(void**)((u8*)p + 0xC) = d; return func_0011AD80(a + 0x4444, p); }
void func_0015E380(u8* s) { func_00238970(s); func_00248EC0(&D_00474FF0); func_00252E40(*(void**)(s+0x10), 0x36); *(s32*)(s+0x30) = -1; *(s32*)(s+0x40) = -1; *(s32*)(s+0x3C) = -1; }

extern void func_0027F158(void*);
void func_0015CCB0(u8* self)
{
    func_0027F158(self);
    if (*(s32*)(self + 0x244) != 0)
        *(s32*)(self + 0x12C) = 1;
}

extern void func_00251000(void*);
extern void func_00251A58(void*, s32);
void func_0015F5A0(void* self)
{
    func_00251000(self);
    *(s32*)((u8*)self + 0x17F8) = 0;
    func_00251A58(self, 0);
}

extern void func_001C81B8(void*);
extern void func_0015CE68(void*);
void func_0015CED0(void* self)
{
    func_001C81B8(self);
    if ((*(u64*)((u8*)self + 0x28) & 0x1000000000000000ULL) != 0)
        func_0015CE68((u8*)self + 0x210);
}

extern u8 D_00479BBC[];
extern void func_001C85E8(void*);
extern void func_0011AF60(void*, void*);
void func_0015CF38(void* self)
{
    func_001C85E8(self);
    if ((*(u64*)((u8*)self + 0x28) & 0x1000000000000000ULL) == 0)
        func_0011AF60(D_00479BBC, self);
}

extern u8 D_00479BBC[];
extern void func_001C85C0(void*);
extern void func_0011B028(void*, void*);
void func_0015CF88(void* self)
{
    func_001C85C0(self);
    if ((*(u64*)((u8*)self + 0x28) & 0x1000000000000000ULL) == 0)
        func_0011B028(D_00479BBC, self);
}

extern s32 func_002533C0(void*, s32);
extern s32 func_00251B40(void*, s32);
s32 func_0015F650(void* self, s32 arg1)
{
    if (func_002533C0(self, 0x42) == 0)
        return 0;
    return func_00251B40(self, arg1);
}

s32 func_0015F908(u8* p) { u8* q=*(u8**)(p+0x10); return *(s32*)(q+0x134); }


void func_0015C260(u8* self, s32 value)
{
    s32* count = (s32*)(self + 0x18);
    if ((u32)*count < 8) {
        u8* entry = self + 0x1C + *count * 8;
        *(s32*)entry = value;
        *(s32*)(entry + 4) = 0;
        *count = *count + 1;
        u8* interface = *(u8**)(self + 0xEC);
        s16 offset = *(s16*)(interface + 0x30);
        (*(void (**)(u8*))(interface + 0x34))(self + offset);
    }
}

struct State_0015C4A8
{
    u8 pad0[0x5C];
    s32 count;
    s32 values[4];
    u8 pad70[0xEC - 0x70];
    void* callback;
};
struct Callback_0015C4A8
{
    u8 pad0[0x30];
    s16 offset;
    u8 pad1[2];
    void* (*invoke)(Callback_0015C4A8*);
};
void func_0015C4A8(State_0015C4A8* self, s32 value)
{
    if ((u32)self->count < 4)
    {
        s32 count = self->count;
        self->values[count] = value;
        self->count = count + 1;
        Callback_0015C4A8* callback = (Callback_0015C4A8*)self->callback;
        callback->invoke((Callback_0015C4A8*)((u8*)self + callback->offset));
    }
}

void func_0015C688(u8* self, s32 first, s32 second, s32 third)
{
    *(s32*)(self + 0xE0 + 12 * *(s32*)(self + 0xDC)) = first;
    *(s32*)(self + 0xE4 + 12 * *(s32*)(self + 0xDC)) = second;
    *(s32*)(self + 0xE8 + 12 * *(s32*)(self + 0xDC)) = third;
    *(s32*)(self + 0xDC) = *(s32*)(self + 0xDC) + 1;
}

extern f32 D_0036BB98;
extern s32 func_0015F050(void*, s32);
extern s32 func_00251A58(s32, s32);
extern s32 func_00238978(void*);
void func_0015E3D0(void* self)
{
    func_00238978(self);
    func_0015F050(self, 0);
    s32 object = *(s32*)((u8*)self + 0x10);
    f32 value = D_0036BB98;
    *(f32*)((u8*)self + 0x48) = value;
    func_00251A58(object, 0);
}

struct __attribute__((aligned(16))) Quad_0015E628 { u64 low; u64 high; };
extern s32 func_00198D78(Quad_0015E628*, s32, f32, f32, s32);
s32 func_0015E628(void* self)
{
    u8* object = *(u8**)((u8*)self + 0x10);
    if (*(s32*)(object + 0x218) != 0) return 0;
    u8* table = *(u8**)(object + 0x0C);
    s16 offset = *(s16*)(table + 0x120);
    void* (*method)(void*) = *(void* (**)(void*))(table + 0x124);
    Quad_0015E628 quad = *(Quad_0015E628*)((u8*)method(object + offset) + 0x30);
    return func_00198D78(&quad, 0, 100.0f, -350.0f, 0) == 0;
}

u8* func_0015F030(u8* self)
{
    s32 index = *(s32*)(self + 0x3C);
    u8* owner = *(u8**)(self + 0x38);
    u8* table = *(u8**)(owner + 0x48);
    return *(u8**)(table + index * 12 + 8);
}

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
void func_0015DB10(s32 arg0, s32 arg1) {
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

void func_0015E078(s32 arg0, s32 arg1) {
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

struct __attribute__((packed)) FlagValue_15 { u64 value; };
extern FlagValue_15 D_00320868;
void func_0015DD68(void*, s32, u8*, u64, s32);

void func_0015CFD8(u8* self)
{
    if (*(u64*)(self + 0x28) & 0x1000000000000000ULL)
    {
        func_0015DD68(&D_00475480, 3, self, D_00320868.value, 0);
        func_0011AF60((u8*)&D_00475480 + 0x473C, self);
    }
}

extern s32 D_00344088;
void func_001C8970(void*,s32,s32*,s32);
void func_00250BD8(void*);
void func_001F4670(void*,s32);
void* func_00150690(s32,void*,s32,s32);
void func_00162108(void*);
void func_0015F490(u8* self)
{
    func_00250BD8(self);
    func_001C8970(self,4,&D_00344088,0);
    func_001F4670(self,1);
    void* result = func_00150690(3,0,0x6FB,-1);
    *(u8**)(self+0x1888) = self;
    *(void**)(self+0x17D0) = result;
    *(f32*)(self+0x18A4) = 0.5f;
    *(f32*)(self+0x189C) = 3000.0f;
    *(f32*)(self+0x18A0) = 4000.0f;
    func_00162108(self+0x1884);
}

void func_0015EF88(char* self)
{
    s32 index = *(s32*)(self + 0x3C);
    s32 value;
    if (index < *(s32*)(self + 0x40))
    {
        s32 next = index + 1;
        *(s32*)(self + 0x3C) = next;
        value = *(s32*)(*(char**)(*(char**)(self + 0x38) + 0x48) + next * 12);
    }
    else
    {
        value = *(s32*)(*(char**)(*(char**)(self + 0x38) + 0x48) + index * 12);
        *(s32*)(self + 0x3C) = index - 1;
    }
    switch (value)
    {
    case 0:
        func_0015F050(self, 1);
        break;
    case 1:
        func_0015F050(self, 2);
        break;
    }
}

s32 func_001A7A80(void*, s32, f32);
void func_0015FCF8(s32 self)
{
    if (func_001A7A80((void*)func_0015F908((u8*)self), 16, 0.0f) != 0)
    {
        if (*(s32*)(self + 0x40) == 1)
            func_0015FD58((void*)self, 0);
        else
            func_0015FD58((void*)self, 1);
    }
}

void func_0015B6B0(void*, void*);
void func_0015CE68(void* ptr)
{
    char* self = (char*)ptr;
    char* object = *(char**)(self + 0x14);
    typedef char* (*Query)(void*);
    char* holder = (*(Query*)(object + 0xC))(self + *(s16*)(object + 8));
    char* result = *(char**)(holder + 0x40);
    s32 value = result != 0 ? *(s32*)(result + 0xA4) : 0;
    if (*(s32*)(self + 0x18) < value)
    {
        *(s32*)(self + 0x18) = value;
        func_0015B6B0(&D_00475480, self);
    }
}

void func_00252440(void*, s32, void*);
void func_001703C8(u8*, s32, s32);
void func_0015F5D8(u8* self, s32 mode, s32* data)
{
    func_00252440(self, mode, data);
    if (func_002533C0(self, 0x36) == 0) {
        if (mode == 0xC) {
            u8* owner = (u8*)data[0];
            if (owner == self)
                func_001703C8(*(u8**)(owner + 0x10D0), data[1], 1);
        }
    }
}

extern void func_00250E38(u8*);
extern s32 func_001F4458(void*);
extern void func_001F4438(void*, s32);
void func_0015F528(u8* self)
{
    func_00250E38(self);
    func_001F4438(self, func_001F4458(self));
    func_00251A58(self, 1);
    u8* object = *(u8**)(self + 0x1880);
    if (object) {
        u8* table = *(u8**)(object + 0xC);
        typedef void (*Call)(u8*);
        (*(Call*)(table + 0x4C))(object + *(s16*)(table + 0x48));
    }
    u8* state = *(u8**)(self + 0x17E8);
    if (state) *(s32*)(state + 0x19C) = 4;
}

extern s32 func_001C7938();
void func_0015CD50(u8* self)
{
    func_001C7938();
    u32 mode = *(u32*)(self + 0x120);
    if (mode - 1 < 2 && *(s32*)(self + 0x244)) {
        *(s32*)(self + 0x23C) = 0;
        u8* table = *(u8**)(self + 0xC);
        typedef void (*Call)(u8*, s32, s32, s32, s32, s32);
        (*(Call*)(table + 0x1C))(self + *(s16*)(table + 0x18), 9, 0, 0, 0, 0);
    }
    extern void func_0015BEF8(void*);
    func_0015BEF8(self + 0x120);
}

extern FlagValue_15 D_00320868;
extern void func_0015DCD0(void*, void*, u64, s32);
extern void func_0011B028(void*, void*);
void func_0015D048(u8* self)
{
    if (*(u64*)(self + 0x28) & 0x1000000000000000ULL) {
        func_0015DCD0(&D_00475480, self, D_00320868.value, 0);
        func_0011B028((u8*)&D_00475480 + 0x473C, self);
    }
}
