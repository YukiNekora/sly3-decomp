// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"

s32 func_00188928(s32);
s32 func_00188A20();
s32 func_00189240(s32 *, s32, s32, s32, s32);
extern s32 D_0036C6E8;
s32 func_0011AF38(s32, s32);
s32 func_0011AF40(s32);
s32 func_001C6EA8(s32 *);
extern s32 D_00370AF0;
void func_0018AE50(s32, s32);
void func_0018B500(s32, s32);
s32 func_0018B828(s32);
s32 func_0018BEE8(s32);
s32 func_002389A0();
void func_00189160(s32*, s32);
extern f32 D_0036BB98;
extern s32 D_0036DB9C;
extern s32 D_0036DBA0;
s32 func_001B67C0(void *, s32, s32, s32);
extern s32 D_0036DB98;

s32 func_001880F0(void* self)
{
    if (*(s32*)((char*)self + 0x40) != 0) return 0;
    return *(s32*)((char*)self + 0xFC) != 3;
}

void func_00188198(u8* self, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7)
{
    if (*(s32*)(self + 0x40)) return;
    s32 count = *(s32*)(self + 0xA0);
    if (count < 32)
    {
        u8* entry = *(u8**)(self + 0xA4) + count * 0x1C;
        *(s32*)(self + 0xA0) = count + 1;
        *(s32*)(entry + 0x00) = a1;
        *(s32*)(entry + 0x04) = a2;
        *(s32*)(entry + 0x08) = a3;
        *(s32*)(entry + 0x0C) = a4;
        *(s32*)(entry + 0x10) = a5;
        *(s32*)(entry + 0x14) = a6;
        *(s32*)(entry + 0x18) = a7;
    }
}

void func_00188620(s32 arg0) {
    if (func_00188A20() != 0) {
        func_00188928(arg0);
    }
}

void func_00189078(s32 arg0, s32 arg1, s32 arg2) {
    func_00189240(&D_0036C6E8, arg0, 0, arg1, arg2);
}

void func_001890B0(s32 arg0, s32 arg1, s32 arg2) {
    func_00189240(&D_0036C6E8, arg0, 1, arg1, arg2);
}

s32 func_001890E8(s32 arg0) {
    func_0011AF38(arg0 + 8, 0x14);
    return arg0;
}

void func_00189118(s32* self)
{
    *self = -1;
    func_00189160(self, 0);
}

void func_00189140(s32 arg0) {
    func_0011AF40(arg0 + 8);
}

void func_00189160(s32* p, s32 v)
{
    if (*p != v) {
        *p = v;
        *(f32*)(p + 1) = D_0036BB98;
    }
}

void func_00189E60(void* self, s32 a1, s32 a2)
{
    *(s32*)((char*)self + 0xB0) = a1;
    *(s32*)((char*)self + 0xB4) = a2;
}

void func_0018AA48(void *self, void *other)
{
    if (other != 0) {
        D_0036DB98 = *(s32 *)((char *)other + 0x18);
    } else {
        D_0036DB98 = -1;
    }
    if (other != *(void **)((char *)self + 0x4044)) {
        func_001B67C0(self, 0, 0, 0);
    }
    *(void **)((char *)self + 0x4044) = other;
}

void func_0018AAB8(char* self, char* pxf)
{
    if (pxf != 0) {
        D_0036DB9C = *(s32*)(pxf + 0x18);
    } else {
        D_0036DB9C = -1;
    }
    *(char**)(self + 0x4048) = pxf;
}

void func_0018AAE0(char* self, char* node)
{
    if (node != 0) {
        D_0036DBA0 = *(s32*)(node + 0x18);
    } else {
        D_0036DBA0 = -1;
    }
    *(char**)(self + 0x404C) = node;
}

void func_0018AD90(void) {
    func_001C6EA8(&D_00370AF0);
}

void func_0018AF90(void) {
    func_0018AE50(1, 0xFFFF);
}

void func_0018B638(void) {
    func_0018B500(1, 0xFFFF);
}

void func_0018B7F0(s32 arg0) {
    func_002389A0();
    func_0018B828(arg0);
    func_0018BEE8(arg0);
}

extern void func_00238970(void*);

extern void func_00252E40(void*, s32);

void func_00189078(void* a0, void* a1, void* a2) ;

void func_001890B0(void* a0, void* a1, void* a2) ;

void func_0018B6C0(u8* s) { func_00238970(s); func_00252E40(*(void**)(s+0x10), 0x40); *(s32*)(s+0x34) = -1; *(s32*)(s+0x3C) = -1; *(s32*)(s+0x48) = -1; }

extern u8 D_0036F864[];
void func_00210F60(void*);
void func_0018AD58(void)
{
    func_00210F60(D_0036F864);
    func_00210F60(D_0036F864 + 0x11C0);
}

