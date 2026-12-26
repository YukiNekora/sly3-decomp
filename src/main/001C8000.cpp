// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"


s32 func_001C8B58(u8* self, s32 value)
{
    s32 flag = *(s32*)(self + 0x3C);
    if (((flag ^ 1) & 1) == 0)
    {
        s32 result = flag | value;
        *(s32*)(self + 0x3C) = result;
        return result;
    }
    s32 result = *(s32*)flag | value;
    *(s32*)flag = result;
    return result;
}

s32 func_0025D708(s32 *, s32);
extern s32 D_00475480;
s32 func_0025D5E8(s32 *, s32);
s32 func_0011E118(s32 *);
extern s32 D_00479DF0;
s32 func_0011E1F0(s32 *, s32);
void func_001C9A98(s32,s32);
void func_001CB080(s32,s32);
void func_001CB758(s32,s32);
s32 func_001CAB30();
extern f32 D_0036BB98;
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
s32 func_00293920(s32);
s32 func_0029FD20(s32 *, s32 *);
s32 func_0029FDE8(s32 *, s32, s32);
extern s32 D_002C0250;
extern s32 *D_0036BD38;
extern s32 D_002C45C0;
extern s32 *D_0036BD3C;

void func_001C8238(void) {

}

void func_001C8240(void) {

}

void func_001C8580(void) {

}

void func_001C8588(void) {

}

void func_001C85A0(void) {

}

void func_001C85B8(void) {

}

void func_001C85C0(s32 arg0) {
    func_0025D708(&D_00475480, arg0);
}

void func_001C85E8(s32 arg0) {
    func_0025D5E8(&D_00475480, arg0);
}

void func_001C9288(s8* self, s8 value)
{
    *(s8*)(self + 0x2C) = value;
}

s32 func_001C9330(void* p)
{
    u64 v = *(u64*)((char*)p + 0x28);
    return (s32)(v >> 54) & 1;
}

s32 func_001C9410(void) {
    return 0;
}

void func_001C9418(void) {

}

void func_001C9420(void) {

}

s32 func_001C99E0(void* p)
{
    s32 v = *(s32*)((char*)p + 0x10) + 1;
    *(s32*)((char*)p + 0x10) = v;
    return v;
}

void func_001C9A50(void) {
    func_0011E118(&D_00479DF0);
}

void func_001C9A70(s32 arg0) {
    func_0011E1F0(&D_00479DF0, arg0);
}

