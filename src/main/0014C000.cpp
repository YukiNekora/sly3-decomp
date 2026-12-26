// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"



s32 func_0014D1F0(s32, s32);
s32 func_0023F400();
void func_0014D230(s32,s32);
s32 func_0014DC98(s32, s32);
extern s32 D_0036C700;
extern void func_001857E8(void*, void*, s32);
extern void func_0014E9F0(void*, s32);

void func_0014ED90(void* self, s32 value)
{
    s32 object = *(s32*)((u8*)self + 0x1A4);
    if (object != 0)
        func_0014DC98(object, 0);
    func_001857E8(&D_0036C700, self, value);
    if (value != -1)
        func_0014E9F0(self, 0);
}
s32 func_0023C580();
s32 func_001FCB20();
void func_0014EDF8(s32,s32);
void func_0014F2E8(s32,s32);
s32 func_0013B500(s32, s32);
s32 func_0023E178(void *, void *);
s32 func_001A1D70();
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

extern void* func_001D2470(void*);

void func_0014C070(void* self)
{
    func_0023C580();
    s32 flag = *(s32*)((u8*)self + 0x1DC);
    if (flag != 0)
    {
        s32 params[2];
        params[0] = 0xC0;
        params[1] = 0x10;
        *(void**)((u8*)self + 0x1E4) = func_001D2470(params);
    }
}

void func_0014C040(s32 arg0) {
    func_0023F400();
    func_0014D1F0(arg0, arg0);
}

s32 func_0014CD60(s32 arg0, s32 arg1) {
    return (s32) ((arg1 - arg0) * 0x286BCA1B) >> 4;
}

void func_0014D228(void* self, s32 value)
{
    *(s32*)((char*)self + 0x1D4) = value;
}

