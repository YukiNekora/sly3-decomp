// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"

s32 func_0021C0F0(s32 *);
extern s32 D_004793C8;
s32 func_001CEFC8(s32, s32, s32, s32);
s32 func_002A2648(s32);
s32 func_002A27B8(s32, s32, s32);
s32 func_002A28D0(s32, s32, s32);
s32 func_0021EB88();
s32 func_00150630(s32 *, s32);
s32 func_00271730(s32, s32);
extern s32 D_00375220;
extern s32 D_00475480;
s32 func_001D45B0(s32 *);
extern s32 D_0046F550;
void func_001D2228(s32, s32);
extern s32 D_00388C44;
extern s32 D_00388C48;
void func_001D26D0();
void func_001D2720();
s32 func_001D2818(s32);
extern f32 D_0036BBD8;
void func_001D2970(s32, s32);
void func_001D2AC8(s32, s32);
s32 func_001D2ED0(void *, s32);
s32 func_001D3AE8();
s32 func_001A99D0(void *, s32);
s32 func_0021DD58();
s32 func_001CEFB8(s32 *);
s32 func_001D2100(void *);
s32 func_0021EBE0();
extern s32 D_00388BF0;
s32 func_0017E1B8(s32 *, s32, s32, s32);

struct S_1D2DF8 { u8 pad[0x38]; s32 x38; };
struct S_001D3918 { u8 pad0[0x30]; s32 x30; u8 pad34[0x38-0x34]; s32 x38; u8 pad3C[0x1FC-0x3C]; s32 x1FC; s32 x200; };
typedef struct S { u32 f0; void* f4; void* f8; } S;
extern void func_00271448(u8*, u8*, s32);
extern void func_00271448(u8*, u8*, u8*, u8*, s32);
extern void func_00271448(u8*, u8*, s32, s32);
extern u8 D_00468D30[];
extern void func_00271448(u8*, u8*, void*);
struct ResourceState_75290
{
    u8 pad[8];
    s32 state;
    u8 reserved[0x13950 - 12];
    s32 current;
    u32 unused;
    s32 next;
};
extern ResourceState_75290 D_00375290;
extern u8 D_004BC268[];
extern s32 func_001CFDF8(u8*);
extern void* func_0025E6D0(u8*);
extern void func_00271828(u8*, u8*);
extern void func_00271448(u8*, u8*, u8*, u8*);
extern void func_00271448(u8*, u8*, s32, s32, s32);
extern u8 D_0046FC30[];
extern u8 D_00323DB0[];
extern u8 D_00323DC8[];
extern u8 D_00323DB8[];
extern s32 func_0021DD30(u8*);
extern void* func_0025E198(u8*);
extern void* func_00222410(void*);
extern void* func_00150630(u8*, void*);
extern void func_00271730(u8*, void*);
extern s32 func_001D4658(void* self);
extern void func_001D3AE8(void* self);
extern void func_001D2818(void* self);
extern void* func_001D2470(void*);
extern void* func_001D25B0(void*);
extern u8 D_0035C830[];
extern void func_0021EBA8(void*);
extern void func_0021EB00(void*);
extern void func_001D2898(void* dst, void* src, u32 n);
extern void* func_001D2538(s32* a);
extern u8 D_0036C700[];
extern void func_001854C8(u8*, s32, void*);
extern u8 D_0036BB98[];
extern void func_0021DDC0();
extern s32 func_0025E150();
extern void func_00165548(u8*, s32, f32);
extern void func_001A93C8(u8*, s32, void*);
extern s32 func_0021DD30(void*);
extern void func_001A9420(u8*, s32, void*);
extern void func_0021DE60(void*);
void func_001D2D90() ;
void func_001D2DF8(S_1D2DF8* a0) ;
void func_001D27F0(s32 v) ;
struct Packed64 { u64 x; } __attribute__((packed));
void* func_001D24D0(Packed64* a, void* src) ;
void* func_001D2608(Packed64* a, void* src) ;
void func_001D3AE8(S_001D3918* self);
void func_001D3B28(S_001D3918* self);
void func_001D1BF0(u8* a0);
void func_001D3A90(S_001D3918* self);
void func_001D2818();
void* func_001D2080(u8* s);
s32 func_001D0630(void) {
    func_0021C0F0(&D_004793C8);
    return 0;
}

