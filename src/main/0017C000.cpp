// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
extern s32 func_0017E1D8(s32, s32, s32, s32, s32);
extern s32 func_0017E208(s32, s32, s32, s32, s32, s32*);
void func_0017DEC0(s32, s32, s32, s32, s32, s32, s32);
s32 func_0017CBB0();
s32 func_0017CC20();
s32 func_0017CC88();
void func_0017D028(s32,s32);
s32 func_001F4A80(s32);
void func_0017DA50(s32,s32);
void func_0017E608(s32,s32);
void func_0017F828(s32,s32);
s32 func_0017FE90(s32, s32);
s32 func_00238978();
s32 func_001C7340();
s32 func_001C9118(void *, s32);
s32 func_001C7938();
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

extern u8 D_00321720[];
extern f32 func_0025E1F0(s32, u8*);
extern f32 func_002A4188(f32, f32);
extern void func_00271448(u8*, u8*, u8*, u8*);
extern void func_00271448(u8*, u8*, s32, s32, s32);
extern void func_00271448(u8*, u8*, s32);
extern void func_00271448(u8*, u8*, u8*, u8*, s32);
extern void func_00271448(u8*, u8*, s32, s32);
extern void func_002717E0(u8*, u8*);
extern void* D_0047A3E8;
extern u8 D_00468D30[];
extern u8 D_00321718[];
extern void* func_0025E5E8(s32, u8*);
extern void func_00271448(u8*, u8*, void*);
extern void func_00252E40(void*,s32);
extern void func_00238970(void*);
extern void func_0017D7D0();
void func_0017F980(u8* s);
void func_0017D820(s32 p0, s32 p1);
void func_0017C8A8(u8* a0);
void func_0017C848(u8* a0);
void func_0017C9B0(void) {

}

void func_0017C9B8(void) {
    func_0017CBB0();
}

void func_0017C9D8(void) {
    func_0017CC20();
}

void func_0017C9F8(void) {
    func_0017CC88();
}