void func_001C9A98(s32 arg0, s32 arg1) {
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

void func_001C9BD0(void) {
    func_001C9A98(1, 0xFFFF);
}

void func_001CA030(char* self, s32 value)
{
    s32 old = *(s32*)(self + 0x1C8);
    if (old != value) {
        *(s32*)(self + 0x1C8) = value;
        f32* p = (f32*)(self + 0x1D4);
        if (value != 0) {
            *p = D_0036BB98;
        } else {
            *p = 3.402823466e+38f;
        }
        func_001CAB30();
    }
}

void func_001CB080(s32 arg0, s32 arg1) {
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

void func_001CB1B8(void) {
    func_001CB080(1, 0xFFFF);
}

void func_001CB540(void) {
    *D_0036BD38 |= 0x40;
    func_00293920(0);
    func_0029FD20(D_0036BD38, &D_002C0250);
    func_0029FDE8(D_0036BD38, 0, 0);
    *D_0036BD38 &= ~0x40;
}

void func_001CB5B0(void) {
    *D_0036BD3C |= 0x40;
    func_00293920(0);
    func_0029FD20(D_0036BD3C, &D_002C45C0);
    func_0029FDE8(D_0036BD3C, 0, 0);
    *D_0036BD3C &= ~0x40;
}

void func_001CB758(s32 arg0, s32 arg1) {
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

void func_001CB890(void) {
    func_001CB758(1, 0xFFFF);
}


extern f32 D_003212DC;

extern u8 D_003174C0[];

extern u8 D_0036C700[];

extern void func_001854C8(u8*, s32, void*);

extern void func_0013BB58(void*, s32);

void func_001C86B8(void* a0, s32 a1) ;

void func_001C86B8(void* a0, s32 a1) { func_0013BB58(a0, a1); switch (a1) { case 5: func_001854C8(D_0036C700, 0x1D, a0); break; case 6: func_001854C8(D_0036C700, 0x1E, a0); break; } }

void* func_001C87B0() { return &D_003174C0; }

s32 func_001C9100(u8* a) { s64 v = *(u64*)((u8*)a + 0x28); s64 r = (v << 12) >> 60; return (s32)r; }

s32 func_001C8738(void* self)
{
    s32 result = -1;
    u8* node = *(u8**)((u8*)self + 0x38);
    while (node != 0 && *(void**)(node + 0x10) == self) {
        result = *(s32*)(node + 0x8);
        node = *(u8**)(node + 0x4);
    }
    return result;
}

extern void func_001CAC30(void*, s32);
extern void func_001F4B00(void*, s32, void*);
void func_001CAF30(u8* self, s32 value)
{
    *(s32*)(self + 0x1F0) = value;
    func_001CAC30(self, 1);
    func_001F4B00(&D_00475480, 0, self);
}

void func_001C3D78(u8* self, u8* other) {
    *(u32*)(other + 0x6C) |= 1;
    s32 value = *(s32*)(self + 4);
    if (value == 5) *(s32*)(other + 0x54) = 0;
    else if (value < 5) return;
    else if (value >= 14) return;
    else if (value >= 9) *(s32*)(other + 0x54) = 0;
}


void func_001C8EF8(u8* p) { u8* q=*(u8**)(p+0xC); void (*fn)(u8*)=*(void (**)(u8*))(q+0x16C); fn(p+*(s16*)(q+0x168)); }

// SPDX-License-Identifier: AGPL-3.0-or-later
typedef long long v2l_001C85A8 __attribute__((vector_size(16)));
extern v2l_001C85A8 D_00317560;
v2l_001C85A8 func_001C85A8(void)
{
    return D_00317560;
}

v2l_001C85A8 func_001C8590(void)
{
    return D_00317560;
}

struct Values_1CAFC8
{
#ifdef SLY3_PAL
    u8 pad[0x214];
#else
    u8 pad[0x20C];
#endif
    s32 values[3];
};

s32 func_001CAFC8(Values_1CAFC8* self)
{
    u32 index = 0;
    do
    {
        s32 value = self->values[index];
        if (value < 7)
        {
            if (value < 5)
                return 0;
        }
        else
            return 0;
        ++index;
    } while (index < 3);
    return 1;
}

struct ReadTable_001C8FB0 { u8 pad[0x128]; s16 offset; u8 pad2[2]; void*(*first)(void*,void*); };
struct ReadObject_001C8FB0 { u8 pad[12]; ReadTable_001C8FB0* table; };
struct WriteTable_001C8FB0 { u8 pad[0x158]; s16 offset; u8 pad2[2]; void(*second)(void*,void*,void*); };
struct WriteObject_001C8FB0 { u8 pad[12]; WriteTable_001C8FB0* table; };
void func_001C8FB0(WriteObject_001C8FB0* p,ReadObject_001C8FB0* arg)
{
    u32 buf[16];
    void* r=arg->table->first((u8*)arg+arg->table->offset,buf);
    p->table->second((u8*)p+p->table->offset,r,buf);
}

void func_001CAF70(u8* p, s32 x, s32 y, s32 z)
{
    *(f32*)(p + 0x1E4) = ((f32)x + (f32)x) * 0.03141593f;
    *(f32*)(p + 0x1E8) = ((f32)y + (f32)y) * 0.03141593f;
    *(f32*)(p + 0x1EC) = ((f32)z + (f32)z) * 0.03141593f;
}

typedef long long Vec4_1C8548 __attribute__((vector_size(16)));
Vec4_1C8548 func_001C8548(s32 index)
{
    f32 components[4] __attribute__((aligned(16)));
    components[3] = 0.0f;
    components[2] = 0.0f;
    components[1] = 0.0f;
    components[0] = 0.0f;
    components[index] = 1.0f;
    return *(Vec4_1C8548*)components;
}

extern void func_002BAA50(void*,s32);
extern void func_002BBF40(void*,s32);
extern void func_0013BDE0(void*);
extern void func_002BE578(void*,s32);
extern void func_002BEAD8(void*,s32);
extern void func_002BF240(void*,s32);
void func_001C99F0(u8* self)
{
    s32 count=*(s32*)(self+0x10)-1;
    *(s32*)(self+0x10)=count;
    if (count>0) return;
    func_002BAA50(self,0);
    func_002BBF40(self+4,0);
    func_0013BDE0(self);
    if (self) func_002BE578(self,3);
}

typedef void (*Callback_1C93)(void*,s32);
void func_001C93A8(u8* self)
{
    if (*(u64*)(self+0x28) & 0x0800000000000000ULL)
    {
        u8* table = *(u8**)(self+0xC);
        ((Callback_1C93)*(u32*)(table+0xF4))(self+*(s16*)(table+0xF0),0);
        table = *(u8**)(self+0xC);
        ((Callback_1C93)*(u32*)(table+0xEC))(self+*(s16*)(table+0xE8),0);
    }
}

void func_001C88D8(u8* self, s32 value)
{
    u8** entries;
    u8* table = *(u8**)(self + 0xC);
    typedef s32 (*Collect)(u8*, u8***);
    s32 count = (*(Collect*)(table + 0x10C))(self + *(s16*)(table + 0x108), &entries);
    for (s32 i = 0; i < count; i++) {
        u8* item = entries[i];
        u8* info = *(u8**)(item + 0xC);
        typedef void (*Call)(u8*, s32);
        (*(Call*)(info + 0x154))(item + *(s16*)(info + 0x150), value);
    }
}

extern void func_001F4548();
extern void func_001CAC30(u8*, s32);
void func_001CAAC0(u8* self, s32 value)
{
    func_001F4548();
    if (value == -1) {
        s32 mode = *(s32*)(self + 0x1B4);
        if (mode < 6) {
            if (mode >= 4) {
                func_001CAC30(self, 5);
                return;
            }
        }
        func_001CAC30(self, 0);
    }
}

struct Dispatch_1C8658 {
    u8 pad0[0xD0];
    s16 adjustment;
    u16 pad1;
    s32 (*query)(void*);
};

struct State_1C8658 {
    u8 pad0[0xC];
    Dispatch_1C8658* dispatch;
    u8 pad1[0x18];
    u64 flags;
};

extern s32 D_00479310;
extern s32 func_0011B0C0(s32*, s32);

s32 func_001C8658(State_1C8658* self)
{
    s32 result;
    if (self->flags & 0x1000000000000000ULL) {
        Dispatch_1C8658* dispatch = self->dispatch;
        result = dispatch->query((u8*)self + dispatch->adjustment);
    } else {
        result = 0;
    }
    return result != 0 ? func_0011B0C0(&D_00479310, result) : 0;
}

extern void func_001F3C48(void*);
extern void func_00239FE0(void*, s32);
extern f32 D_003237C4;

void func_001C9D10(u8* self)
{
    func_001F3C48(self);
    func_001CAC30(self, -1);
    func_001CAC30(self, 0);
    f32 initial = D_003237C4;
    void* state = *(void**)(self + 0x25C);
#ifdef SLY3_PAL
    *(s32*)(self + 0x20C) = 0;
    *(s32*)(self + 0x210) = 0;
#endif
    *(s32*)(self + 0x1D0) = 1;
    *(f32*)(self + 0x1D4) = initial;
    if (state != 0)
        func_00239FE0(state, 0x753);
}

extern void func_001F3B50(u8*);
extern void func_001CB008(u8*);
extern f32 D_003237C0;

void func_001C9BF0(u8* self)
{
    func_001F3B50(self);
    f32 initial = D_003237C0;
    *(s32*)(self + 0x1B4) = -1;
    *(s32*)(self + 0x1C4) = -1;
    *(s32*)(self + 0x1E0) = -1;
    *(s32*)(self + 0x1D0) = 1;
    *(f32*)(self + 0x1D4) = initial;
    func_001CB008(self);
    func_001CAF70(self, 0x55, 0x14, 0x4B);
}

extern void func_001F3BF8(u8*);
extern s32 func_001C8970(void*, s32, s32*, s32);
extern s32 D_00345860;
extern void* func_00130078(void*, void*, void*, void*, void*, v2l_001C85A8);
extern void func_0023AAE8(u8*, s32, s32, s32, u8**);

void func_001C9C58(u8* self)
{
    func_001F3BF8(self);
    func_001C8970(self, 9, &D_00345860, 0);
    u8* matrix = *(u8**)(*(u8**)(self + 0x190) + 0x4C);
    *(v2l_001C85A8*)(self + 0x220) = *(v2l_001C85A8*)matrix;
    *(v2l_001C85A8*)(self + 0x230) = *(v2l_001C85A8*)(matrix + 0x10);
    *(v2l_001C85A8*)(self + 0x240) = *(v2l_001C85A8*)(matrix + 0x20);
    u8* owner = *(u8**)(self + 0x194);
    void* result = func_00130078(owner, *(void**)(owner + 0x4C), 0, (void*)8, (void*)2, D_00317560);
    *(void**)(self + 0x250) = result;
    func_0023AAE8(*(u8**)(self + 0x198), (s32)self, -1, 0, (u8**)(self + 0x1C0));
    func_0023AAE8(*(u8**)(self + 0x258), *(s32*)(self + 0x254), 0x753, 0, (u8**)(self + 0x25C));
}