s32 func_001D08C8(s32 arg0, s32 arg1) {
    return func_001CEFC8(arg0 + 0x13960, func_002A2648(arg1), 3, 0);
}

s32 func_001D0918(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    return func_001CEFC8(arg0 + 0x13960, func_002A27B8(arg1, arg2, arg3), 5, arg4);
}

s32 func_001D0970(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    return func_001CEFC8(arg0 + 0x13960, func_002A28D0(arg1, arg2, arg3), 6, arg4);
}

void func_001D0BB0(void) {
    func_0021EB88();
}

void func_001D0D10(void* p, s32 value)
{
    if (value != *(s32*)((char*)p + 0x38)) {
        *(s32*)((char*)p + 0x38) = value;
        *(f32*)((char*)p + 0x3C) = D_0036BBD8;
    }
}

void func_001D1A70(s32 arg0) {
    func_00271730(arg0, func_00150630(&D_00475480, D_00375220));
}

void func_001D1B98(s32 arg0) {
    func_00271730(arg0, func_00150630(&D_00475480, func_001D45B0(&D_0046F550)));
}

void func_001D2178(char *arg0)
{
    char *temp_v1;

    func_0021EBE0();
    temp_v1 = *(char **)(arg0 + 0x34);
    if (temp_v1 != 0) {
        if (*(s32 *)(temp_v1 + 0x48) == 2 && *(s32 *)(temp_v1 + 0x54) == *(s32 *)(temp_v1 + 0x48) && D_0036BBD8 - *(f32 *)(temp_v1 + 0x4C) > 1.0f) {
            if (func_001CEFB8(&D_00388BF0) == 0) {
                func_001D2100(arg0);
            }
        }
    }
}

void func_001D2208(void* self, s32 value)
{
    s32 old = *(s32*)((char*)self + 0x38);
    if (value != old) {
        *(s32*)((char*)self + 0x38) = value;
        *(f32*)((char*)self + 0x3C) = D_0036BBD8;
    }
}

void func_001D23A0(void) {
    func_001D2228(1, 0xFFFF);
}

void func_001D23C0(void) {
    func_001D2228(0, 0xFFFF);
}

s32 func_001D23E0(void) {
    return D_00388C48 - D_00388C44;
}

void func_001D2468(s32 size) {

}

s32 func_001D2770(s32 arg0) {
    func_001D26D0();
    return arg0;
}

void func_001D2798(s32 arg0, s32 arg1) {
    func_001D2720();
    if (arg1 & 1) {
        func_001D2818(arg0);
    }
}

s32 func_001D27E0(void) {
    return 0;
}

void func_001D27E8(void) {

}

void func_001D2AA8(void) {
    func_001D2970(1, 0xFFFF);
}

void func_001D2C00(void) {
    func_001D2AC8(1, 0xFFFF);
}

void func_001D2C20(char *self)
{
    *(s32 *)(self + 0x30) = func_0017E1B8(&D_00475480, 0x405, 0x420, 0);
    *(s32 *)(self + 0x34) = func_0017E1B8(&D_00475480, 0x405, 0x421, 0);
    *(s32 *)(self + 0x200) = -1;
    *(s32 *)(self + 0x1FC) = 0;
}

void func_001D2D10(void *self)
{
    func_001D3AE8();
    func_001D2ED0(self, 0);
    *(s32 *)((char *)self + 0x30) = 0;
}

void func_001D2D48(char *self, s32 value) {
    func_0021DD58();
    if (value != 0) {
        func_001A99D0(self + 0x204, *(s32 *)(self + 0x1C));
    }
}

void func_001D3810(void) {

}