s32 func_0018A890(void** pa, void** pb) {
    u8* a = (u8*)*pa;
    u8* b = (u8*)*pb;
    s32 x = *(s32*)(a + 0x10C);
    s32 y = *(s32*)(b + 0x10C);
    if (x != y) return x - y;
    u8* ca = *(u8**)(a + 0x6C);
    x = ca ? *(s32*)(ca + 0x18) : -1;
    u8* cb = *(u8**)(b + 0x6C);
    y = cb ? *(s32*)(cb + 0x18) : -1;
    if (x != y) return x - y;
    x = *(s32*)(a + 0x108);
    y = *(s32*)(b + 0x108);
    if (x != y) return x - y;
    return *(s32*)(a + 0x18) - *(s32*)(b + 0x18);
}


void func_00188420(void* self)
{
    if (*(s32*)((u8*)self + 0xC0) != -1)
        return;
    void* parent = *(void**)((u8*)self + 0x84);
    if (parent == 0) {
        *(s32*)((u8*)self + 0xC0) = 12;
        return;
    }
    *(s32*)((u8*)self + 0xC0) = *(s32*)(*(u8**)(*(u8**)((u8*)self + 0x88)) + 0xC0);
}

s32 func_00188AA0(u8* self)
{
    switch (*(s32*)(self + 0x44))
    {
    case 0: return 0x6E3;
    case 1: return 0x6E4;
    case 2: return 0x6E5;
    case 3: return 0x6E6;
    default: return -1;
    }
}

extern s32 D_004794C8;
s32 func_00188A20(s32 value) { return D_004794C8 == value; }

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