void func_0014D230(s32 arg0, s32 arg1) {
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

void func_0014D368(void) {
    func_0014D230(1, 0xFFFF);
}

void func_0014D498(s32 arg0) {
    func_0023C580();
    func_0014DC98(arg0, 0);
}

void func_0014D4C8(s32 arg0) {
    func_001FCB20();
    func_0014DC98(arg0, 0);
}

s32 func_0014D9A8(char *self, char *other)
{
    if (*(s32 *)(self + 0x164) == 5) {
        if (func_0013B500(*(s32 *)(*(char **)(other + 0x14)), 0x33) != 0) {
            return 3;
        }
    }
    return func_0023E178(self, other);
}

void func_0014DB68(void* pobject)
{
    *(int*)((char*)pobject + 0x138) = 0;
}

void func_0014DB70(char *self, s32 value)
{
    char *dst = *(char **)(self + 0x138);
    s32 size = *(s32 *)(dst + 0x1C);
    if ((u32)size < 3) {
        *(s32 *)(dst + (size << 2) + 0x20) = value;
        *(s32 *)(dst + 0x1C) = size + 1;
    }
}

s32 func_0014DBA0(char* self)
{
    s32* p = *(s32**)(self + 0x138);
    s32 r = -1;
    if (p != 0) r = *p;
    return r;
}

s32 func_0014DC00(void* p)
{
    return *(s32*)((char*)p + 0x138);
}

s32 func_0014DC88(s32 arg0) {
    return arg0 >= 2;
}

void func_0014E7A0(void* p)
{
    s32* self = (s32*)p;
    func_001A1D70();
    *(s32*)((char*)p + 0x194) = 0x313;
    *(s32*)((char*)p + 0x198) = -1;
    *(float*)((char*)p + 0x19C) = 15.0f;
}

void func_0014E938(char* self, s32 value)
{
    if (value == *(s32*)(self + 0x1B0)) return;
    *(s32*)(self + 0x1B0) = value;
    if (value != 0) {
        s32 flags = *(s32*)(self + 0x3C);
        if (!(flags & 1)) {
            *(s32*)flags = *(s32*)flags | 2;
            return;
        }
        *(s32*)(self + 0x3C) = flags | 2;
        return;
    }
    s32 flags = *(s32*)(self + 0x3C);
    if (!(flags & 1)) {
        *(s32*)flags = *(s32*)flags & -3;
        return;
    }
    *(s32*)(self + 0x3C) = flags & -3;
}

void func_0014EDF8(s32 arg0, s32 arg1) {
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

void func_0014EF30(void) {
    func_0014EDF8(1, 0xFFFF);
}

void func_0014EF78(void*);

void func_0014EF50(void* self, s32 a1, s32 a2)
{
    *(s32*)((u8*)self + 4) = a1;
    *(s32*)self = a2;
    func_0014EF78(self);
}

void func_0014EF78(void* p)
{
    *(s32*)((char*)p + 0x10) = *(s32*)((char*)p + 0x4);
    *(s32*)((char*)p + 0x18) = 0;
    *(s32*)((char*)p + 0x14) = 0;
    *(s32*)((char*)p + 0xC) = 0;
    *(s32*)((char*)p + 0x8) = 0;
    *(s32*)((char*)p + 0x1C) = 0;
}

void func_0014F240(char* self, s32 delta)
{
    if (delta == 0) {
        delta = *(s32*)(self + 0x18);
        if (delta == 0) {
            return;
        }
    }
    *(s32*)(self + 0x10) = *(s32*)(self + 0x10) + delta;
    *(s32*)(self + 0x18) = *(s32*)(self + 0x18) - delta;
}

s32 func_0014F2E0(void) {
    return 0;
}

void func_0014F2E8(s32 arg0, s32 arg1) {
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

void func_0014F420(void) {
    func_0014F2E8(1, 0xFFFF);
}

extern u8 D_00475480[];
extern void func_0013CD10(void*, void*);
void func_0014D1F0(u8* self, u32 value)
{
    if (value == *(u32*)(self + 0x1E8))
        return;
    *(u32*)(self + 0x1E8) = value;
    func_0013CD10(D_00475480, self);
}

void func_0014E770(u8* self, f32 value)
{
    u8* link = *(u8**)(self + 0x138);
    if (*(u32*)(link + 12) != 0) {
        *(f32*)(self + 0x170) = value;
        *(f32*)(self + 0x174) = value - 5.0f;
    }
}

extern void func_001A1E58(void*);
void func_0014E9B0(u8* self)
{
    func_001A1E58(self);
    u8* base = D_00475480;
    s32 value = *(s32*)(base + 0x4E50);
    *(s32*)(self + 0x190) = value;
    *(s32*)(base + 0x4E50) = value + 1;
}

struct __attribute__((packed)) Argument_0014EAB0
{
    u64 value;
};

extern Argument_0014EAB0 D_00320360;
extern u8 D_00475480[];
extern void func_001A1ED0(void*);
extern void func_001A1EF8(void*);
extern void func_0015DCD0(u8*, void*, u64, s32);

void func_0014EAB0(void* self)
{
    func_001A1ED0(self);
    func_0015DCD0(D_00475480, self, D_00320360.value, 0);
}

void func_0014EAF8(void* self)
{
    func_001A1EF8(self);
    func_0015DCD0(D_00475480, self, D_00320360.value, 0);
}

struct Entry_0014DBB8 { s32 key; u8 rest[40]; };
struct Table_0014DBB8 {
    u8 prefix[0x130];
    s32 count;
    Entry_0014DBB8* entries;
    Entry_0014DBB8* current;
};
void func_0014DBB8(Table_0014DBB8* self, s32 key) {
    s32 index = 0;
    for (; index < self->count; ++index) {
        Entry_0014DBB8* entry = self->entries + index;
        if (key == entry->key) {
            self->current = entry;
            return;
        }
    }
    self->current = self->entries;
}

struct Stream_0014F278 { u32 pad; u8* base; u32 pad8; u32 position; s32 remaining; };
extern void func_00291E8C(void*, void*, s32);
s32 func_0014F278(Stream_0014F278* self, s32 length, void* output)
{
    u8* base = self->base;
    u32 position = self->position;
    s32 count = self->remaining;
    if (length < count)
        count = length;
    func_00291E8C(output, base + position, count);
    self->position += count;
    self->remaining -= count;
    return count;
}

extern s32 D_00320278[];
struct TypeNode_14C778 { u8 pad[0x10]; TypeNode_14C778* parent; };
s32 func_0014C778(void* unused,TypeNode_14C778* node)
{
    while (node) {
        for (u32 i=0; i<5; ++i)
            if (func_0013B500((s32)node,D_00320278[i]))
                return 0;
        node = node->parent;
    }
    return 1;
}

void func_0014DB68(void*);
void func_0014DAE0(u8* self, s32 a, s32 b, s32 c)
{
    func_0014DB68(self);
    s32 n = *(s32*)(self + 0x130);
    if (n < 32)
    {
        *(s32*)(self + 0x130) = n + 1;
        u8* p = *(u8**)(self + 0x134) + n * 0x2C;
        *(u8**)(self + 0x138) = p;
        *(s32*)p = a;
        *(s32*)(p + 4) = b;
        *(s32*)(p + 0x14) = c;
        *(s32*)(p + 0x18) = -1;
        *(s32*)(p + 0x1C) = 0;
    }
}

extern void func_0014DC98(void*,s32);
s32 func_0014DA98(u8* self,u8* other)
{
    if (!(*(s32*)(other+0x50)&2) || *(s32*)(self+0x164)!=5) return 0;
    func_0014DC98(self,0);
    return 1;
}

extern s32 func_0013CD00(s32, s32);
s32 func_0014D188(u8* self,u8* other)
{
    s32 value = func_0023E178(self,other);
    if (**(s32**)(other + 0x14) == **(s32**)(*(u8**)(self + 0x1E8) + 0x14))
        value = func_0013CD00(value, 1);
    return value;
}

typedef u32 Quad_14D388 __attribute__((mode(TI)));
extern Quad_14D388 D_00317570;
extern void func_0023AE08();
void func_0014D388(u8* self)
{
    func_0023AE08();
    s32 link = *(s32*)(self + 0x3C);
    *(s32*)(self + 0x144) = -1;
    *(Quad_14D388*)(self + 0x150) = D_00317570;
    *(s32*)(self + 0x164) = -1;
    if ((link ^ 1) & 1)
        *(s32*)link |= 2;
    else
        *(s32*)(self + 0x3C) = link | 2;
}

struct Request_14F1C8 {
    void* type;
    s32 tag;
    s32 count;
    s32 value;
    s32 limit;
};

extern void* func_002BC4B8(void*);
extern s32 func_0014EF98(void*, s32, Request_14F1C8*);
extern u8 D_00353C48[];

s32 func_0014F1C8(void* self, s32 count, s32 tag)
{
    if (count != 0) {
        Request_14F1C8 request;
        func_002BC4B8(&request);
        request.type = D_00353C48;
        request.tag = tag;
        request.limit = count;
        request.count = count;
        request.value = 0;
        return func_0014EF98(self, count, &request);
    }
    return 0;
}