#ifdef SLY3_PAL
extern u8 pal_D_004712B0[], pal_D_00375D10[], pal_D_004BD8E8[];
extern u8 pal_D_0046A3B0[], pal_D_00389688[];
extern void pal_func_001D1F98(u16*, u8*);
extern int func_00271700(u16*);
void func_001D1BF0(u8* output)
{
    if (func_0021DD30(pal_D_004712B0))
        return;
    u8* source = func_001CFDF8(pal_D_00375D10) ? pal_D_004BD8E8 : pal_D_0046A3B0;
    u16* buffer = (u16*)pal_D_00389688;
    if (!func_00271700(buffer))
        pal_func_001D1F98(buffer, source);
    func_00271730(output, buffer);
}
#else
void func_001D1BF0(u8* a0) { if (func_0021DD30(D_0046FC30)) return; u8* s = func_001CFDF8((u8*)&D_00375290) ? D_004BC268 : D_00468D30; u8* base = (u8*)&D_00475480; void* v = func_0025E198(s); void* w = func_00222410(v); void* r = func_00150630(base, w); func_00271730(a0, r); func_00271828(a0, D_00323DB0); u8* fmt = D_00323DB8; void* r2 = func_0025E6D0(s); u8 buf[0x20]; func_00271448(buf, fmt, r2); func_00271828(a0, buf); }
#endif
void* func_001D2080(u8* s) { func_0021EB00(s); *(s32*)(s+0x30)=0x6A5; *(void**)(s+0xC)=&D_0035C830; func_0021EBA8(s); return s; }
void* func_001D24D0(Packed64* a, void* src) { Packed64 local = *a; void* p = func_001D2470(&local); if (p) func_001D2898(p, src, *(u32*)a); return p; }
void* func_001D2608(Packed64* a, void* src) { Packed64 local = *a; void* p = func_001D25B0(&local); if (p) func_001D2898(p, src, *(u32*)a); return p; }
void func_001D27F0(s32 v) { s32 local[2]; local[1]=0x10; local[0]=v; func_001D2538(local); }
void func_001D2818() {}
void func_001D2D90() { func_0021DDC0(); s32 v = func_0025E150(); if (v != 1) func_00165548(D_0036BB98, 0, 0.0f); func_001A93C8((u8*)&D_00475480, -1, 0); func_001854C8(D_0036C700, 0x3A, 0); }
void func_001D2DF8(S_1D2DF8* a0) { if (!func_0021DD30(a0)) return; a0->x38 = 0; func_00165548(D_0036BB98, 0, 1.0f); func_001A9420((u8*)&D_00475480, -1, 0); func_001854C8(D_0036C700, 0x3E, 0); func_0021DE60(a0); }
void func_001D3A90(S_001D3918* self) { if (self->x1FC == 7) { func_001D2ED0(self, 2); if (func_001D4658(self)) { s32 v = self->x38 - 1; self->x38 = v; self->x200 = v; } } }
void func_001D3AE8(S_001D3918* self) { if (self->x1FC == 7) { if (self->x38 >= 2) self->x38 = 1; func_001D2ED0(self, 8); } }
void func_001D3B28(S_001D3918* self) { if (self->x1FC == 7) func_001D2ED0(self, 0xB); }

extern s32 func_001CFEF8(s32, s32, s32, s32, void*);
s32 func_001D0058(s32 a0, s32 a1, s32 a2)
{
    s32 value;
    s32 result = func_001CFEF8(a0, a1, 1, a2, &value);
    if (!result)
        return value == 1 ? 0 : 14;
    return result;
}

extern void func_001D0BD0(void*);
extern u8 D_0035C8B0[];
struct ResourceState_751D0
{
    u8 pad[0x58];
    s32 state;
    s32 unused;
    s32 mode;
};
extern ResourceState_751D0 D_003751D0;
extern s32 D_00479630;
extern void func_002BC010(void*, s32, void*);
extern void func_0012BC20(void*);
extern void func_001CFD80(void*);
void func_001D0C08(void*, s32);

