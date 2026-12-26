// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
s32 func_00219448();
s32 func_002194B0(s32);
s32 func_001FCAC8();
s32 func_0021A418(s32);
s32 func_001C7340();
s32 func_00213988();
s32 func_002621F0();
s32 func_00262B60(s32, s32, s32);
void func_0021BD48(s32, s32);
void func_0021BEA0(s32, s32);

struct Self_218FC8 { u8 pad[0x1E0]; s32 f1E0; u8 pad2[0x30]; s32 f214; };
extern void func_00271448(u8*, u8*, s32);
extern void func_00271448(u8*, u8*, u8*, u8*, s32);
extern void func_00271448(u8*, u8*, s32, s32);
extern void func_002717E0(u8*, u8*);
extern void func_00271448(u8*, u8*, void*);
extern void* D_00468D24;
extern u8 D_00325DF8[];
extern u8 D_00475480[];
extern void* func_0017E1B8(void*, s32, s32, u8*);
extern void func_0014B590(u8*, void*, s32, s32, f32, u8*, s32);
extern void func_001C7DC8(void*);
extern void func_0024AEF8(u8*,u8*,s32,u8*);
extern void func_001C7340(void*);
extern void func_002194B0(void*);
extern void func_00219448(void*);
extern void func_001C9118(void*, s32);
extern void func_0024B330(void*, void*, s32, s32, void*, void*);
extern void func_0012BC20(void*);
extern void func_001C78A0(void*);
extern f32 D_0036BB98;
void func_0021AD38(u8* s) ;
void func_00218FC8(Self_218FC8* self, void* list) ;
void func_0021B4B8(u8* self) ;
void func_0021A7B8(u8* a0, s32 a1);
void func_002194B0(u8* a);
void func_00219660(u8* self);
void func_002196D0(u8* a);
void func_00219448(u8* a, s32 v1, s32 v2, s32 v3, f32 f);
void func_0021AA38(u8* a, s32 v);
void* func_0021A780(u8* a, u8* b);
void func_00219460(s32 arg0) {
    func_00219448();
    func_002194B0(arg0);
}

void func_00219490(char* self) {
    *(int*)(self + 0x460) = -1;
    *(float*)(self + 0x464) = -1.0f;
    *(int*)(self + 0x45c) = -1;
}

void func_00219738(s32 arg0) {
    func_001FCAC8();
    func_0021A418(arg0);
}

s32 func_0021A710(void* p)
{
    return *(s32*)((char*)p + 0x5C) != 0;
}

void func_0021A8F0(void* self)
{
    func_001C7340();
    func_00213988();
    *(float*)((char*)self + 0x5C) = 1.0f;
}

void func_0021AA00(char *self, s32 value)
{
    s32 count = *(s32 *)(self + 0x40);
    if (count < 0x100) {
        *(s32 *)( (count * 12 + *(s32 *)(self + 0x44)) + 0x0) = value;
        *(s32 *)(self + 0x40) = count + 1;
    }
}

void func_0021BBF0(s32 arg0) {
    func_002621F0();
    func_00262B60(arg0, -1, arg0 + 0x144);
}

void func_0021BE80(void) {
    func_0021BD48(1, 0xFFFF);
}

void func_0021BFD8(void) {
    func_0021BEA0(1, 0xFFFF);
}


void func_00218FC8(Self_218FC8* self, void* list) { s32 tmp[4]; func_0024B330(tmp, list, 0x1, 0xD, &self->f214, &self->f1E0); func_0012BC20(tmp); }
void func_00219448(u8* a, s32 v1, s32 v2, s32 v3, f32 f) { *(s32*)((u8*)a+0x45C)=v1; *(s32*)((u8*)a+0x460)=v2; *(f32*)((u8*)a+0x464)=f; *(s32*)((u8*)a+0x468)=v3; }
void func_002194B0(u8* a) { if (*(s32*)(a+0x45C) == -1) return; void* p = func_0017E1B8(D_00475480, 4, *(s32*)(a+0x45C), a); func_0014B590(a, p, *(s32*)(a+0x460), *(s32*)(a+0x46C), *(f32*)(a+0x464), a+0x470, *(s32*)(a+0x468)); }
void func_00219660(u8* self) { func_001C7340(self); s32 f = *(s32*)(self + 0x3C); if (!(f & 1)) { *(s32*)f |= 2; } else { *(s32*)(self + 0x3C) = f | 2; } func_001C9118(self, 1); void* v = *(void**)(self + 0xC); s32 off = *(s16*)((u8*)v + 0x48); v = *(void**)((u8*)v + 0x4C); ((void (*)(void*))v)(self + off); }
void func_002196D0(u8* a) { func_001C7DC8(a); *(s32*)(a+0xA0) = (s32)func_0017E1B8(D_00475480, 0x405, 0x798, 0); *(s32*)(a+0xA4) = (s32)func_0017E1B8(D_00475480, 0x405, 0x799, 0); }
void* func_0021A780(u8* a, u8* b) { func_0024AEF8(a, *(u8**)(b+0x58), 0x2058, b+0x44); return a; }
void func_0021A7B8(u8* a0, s32 a1) { void* v = D_00468D24; if (a1 < *(s32*)((u8*)v + 0x94)) { u8 buf[0x10]; func_00271448(buf, D_00325DF8, *(s32*)((u8*)((u32)v + (u32)(a1 << 3)) + 0x70)); func_002717E0(a0, buf); } }
void func_0021AA38(u8* a, s32 v) { s32 n = *(s32*)(a+0x54); if (n < 0x8) { s32* p = (s32*)((n<<2) + *(s32*)(a+0x58)); *p = v; *(s32*)(a+0x54) = n+1; } }
void func_0021AD38(u8* s) { func_001C78A0(s); *(f32*)(s + 0x60) = D_0036BB98 + 1.0f; }
void func_0021B4B8(u8* self) { func_001C7340(self); *(s32*)(self + 0x138) = -1; *(s32*)(self + 0x148) = 0x7AF; *(s32*)(self + 0x140) = -1; *(s32*)(self + 0x144) = -1; }