void func_0018AE50(s32 arg0, s32 arg1) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v0_6;

    if ((arg1 == 0xFFFF) && (arg0 != 0)) {
        func_001890E8((s32)&D_0036C6E8);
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

void func_0018B500(s32 arg0, s32 arg1) {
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

struct Item_189008
{
    u8 pad0[0x44];
    s32 state;
    u8 pad48[0x14];
    void* link;
};

struct Items_189008
{
    u8 pad0[0x84];
    s32 count;
    Item_189008** items;
};

s32 func_00189008(Items_189008* self)
{
    s32 result = 1;
    s32 i = 0;
    s32 count = self->count;
    if (count > 0) do {
        Item_189008* item = self->items[i];
        s32 state = item->state;
        result = 0;
        if (state >= 2 || (state == 1 && item->link)) result = 1;
        ++i;
    } while (result && i < count);
    return result;
}

extern s32 D_00468D30;
extern void func_002BC010(void*, s32, void*);
extern void func_0012BC20(void*);

s32 func_00188A38(u8* self)
{
    s32 value = *(s32*)(self + 0x44);
    if (value == -1) {
        s32* field = (s32*)(self + 0xE0);
        if (*field) {
            s32 local[4];
            func_002BC010(local, (s32)field, &D_00468D30);
            s32 result = local[1];
            func_0012BC20(local);
            return result;
        }
    }
    return value >= 2;
}

void func_00238980(void*);
void func_0018BB20(void*,s32);
void func_0018BF48(void*,s32);
void func_00252FC0(void*,s32);
void* func_001FC118(void*);
void func_001FC090(void*,void*);
void func_0018B780(u8* self)
{
    func_00238980(self);
    func_0018BB20(self,-1);
    func_0018BF48(self,-1);
    func_00252FC0(*(void**)(self+0x10),0x40);
    if (*(s32*)(self+0x74))
    {
        void* result = func_001FC118(*(void**)(self+0x10));
        func_001FC090(result,*(void**)(self+0x10));
        *(s32*)(self+0x74) = 0;
    }
}

struct VirtualTable_189DA0 { u8 pad[0x18]; s16 offset; u8 pad2[2]; void (*call)(u8*,s32,s32,s32,void*,s32); };
void func_00189DA0(u8* self,s32 value)
{
    struct Local { s32 value; void* ptr; } local;
    local.value = value;
    if (func_001880F0(self)) {
        local.ptr = &local;
        VirtualTable_189DA0* table = *(VirtualTable_189DA0**)(self+0xC);
        table->call(self+table->offset,0x1A,0,1,&local.ptr,0);
    }
}

struct PayloadTable_189DF8 { u8 pad[0x18]; s16 offset; u8 pad2[2]; void (*call)(u8*,s32,s32,s32,void*,s32); };
void func_00189DF8(u8* self,s32 first,s32 second)
{
    if (func_001880F0(self)) {
        struct Payload { s32* first; s32* second; } payload;
        payload.first = &first;
        payload.second = &second;
        PayloadTable_189DF8* table = *(PayloadTable_189DF8**)(self+0xC);
        table->call(self+table->offset,0x14,0,2,&payload,0);
    }
}

s32 func_001880F0(void*);
s32 func_00185FD8(void*);
void func_001854C8(s32*,s32,void*);
extern s32 D_0036C700[];
struct EventTable_188868 { u8 pad[0x18]; s16 offset; u8 pad2[2]; void (*call)(u8*,s32,s32,s32,void*,s32); };
void func_00188868(u8* self,s32 value)
{
    s32* ptr = &value;
    if (func_001880F0(self)) {
        D_0036C700[2] = value;
        func_001854C8(D_0036C700,0x2B,self);
        EventTable_188868* table = *(EventTable_188868**)(self+0xC);
        table->call(self+table->offset,0x15,0,1,&ptr,0);
    }
    if (*(u8**)(self+0x6C) && func_00185FD8(*(u8**)(self+0x6C))) {
        u8* other = *(u8**)(self+0x6C);
        EventTable_188868* table = *(EventTable_188868**)(other+0xC);
        table->call(other+table->offset,0x15,0,1,&ptr,0);
    }
}

extern u8 D_00475480[],D_004BC230[],D_0046F770[];
void func_0018AAB8(char*,char*);
s32 func_002845B0(void*,void*,s32);
void func_001871C0(void*);
s32 func_001880F0(void*);
void func_001854C8(void*,s32,void*);
void func_00185A70(void*,s32,s32,s32);
void func_00185DB0(void*,s32,s32,s32,s32);
void func_0021E930(void*,s32);
struct EventInitTable_188928 { u8 pad[0x18]; s16 offset; u8 pad2[2]; void (*call)(u8*,s32,s32,s32,void*,s32); };
void func_00188928(u8* self)
{
    func_0018AAB8((char*)D_00475480,0);
    if (func_002845B0(D_004BC230,self,5)) {
        func_001871C0(*(void**)(self+0x6C));
        return;
    }
    if (!func_001880F0(self))
        return;
    func_001854C8(D_0036C700,0x28,self);
    func_00185A70(self,5,*(s32*)(self+0x98),*(s32*)(self+0x9C));
    func_00185DB0(self,5,*(s32*)(self+0xA0),*(s32*)(self+0xA4),*(s32*)(self+0xFC));
    s32 index = *(s32*)(self+0x4C);
    if (index != -1 && *(s32*)(self+0x50))
        func_0021E930(D_0046F770,index);
    EventInitTable_188928* table = *(EventInitTable_188928**)(self+0xC);
    table->call(self+table->offset,0x17,0,0,0,0);
}

s32 func_0025E150();
s32 func_00186200(s32, s32);
s32 func_0018ADB0()
{
    u8* base = D_00475480;
    if (*(s32*)(base + 0x4044)) {
        s32 value = func_0025E150();
        return func_00186200(*(s32*)(base + 0x4044), value) == 1;
    }
    return 0;
}

s32 func_002852B0(void*);
s32 func_0018ADB0();
s32 func_0018AE00()
{
    u8* base = D_004BC230;
    if (func_002852B0(base) && *(s32*)(*(u8**)(base + 0x14) + 0x54))
        return 1;
    return func_0018ADB0();
}

extern s32 func_00238AD0(u8*);
extern void func_0018BF48(u8*, s32);
void func_0018BEE8(u8* self)
{
    u32 previous;
    do {
        previous = *(u32*)(self + 0x3C);
        if (!previous && func_00238AD0(self)) func_0018BF48(self, 1);
    } while (previous != *(u32*)(self + 0x3C));
}

void func_00189300(s32, s32, s32, s32);
void func_00189500(s32, s32, s32, s32);
s32 func_0011B0F0(void*);
s32 func_0011B028(s32*, void*);
void func_0011E1F0(s32*, void*);
extern s32 D_004794D4;
void func_00189180(u8* self)
{
    while (func_0011B0F0(self + 8) == 0) {
        u8* entry = *(u8**)(self + 8);
        *(s32*)(self + 0x14) = *(s32*)(entry + 0x14);
        s32 kind = *(s32*)entry;
        switch (kind) {
        case 0:
            func_00189300(*(s32*)(entry + 4), *(s32*)(entry + 8),
                          *(s32*)(entry + 0xC), *(s32*)(entry + 0x10));
            break;
        case 1:
            func_00189500(*(s32*)(entry + 4), *(s32*)(entry + 8),
                          *(s32*)(entry + 0xC), *(s32*)(entry + 0x10));
            break;
        }
        *(s32*)(self + 0x14) = 0;
        func_0011B028((s32*)(self + 8), entry);
        func_0011E1F0(&D_004794D4, entry);
    }
}

extern void* func_00185A08(void*);
void func_00188118(u8* self, s32 a, s32 key, s32 b, s32 c, s32 d)
{
    if (*(s32*)(self + 0x40) == 0) {
        s32 count = *(s32*)(self + 0x98);
        if (count < 0x20) {
            *(s32*)(self + 0x98) = count + 1;
            u8* entry = *(u8**)(self + 0x9C) + count * 0x14;
            *(s32*)entry = a;
            *(s32*)(entry + 4) = b;
            *(s32*)(entry + 8) = (s32)func_00185A08((void*)key);
            *(s32*)(entry + 0xC) = c;
            *(s32*)(entry + 0x10) = d;
        }
    }
}

extern s32 func_0025E188();
extern s32 D_00344FC8[];
extern u8 D_00321AA0[];

s32 func_0018B658(s32 index)
{
    s32 slot = func_0025E188();
    s32 base;
    if (slot != -1)
        base = D_00344FC8[slot];
    else
        base = (s32)D_00321AA0;
    if (!base) return 0;
    return base + index * 0x14;
}