extern s32 D_004794EC;
extern void func_0021D010(s32, s32);
extern void func_0018AB08(void*);
void func_001D1648(void);

struct ResourceResult_1D1568 { s32 tag; f32 value; s32 extra[2]; };

void func_001D1568(s32* self)
{
    if (D_00375290.state == 6 && D_003751D0.state == 1)
    {
        u8* slot = (u8*)&D_00375290 + 0x24 + self[2] * 0x6864;
        ResourceResult_1D1568 result;
        func_002BC010(&result, D_004794EC, slot);
        f32 value = result.value;
        func_0012BC20(&result);
        D_00375290.current = (s32)slot;
        if (value == 0.0f)
        {
            func_0021D010((s32)slot, 1);
            func_0018AB08((void*)D_00375290.current);
            return;
        }
        func_0018AB08(slot);
    }
    if (self)
        self[7] |= 2;
}

void func_001D1648(void)
{
    if (D_00375290.state == 6 && D_003751D0.state == 1)
    {
        D_003751D0.mode = 2;
        D_00375290.current = D_00375290.next;
        s32 scratch[4];
        func_002BC010(scratch, D_00479630, D_00468D30);
        s32 result = scratch[1];
        func_0012BC20(scratch);
#ifdef SLY3_PAL
        const s32 complete = 0x2D;
        const s32 retry = 0x24;
#else
        const s32 complete = 0x2F;
        const s32 retry = 0x26;
#endif
        if (result == 0)
            func_001D0C08(&D_003751D0, complete);
        else
        {
            func_001D0C08(&D_003751D0, retry);
            func_001CFD80(&D_00375290);
        }
    }
}

void func_001D1708(s32* self)
{
    if (D_00375290.state == 6 && D_003751D0.state == 1)
    {
        u8* slot = (u8*)&D_00375290 + 0x24 + self[2] * 0x6864;
        ResourceResult_1D1568 result;
        func_002BC010(&result, D_004794EC, slot);
        f32 value = result.value;
        func_0012BC20(&result);
        D_00375290.next = (s32)slot;
        if (value == 0.0f)
            func_001D1648();
        else
#ifdef SLY3_PAL
            func_001D0C08(&D_003751D0, 0x26);
#else
            func_001D0C08(&D_003751D0, 0x28);
#endif
    }
    if (self)
        self[7] |= 2;
}

extern s32 func_001D0D78(void*);
extern void func_002717E0(u8*, const u8*);
extern void func_00271780(u8*, void*);
extern u8 D_00323D80[];
extern u8 D_00323D88[];
extern u8 D_00323D98[];
extern u8 D_00323DA0[];

void func_001D1AB0(u8* output)
{
#ifdef SLY3_PAL
    const s32 first = 0x45, second = 0x43, third = 0x44;
#else
    const s32 first = 0x47, second = 0x45, third = 0x46;
#endif
    s32 state = func_001D0D78(&D_003751D0);
    if (state == 1)
    {
        func_002717E0(output, D_00323D80);
        func_00271780(output, (void*)func_00150630(&D_00475480, first));
    }
    else if (state > 0)
    {
        if (state >= 4) return;
        func_002717E0(output, D_00323D88);
        func_00271780(output, (void*)func_00150630(&D_00475480, second));
        func_00271828(output, D_00323D98);
        func_00271780(output, (void*)func_00150630(&D_00475480, third));
        func_00271828(output, D_00323DA0);
    }
}

void func_001D1E60(u8* output)
{
    s32 state = func_001D45B0(&D_0046F550);
#ifdef SLY3_PAL
    const s32 selected = 0x23, end = 0x2A, first = 0x28, label = 0x4D;
#else
    const s32 selected = 0x25, end = 0x2C, first = 0x2A, label = 0x4F;
#endif
    if (state != selected)
    {
        if (state < selected) return;
        if (state >= end) return;
        if (state < first) return;
    }
    func_00271730(output, (void*)func_00150630(&D_00475480, label));
    func_00271828(output, D_00323DB0);
    func_00271828(output, D_00323DC8);
}