void func_0021B4F8(s32, s32);
void func_00260FE8(s32);
void func_0021BBC0(s32 self)
{
    func_0021B4F8(self, -1);
    func_00260FE8(self);
}

void func_00260E30(s32);
void func_0021BC28(s32 self)
{
    func_0021B4F8(self, 0);
    func_00260E30(self);
}

void func_00219A18(s32, s32);
void func_0021A418(void* self)
{
    if (func_0021A710(self))
        func_00219A18((s32)self, 0);
}

extern void func_002159D8(void*,s32);
extern void func_0021A570(void*,void*);
void func_00218B68(void* p) { func_002159D8(p,6); func_0021A570(D_00468D24,p); }

typedef unsigned int Slot_219420 __attribute__((mode(TI)));
void func_00219420(u8* self, Slot_219420 value)
{
    u32 i = *(u32*)(self + 0x46C);
    if (i < 8)
    {
        Slot_219420* dst = (Slot_219420*)(self + 0x470 + i * 16);
        *(u32*)(self + 0x46C) = i + 1;
        *dst = value;
    }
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
void func_0021BD48(s32 arg0, s32 arg1) {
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

void func_0021BEA0(s32 arg0, s32 arg1) {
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

void func_0021AB48(u8* self, u32* entry)
{
    u8* object = (u8*)*entry;
    u8* table = *(u8**)(object + 0xc);
    s32 offset = *(s16*)(table + 0x48);
    void (*release)(void*) = *(void (**)(void*))(table + 0x4c);
    release(object + offset);
    *entry = 0;
    *(u32*)(entry[2] + 8) = 0;
    entry[2] = 0;
    --*(s32*)(self + 0x48);
}

void func_001C7938(u8*);
void func_0021AB48(u8*,u32*);
void func_0021AD78(u8* self)
{
    func_001C7938(self);
    if (!*(u8**)(self + 0x50)) return;
    for (s32 i = 0; i < *(s32*)(self + 0x4C); ++i) {
        u32* entry = (u32*)(*(u8**)(self + 0x50) + i * 12);
        if (*entry) func_0021AB48(self,entry);
    }
}

struct RatioData { u8 pad[0x190]; s32 values[2]; s32 counts[2]; };
struct RatioState { u8 pad[0x128]; f32 ratios[2]; u8 rest[0xC]; RatioData* data; };
void func_0021B6C0(RatioState* self)
{
    for (s32 i = 0; i < 2; ++i) {
        RatioData* data = self->data;
        if (data->counts[i] > 0)
            self->ratios[i] = (f32)data->values[i] / (f32)data->counts[i];
        else self->ratios[i] = 0.0f;
    }
}

s32 func_0021A710(void*);
s32 func_0021A720(void*);
void func_0021A300(void*);
void func_0021A450(u8* self, s32 value)
{
    if (func_0021A710(self) != 0)
    {
        u8* other = *(u8**)(self + 0xA0);
        if (other != 0 && *(s32*)(self + 0xAC) == 0 && value != *(s32*)(self + 0x40))
            ++*(s32*)(other + 0x120);
        s32 result = func_0021A720(self);
        if (result == 0 || (*(s32*)(self + 0xAC) != 0 && result == 1))
            func_0021A300(self);
    }
}

struct Group_217F10 {
    u8 prefix[0x270];
    struct Entry { s32 a, b, c, zero; u8 rest[0xC]; } entries[2][6];
    u32 counts[2];
};
void func_00217F10(Group_217F10* self, s32 group, s32 a, s32 b, s32 c)
{
    u32 index = self->counts[group];
    if (index < 6) {
        self->counts[group] = index + 1;
        Group_217F10::Entry* entry = &self->entries[group][index];
        entry->a = a;
        entry->b = b;
        entry->c = c;
        entry->zero = 0;
    }
}

extern void func_00215FD0(void*, s32);
extern void func_001F4DD8(void*, void*, s32, f32);
extern f32 D_00325CBC;
void func_00218BA0(void* self) {
    func_00215FD0(self, 3);
    func_001F4DD8(self, self, -1, D_00325CBC);
    func_002159D8(self, 7);
    func_0021A450((u8*)D_00468D24, (s32)self);
}

struct Entry_21A720 { u32 pad[0x146]; u32 flag; };
struct List_21A720 {
    u32 pad0[16];
    Entry_21A720* primary;
    Entry_21A720* entries[5];
    s32 count;
    u32 pad1[20];
    u32 active;
};
s32 func_0021A720(void* ptr) {
    List_21A720* self = (List_21A720*)ptr;
    s32 result = 0;
    for (s32 i = 0; i < self->count; ++i) {
        Entry_21A720* entry = self->entries[i];
        if ((entry != self->primary || self->active) && !entry->flag)
            ++result;
    }
    return result;
}
