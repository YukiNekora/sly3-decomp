// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"

struct State_00215160 { u8 pad0[0x1D4]; u8* base; s32 count; u8* current; };
void func_00215160(State_00215160* self, s32 value)
{
    s32 index = self->count;
    if (index < 4)
    {
        u8* item = self->base + index * 0x2C;
        self->count = index + 1;
        self->current = item;
        *(s32*)item = value;
    }
}

s32 func_00216020(s32);
s32 func_00217040(s32);
s32 func_002179A0(s32);
s32 func_00217D90(s32);
s32 func_0023C660();
s32 func_0023C970();
s32 func_002171E8(void *, s32);
s32 func_0011E8F0(s32, s32);
extern f32 D_0036BB98;

void func_00214928(void* p)
{
    s32* f = (s32*)((char*)p + 0x550);
    func_0023C970();
    *f = 0;
}

void func_00214978(void* p, s32 v)
{
    s32 n = *(s32*)((char*)p + 0x530);
    if ((u32)n < 4) {
        *(s32*)((char*)p + (n << 2) + 0x534) = v;
        *(s32*)((char*)p + 0x530) = n + 1;
    }
}

s32 func_00215158(void* p)
{
    return *(s32*)((char*)p + 0x1DC);
}

void func_00215198(void* p)
{
    *(int*)((char*)p + 0x1dc) = 0;
}

s32 func_002157C0(char* self, s32 i)
{
    return *(s32*)(self + (i << 2) + 0x190);
}

void func_002157D0(char* self, s32 a, s32 b)
{
    s32 x = *(s32*)(self + 0x198);
    s32 y = *(s32*)(self + 0x19C);
    *(s32*)(self + 0x190) = (a < x) ? a : x;
    *(s32*)(self + 0x194) = (b < y) ? b : y;
}

s32 func_002157F8(void* self, s32 index)
{
	return *(s32*)((char*)self + (index << 2) + 0x1A0);
}

s32 func_00215860(s32 base, s32 index)
{
    return *(s32 *)(base + (index << 2) + 0x198);
}

void func_00215FD0(void* self, s32 value)
{
    *(s32*)((char*)self + 0x518) = value;
}

void func_00215FD8(s32 arg0) {
    func_0023C660();
    func_00216020(arg0);
    func_00217D90(arg0);
    func_002179A0(arg0);
    func_00217040(arg0);
}

void func_002172C8(char *self, s32 value)
{
    if (*(s32 *)(self + 0x268) == value) {
        return;
    }
    s32 old = *(s32 *)(self + 0x1c0);
    *(s32 *)(self + 0x268) = value;
    if (old < 2) {
        if (old >= 0) {
            if (value == 0) {
                return;
            }
            func_002171E8(self, -1);
            func_002171E8(self, 1);
        }
    }
}

void func_00217938(char* self)
{
    switch (*(s32*)(self + 0x260)) {
    case 0:
        *(s32*)(self + 0x260) = 1;
        break;
    case 1:
        *(s32*)(self + 0x260) = 0;
        break;
    default:
        *(s32*)(self + 0x260) = func_0011E8F0(0, 1);
        break;
    }
    *(f32*)(self + 0x264) = D_0036BB98;
}


extern void func_001F3D48();

extern s32 func_001F42E8(u8*, ...);

s32 func_00214320(u8* self, s32 a1) ;

s32 func_00214320(u8* self, s32 a1) { if (*(s32*)(self + 0x1B0) == 5 && D_0036BB98 - *(f32*)(self + 0x1B4) <= 3.0f) return 1; return func_001F42E8(self, a1); }

void func_00214820(s32 p0, s32 p1) { func_001F3D48(); *(f32*)((u8*)(p1) + 0x54) = *(f32*)((u8*)(p0) + 0x220); }

void func_00214950(u8* a, s32 v) { u32 n = *(u32*)(a+0x51C); if (n < 0x4) { *(s32*)(a + (n<<2) + 0x520) = v; *(u32*)(a+0x51C) = n + 1; } }


u8* func_002151A0(u8* self, s32 value)
{
    u8* result = 0;
    for (s32 index = 0; index < *(s32*)(self + 0x1d8); ++index) {
        u8* entry = *(u8**)(self + 0x1d4) + index * 0x2c;
        if (*(s32*)entry == value) result = entry;
    }
    return result;
}

extern f32 D_0036BB9C, D_00325EA8[];
extern f32 func_0011E598(f32, f32, f32, f32*, f32*);

void func_00216318(u8* self)
{
    func_0011E598(*(f32*)(self + 0x224), D_00325EA8[1],
                  D_0036BB9C, D_00325EA8, 0);
}

extern void func_00215388(void*,s32);
void func_002151E8(u8* self)
{
    if (*(s32*)(self+0x1b8)!=1) return;
    u8* p=*(u8**)(self+0x4f0);
    if (!p) return;
    u8* table=*(u8**)p;
    typedef s32 (*Call)(u8*);
    s32 result=(*(Call*)(table+0xc))(p+*(s16*)(table+8));
    func_00215388(self,result);
}

void func_00215958(u8*);
void func_002158F0(u8* self, u8* next)
{
    u8* old = *(u8**)(self + 0x1A8);
    if (old == next)
        return;
    if (old != 0)
    {
        u8* table = *(u8**)(old + 0xC);
        typedef void (*Call)(u8*);
        ((Call)*(u32*)(table + 0x1B4))(old + *(s16*)(table + 0x1B0));
    }
    *(u8**)(self + 0x1A8) = next;
    if (next != 0)
        *(u8**)(next + 0x13C) = self;
    func_00215958(self);
}

extern void func_0023EDD8();
extern s32 func_0013B500(void*, s32);
extern void func_00214DA8(void*, s32, void*, s32, void*);
void func_00214F88(u8* self, u8* other, void* context)
{
    func_0023EDD8();
    if (*(s32*)(self + 0x564) && (u32)self < (u32)other &&
        func_0013B500(other, 0x58)) {
        s32 count = *(s32*)(other + 0x564);
        if (count)
            func_00214DA8(*(void**)(self + 0x560), *(s32*)(self + 0x564),
                          *(void**)(other + 0x560), count, context);
    }
}

extern f32 D_0036BB98;
extern void func_00215388(u8*, s32);
void func_002155F0(u8* self)
{
    if (*(s32*)(self + 0x4F4) != -1) {
        if (*(f32*)(self + 0x4FC) < D_0036BB98 - *(f32*)(self + 0x4F8))
            func_00215388(self, -1);
    }
}