extern void func_00262450(void*, s32);
struct SelectionRow_1D19D0
{
    u32 unused[2];
    void* object;
    u32 reserved[2];
    s32 id;
    u32 tail;
};

extern u8 D_0046F570[];

void func_001D19D0(s32* self)
{
    if (D_003751D0.state != 1)
    {
        func_001D3A90((S_001D3918*)&D_0046F550);
        return;
    }
    if (!func_001D4658(&D_0046F550))
        return;
    s32 index = *((s32*)&D_0046F550 + 14);
    SelectionRow_1D19D0* row = (SelectionRow_1D19D0*)D_0046F570 + index;
    if (row->id == self[2])
        func_00262450(row->object, self[2] + 0x699);
    else
        func_00262450(row->object, self[2] + 0x696);
}

extern void func_001CFB40(s32, s32, u8*);
s32 func_001D09C8(s32, s32, s32, s32);
s32 func_001D0860(s32*, s32, s32, s32);
s32 func_001D08C8(s32, s32);


s32 func_001D0508(s32 self, s32 value)
{
    u8 scratch[0x50];
    func_001CFB40(self, value, scratch);
    s32 handle = -1;
    s32 status = func_001D0860((s32*)self, (s32)scratch, 1, (s32)&handle);
    if (status == 0)
    {
        func_001D08C8(self, handle);
        return 0;
    }
    return func_001D09C8(self, (s32)scratch, value, 0x6808);
}

extern void func_00292034(void*, s32, s32);
s32 func_001D0A68(s32, s32, s32, s32);

s32 func_001D0588(s32 self, s32 buffer)
{
    u8 scratch[0x50];
    func_00292034((void*)buffer, 0, 0x6864);
    func_001CFB40(self, buffer, scratch);
    s32 status = func_001D0058(self, (s32)scratch, buffer + 0x6808);
    if (status != 0)
        return status;
    if ((*(u32*)(buffer + 0x6850) & 0xD4) != 4)
        return 0x14;
    if (*(s32*)(buffer + 0x684C) != 0x6808)
        return 0x1C;
    return func_001D0A68(self, (s32)scratch, buffer, 0x6808);
}

extern s32 func_002A2B68(s32, s32, s32*, s32*, s32*);
s32 func_001D0760(s32* self, s32* output)
{
    s32* registry = (s32*)((u8*)self + 0x13960);
    s32 result = func_002A2B68(self[0], self[1], self + 6, self + 7, self + 8);
    s32 status = func_001CEFC8((s32)registry, result, 1, 0);
    switch (status)
    {
    case 9:
        status = 0;
        break;
    case 10:
        status = 12;
        break;
    }
    if (status == 0) *output = self[7] << 10;
    else *output = 0;
    return status;
}

extern void* func_002A2610(void*, s32, s32);
extern void* func_002A24E8(void*, s32, s32, s32);
extern s32 func_002A2F10(s32, s32, s32);

s32 func_001D0808(s32* self, s32 value)
{
    s32* registry = (s32*)((u8*)self + 0x13960);
    s32 result = (s32)func_002A2610((void*)self[0], self[1], value);
    s32 status = func_001CEFC8((s32)registry, result, 0xB, 0);
    return status == 0x18 ? 0 : status;
}

s32 func_001D0860(s32* self, s32 a, s32 b, s32 c)
{
    s32* registry = (s32*)((u8*)self + 0x13960);
    s32 result = (s32)func_002A24E8((void*)self[0], self[1], a, b);
    return func_001CEFC8((s32)registry, result, 2, c);
}

s32 func_001D0B08(s32* self, s32 value)
{
    s32* registry = (s32*)((u8*)self + 0x13960);
    s32 result = func_002A2F10(self[0], self[1], value);
    s32 status = func_001CEFC8((s32)registry, result, 0xF, 0);
    return status == 0xE ? 0 : status;
}