void func_0017D028(s32 arg0, s32 arg1) {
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

void func_0017D160(void) {
    func_0017D028(1, 0xFFFF);
}

void func_0017D180(char *self)
{
    s32 flags = func_001C7340();
    func_001C9118(self, 1);
    s32 f = *(s32 *)(self + 0x3C);
    if ((f ^ 1) & 1) {
        *(s32 *)f = *(s32 *)f | 0xA;
        return;
    }
    *(s32 *)(self + 0x3C) = f | 0xA;
}

void func_0017D248(char *self) {
    func_001C7938();
    *(s32 *)(self + 0x60) = 0;
}

void func_0017D840(s32 arg0, s32 arg1) {
    func_0017D820(arg0, func_001F4A80(arg1));
}

void func_0017DA50(s32 arg0, s32 arg1) {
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

void func_0017DB88(void) {
    func_0017DA50(1, 0xFFFF);
}

void* func_0017DBA8(void* base, s32 index)
{
    s32 offset = 0x95675;
    offset *= index;
    offset &= 0x1FF;
    offset *= 12;
    offset += 0x20;
    return (u8*)base + offset;
}

void* func_0017DBD0(void* base, s32 index)
{
    s32 offset = 12;
    offset *= index;
    offset += 0x3020;
    return (u8*)base + offset;
}

void* func_0017DBE8(void* base, s32 index)
{
    s32 offset = 0x95675;
    offset *= index;
    offset &= 0x1FF;
    offset *= 12;
    offset += 0x1820;
    return (u8*)base + offset;
}

void func_0017DE98(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5)
{
    func_0017DEC0(a0, a1, a2, a3, 0, a4, a5);
}

void func_0017E608(s32 arg0, s32 arg1) {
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

void func_0017E740(void) {
    func_0017E608(1, 0xFFFF);
}

s32 func_0017E5D8(s32 a0, s32 a1, s32 a2, s32 a3)
{
    s32 output;
    if (func_0017E208(a0, a1 | 0x200, a2, a3, 1, &output))
        return output;
    return 0;
}

void func_0017F828(s32 arg0, s32 arg1) {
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

void func_0017F960(void) {
    func_0017F828(1, 0xFFFF);
}

void func_0017F9B8(s32 arg0) {
    func_00238978();
    func_0017FE90(arg0, 0);
}

void func_0017FFD0(s32 arg0, s32 arg1) {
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


void func_0017C848(u8* a0) { void* v = D_0047A3E8; if (v) { void* r = func_0025E5E8(*(s32*)((u8*)v + 0x124), D_00468D30); u8 buf[0x20]; func_00271448(buf, D_00321718, r); func_002717E0(a0, buf); } }
void func_0017C8A8(u8* a0) { void* v = D_0047A3E8; if (v) { f32 f = func_0025E1F0(*(s32*)((u8*)v + 0x124), D_00468D30); s32 n1 = (s32)(f * 0.00027777778450399637f); f32 g = func_002A4188(f, 3600.0f); s32 n2 = (s32)(g * 0.01666666753590107f); u8 buf[0x20]; func_00271448(buf, D_00321720, n1, n2); func_002717E0(a0, buf); } }
void func_0017D820(s32 p0, s32 p1) { *(s32*)((u8*)(p0) + 0x60) = p1; func_0017D7D0(); }
void func_0017F980(u8* s) { func_00238970(s); func_00252E40(*(void**)(s+0x10), 0x3C); *(s32*)(s+0x30) = -1; }

s32 func_0017E1B8(s32 a0, s32 a1, s32 a2, s32 a3)
{
    return func_0017E1D8(a0, a1, a2, a3, 0);
}

extern void func_0017C328(void*, s32, s32);

void func_0017C698(void* self)
{
    s32 old = *(s32*)((u8*)self + 0x144);
    *(s32*)((u8*)self + 0x144) = -1;
    func_0017C328(self, old, -1);
}

extern void* func_0017BFF0(void*);
void* func_0017C018(void* self)
{
    u8* table = (u8*)func_0017BFF0(self);
    if (table == 0) {
        return 0;
    }
    s32 index = *(s32*)((u8*)self + 0x12C);
    if (index < 0 && index >= *(s32*)table) {
        return 0;
    }
    return *(u8**)(table + 4) + index * 0x18;
}

extern s32 func_0017DEC0(s32, s32, s32, s32, s32, s32, void*);
s32 func_0017E1D8(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4)
{
    s32 value;
    if (func_0017DEC0(a0, a1 | 0x200, a2, a3, a4, 1, &value))
        return value;
    return 0;
}

extern s32 func_00150630(void*,s32);
extern void func_00271730(void*,s32);
extern void func_00271828(void*,void*);
extern s32 D_00475480;
extern u8 D_00321730[], D_00321738[];
#ifdef SLY3_PAL
#define SELECTION_ID_0017C950 0x4D
#else
#define SELECTION_ID_0017C950 0x4F
#endif
void func_0017C950(void* p) { s32 v=func_00150630(&D_00475480,SELECTION_ID_0017C950); func_00271730(p,v); func_00271828(p,D_00321730); func_00271828(p,D_00321738); }
#undef SELECTION_ID_0017C950

extern void func_00238980(void*);
extern void func_00170360(void*);
extern void func_00252FC0(void*, s32);
void func_0017F9E8(void* self)
{
    func_00238980(self);
    func_0017FE90((s32)self, -1);
    func_00170360(*(void**)(*(u8**)((u8*)self + 0x10) + 0x10D0));
    func_00252FC0(*(void**)((u8*)self + 0x10), 0x3C);
}

struct Row_17C6C8
{
    u32 pad;
    void* value;
    u32 rest;
};

struct Item_17C6C8
{
    u8 pad[0x40];
    s32 state, id, count;
    Row_17C6C8* rows;
    s32 index;
};

struct State_17C6C8
{
    u8 pad[0x124];
    s32 id;
    u8 gap[8];
    Item_17C6C8* item;
};

void* func_0017C6C8(State_17C6C8* self)
{
    Item_17C6C8* item = self->item;
    if (!item) return 0;
    if (item->state) return 0;
    if (self->id != item->id) return 0;
    s32 index = item->index;
    if (index < 0) return 0;
    if (index >= item->count) return 0;
    return item->rows[index].value;
}

struct Registry_17CFC0 { u8 pad[0x4F68]; u8* current; };
void* func_00222410(void*);
void func_0017CFC0(u8* self)
{
    Registry_17CFC0* base = (Registry_17CFC0*)&D_00475480;
    u8* p = base->current;
    if (!p) return;
    u32 index = *(u32*)(p + 0x124);
    if (index >= 9) return;
    void* value = func_00222410((void*)index);
    func_00271730(self,func_00150630(base,(s32)value));
}

void func_001C8168(u8*);
extern f32 D_0036BB98;
void func_0017D1D8(u8* self)
{
    func_001C8168(self);
    f32 limit = D_0036BB98 - *(f32*)(self + 0x58);
    f32 sum = *(f32*)(self + 0x4C);
    sum += *(f32*)(self + 0x50);
    sum += *(f32*)(self + 0x54);
    if (sum < limit) {
        u8* table = *(u8**)(self + 0xC);
        typedef void (*Call)(void*);
        (*(Call*)(table + 0x4C))(self + *(s16*)(table + 0x48));
    }
}

void func_0017CBB0(void* self)
{
    u8* current = ((Registry_17CFC0*)&D_00475480)->current;
    if (!current) return;
    u8* entry = (u8*)func_0017C6C8((State_17C6C8*)current);
    if (entry && *(s32*)(entry + 0x40) != -1)
        func_00271730(self, func_00150630(&D_00475480, *(s32*)(entry + 0x40)));
}

void func_0017CC20(void* self)
{
    u8* current = ((Registry_17CFC0*)&D_00475480)->current;
    if (!current) return;
    u8* entry = (u8*)func_0017C6C8((State_17C6C8*)current);
    if (entry)
        func_00271730(self, func_00150630(&D_00475480, *(s32*)(entry + 0x44)));
}

extern void func_00271780(void*, void*);
void func_0017CB18(void* self)
{
    u8* current = ((Registry_17CFC0*)&D_00475480)->current;
    if (!current) return;
    u8* entry = (u8*)func_0017C6C8((State_17C6C8*)current);
    if (!entry) return;
    s32 state = *(s32*)(entry + 0x50);
#ifdef SLY3_PAL
    const s32 activeKey = 0x7D, idleKey = 0x80;
#else
    const s32 activeKey = 0x7F, idleKey = 0x82;
#endif
    if (state == 1)
        func_00271780(self, (void*)func_00150630(&D_00475480, activeKey));
    else if (state == 0)
        func_00271780(self, (void*)func_00150630(&D_00475480, idleKey));
}