void* func_001D0B60(u8* p) { func_0021EB00(p); *(void**)(p+0xC)=D_0035C8B0; *(s32*)(p+0x30)=0x5BA; *(s32*)(p+0x50)=-1; func_001D0BD0(p); return p; }

extern void func_001D2ED0(u8*, s32);
void func_001D3918(u8* self) {
    if (*(s32*)(self + 0x1FC) == 7) {
        func_001D2ED0(self, 3);
        *(s32*)(self + 0x200) = *(s32*)(self + 0x38) - 1;
    }
}

extern void func_00152DC0(u8*, s32);
extern void func_001E4A20(u8*, s32);
void func_001DD8C0(u8* self, s32 value) {
    func_00152DC0(self, value);
    if (value == -1) {
        func_001E4A20(self, 0);
    }
}

extern void func_001DE690(u8*, s32);
extern void func_0024E920(u8*, s32);
void func_001DF838(u8* self, s32 value) {
    if (*(u8**)(self + 0x153C)) {
        *(s32*)(self + 0x1540) = value;
        *(s32*)(self + 0x1588) = 1;
        func_001DE690(self, 4);
        func_0024E920(self, *(s32*)(*(u8**)(self + 0x1540) + 0x190));
    }
}

void func_001DF7E8(u8* self, s32 value) {
    if (*(u8**)(self + 0x153C)) {
        *(s32*)(self + 0x1540) = value;
        *(s32*)(self + 0x1588) = 0;
        func_001DE690(self, 4);
        func_0024E920(self, *(s32*)(*(u8**)(self + 0x1540) + 0x190));
    }
}

s32 func_001D2138(u8* self) {
    u8* state = *(u8**)(self + 0x34);
    if (!state) return 0;
    if (*(s32*)(state + 0x48) < 2) {
        if (*(s32*)(state + 0x54) < 2) return 0;
    }
    return 1;
}

extern void func_001D0C08(void*, s32);
s32 func_001D09C8(s32 self, s32 buffer, s32 value, s32 size)
{
    struct { s32 handle; s32 count; } result;
    result.handle = -1;
    s32 status = func_001D0860((s32*)self, buffer, 0x202, (s32)&result.handle);
    if (status != 0)
        return status;
    status = func_001D0970(self, result.handle, value, size, (s32)&result.count);
    if (status == 0 && result.count != size)
        status = 7;
    func_001D08C8(self, result.handle);
    return status;
}

s32 func_001D0A68(s32 self, s32 buffer, s32 value, s32 size)
{
    struct { s32 handle; s32 count; } result;
    result.handle = -1;
    s32 status = func_001D0860((s32*)self, buffer, 1, (s32)&result.handle);
    if (status != 0)
        return status;
    status = func_001D0918(self, result.handle, value, size, (s32)&result.count);
    if (status == 0 && result.count != size)
        status = 8;
    func_001D08C8(self, result.handle);
    return status;
}


void func_001D0BD0(u8* self)
{
    if (*(s32*)(self + 0x34) && *(s32*)(self + 0x50) != -1)
        func_001D0C08(self, *(s32*)(self + 0x50));
}

void func_001D0C08(void* object, s32 mode)
{
    u8* self = (u8*)object;
    if (*(s32*)(self + 0x50) != mode)
    {
        *(s32*)(self + 0x50) = mode;
        *(f32*)(self + 0x54) = D_0036BBD8;
    }
    if (!func_0021DD30(self))
    {
        u8* table = *(u8**)(self + 0xC);
        void (*callback)(u8*, s32) = *(void (**)(u8*, s32))(table + 0x54);
        callback(self + *(s16*)(table + 0x50), 0);
    }
    u8* child = *(u8**)(self + 0x34);
    if (child)
    {
        u8* table = *(u8**)(child + 0xC);
        void (*callback)(u8*) = *(void (**)(u8*))(table + 0x1C4);
        callback(child + *(s16*)(table + 0x1C0));
    }
}

extern s32 D_0046FC80;

void func_001D0C88(void* object)
{
    u8* self = (u8*)object;
    if (*(s32*)(self + 0x50) != -1)
    {
        *(s32*)(self + 0x50) = -1;
        *(f32*)(self + 0x54) = D_0036BBD8;
    }
    if (func_0021DD30(self))
    {
        u8* table = *(u8**)(self + 0xC);
        void (*callback)(u8*) = *(void (**)(u8*))(table + 0x5C);
        callback(self + *(s16*)(table + 0x58));
    }
    u8* child = *(u8**)(self + 0x34);
    if (child)
    {
        u8* table = *(u8**)(child + 0xC);
        void (*callback)(u8*) = *(void (**)(u8*))(table + 0x1B4);
        callback(child + *(s16*)(table + 0x1B0));
    }
    D_0046FC80 = 0;
}


void func_001D20C8(void* self) {
    void* node = *(void**)((u8*)self + 0x34);
    if (node != 0) {
        void* dispatch = *(void**)((u8*)node + 0xC);
        s16 offset = *(s16*)((u8*)dispatch + 0x1C0);
        void (*method)(void*) = *(void (**)(void*))((u8*)dispatch + 0x1C4);
        method((u8*)node + offset);
    }
}


void func_001D2100(u8* self)
{
    u8* object = *(u8**)(self + 0x34);
    if (object)
    {
        u8* table = *(u8**)(object + 0xC);
        s16 offset = *(s16*)(table + 0x1B0);
        void (*callback)(u8*) = *(void (**)(u8*))(table + 0x1B4);
        callback(object + offset);
    }
}

extern s32 D_00388C40, D_00388C44;
void func_001D2598()
{
    D_00388C44 = D_00388C40;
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
extern void func_002BE6C0(void*, s32);
extern void func_002BE6A0(void*, s32);
extern u8 D_00375240[];

void func_001D2228(s32 self, s32 mode)
{
    if (mode == 0xFFFF)
    {
        if (self)
        {
            func_001D0B60((u8*)&D_003751D0);
            func_001D2080(D_00375240);
            s32 temp_v0, temp_v0_2, temp_v0_3, temp_v0_4, temp_v0_5, temp_v0_6;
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
        else
        {
            func_002BE6C0(D_00375240, 2);
            func_002BE6A0(&D_003751D0, 2);
        }
    }
}

void func_001D2970(s32 arg0, s32 arg1) {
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

void func_001D2AC8(s32 arg0, s32 arg1) {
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

void* func_001D25B0(void* request)
{
    s32* fields = (s32*)request;
    if (!fields[0]) return 0;
    func_001D2468(fields[0]);
    s32 address = (D_00388C48 - fields[0]) & -fields[1];
    D_00388C48 = address;
    return (void*)address;
}

extern void func_00292034(void*, s32, u32);

void* func_001D2670(Packed64* request)
{
    Packed64 local = *request;
    void* result = func_001D25B0(&local);
    if (result) func_00292034(result, 0, *(u32*)request);
    return result;
}

extern s32 D_00388C44;

void* func_001D2470(void* request)
{
    s32* fields = (s32*)request;
    if (!fields[0]) return 0;
    func_001D2468(fields[0]);
    s32 alignment = fields[1];
    s32 address = D_00388C44;
    address += alignment - 1;
    address &= -alignment;
    D_00388C44 = address + fields[0];
    return (void*)address;
}

void* func_001D2538(Packed64* request)
{
    Packed64 local = *request;
    void* result = func_001D2470(&local);
    if (result) func_00292034(result, 0, *(u32*)request);
    return result;
}

extern s32 D_00388C50[];
extern s32 D_00388C5C;
extern s32 D_00388C60[];
extern void func_00271BB8(s32*);
extern void func_00271C10(void*);

void func_001D26D0()
{
    func_00271BB8(D_00388C50);
    s32 depth = D_00388C5C + 1;
    D_00388C5C = depth;
    D_00388C60[depth] = D_00388C48;
}

void func_001D2720()
{
    D_00388C48 = D_00388C60[D_00388C5C--];
    func_00271C10(D_00388C50);
}

extern s32 func_0025E188();
extern s32 func_0025E160(s32);
extern s32 D_00345F00[];

s32 func_001D2E70()
{
    u32 index = func_0025E188();
    if (!index)
        index = func_0025E160(func_0025E150());
    if (index < 9)
        return D_00345F00[index];
    return -1;
}

struct State_1D2C90
{
    u8 pad0[0x38];
    s32 depth;
};

extern s32 func_00261050(s32, s32);
extern void func_00261070(s32, s32);

void func_001D2C90(State_1D2C90* self)
{
    while (self->depth > 0)
    {
        s32 entry = *(s32*)((u8*)self + self->depth * 0x1C + 0x28);
        func_00261050(entry, 1);
        func_00261070(entry, 1);
        --self->depth;
    }
    func_001D2ED0(self, 0);
}

extern s32 D_00388C4C;
extern u8 D_004F300F[];
extern u32 D_004D3000;
extern void func_00271B80(s32*);

void func_001D23F8()
{
    s32 base = (s32)D_004F300F & -16;
    D_00388C40 = D_00388C44 = base;
    D_00388C48 = D_00388C4C = 0x2000000;
    D_00388C5C = -1;
    func_00271B80(D_00388C50);
    D_004D3000 = 0x1234ABCD;
}

struct State_1D0D30 { u8 pad[0x58]; s32 mode; f32 time; };
struct Global_1D0D30 { u8 pad[0x13950]; s32 value; };

void func_001D0D30(State_1D0D30* self, s32 mode)
{
    if (mode != self->mode)
    {
        if (mode < 4)
        {
            if (mode < 2)
                self->mode = mode;
            else
            {
                ((Global_1D0D30*)&D_00375290)->value = 0;
                self->mode = mode;
            }
        }
        else
            self->mode = mode;
        self->time = D_0036BBD8;
    }
}

void* func_002459F8(s32);
void func_00244F08(void*,s32);
void func_001D1470(s32* self)
{
    if (D_00375290.state == 6 && D_003751D0.state == 1) {
        u8* slot = (u8*)&D_00375290 + 0x24 + self[2] * 0x6864;
        ResourceResult_1D1568 result;
        func_002BC010(&result,D_004794EC,slot);
        f32 value = result.value;
        func_0012BC20(&result);
        if (value == 0.0f) {
            D_00375290.current = (s32)slot;
            func_0021D010((s32)slot,1);
            func_0018AB08((void*)D_00375290.current);
            return;
        }
        func_00244F08(func_002459F8(0x36),0);
    }
    if (self) self[7] |= 2;
}

extern void func_001D6110(void*, s32);
extern void func_0025D940(void*, s32, s32, void*, void*, f32);
s32 func_001D5D90(u8* self, u8* event)
{
    if ((*(s32*)(event + 0x50) & 2) && *(s32*)(self + 0x200) != 5) {
        func_001D6110(self, 5);
        func_0025D940(&D_00475480, *(s32*)(self + 0x1A8), -1, self, self, 1.0f);
        return 1;
    }
    return 0;
}

u32 func_001D0D78(u8* self)
{
    switch (*(u32*)(self + 0x50)) {
#ifdef SLY3_PAL
    case 0x18: case 0x1A: case 0x1D: case 0x20: case 0x21:
    case 0x25: case 0x27: case 0x2D: case 0x2E: case 0x2F: case 0x39:
        return 1;
    case 0x1B: case 0x1E: case 0x26: case 0x2B:
        return 2;
    case 0x19: case 0x22:
        return 3;
#else
    case 0x1A: case 0x1C: case 0x1F: case 0x22: case 0x23:
    case 0x27: case 0x29: case 0x2F: case 0x30: case 0x31: case 0x3B:
        return 1;
    case 0x1D: case 0x20: case 0x28: case 0x2D:
        return 2;
    case 0x1B: case 0x24:
        return 3;
#endif
    default: return 0;
    }
}
