// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"


extern void func_0011AF60(void*, void*);
extern void func_0011AF90(void*, void*);
struct Link_0011AFC0 { void* first; u32 pad4; s32 offset; };
s32 func_00117F48(s32, s32);
void func_00118308(s32, s32);
void func_00118A90(s32, s32);
s32 func_00118CD8(void*, s32, void*);
void func_00119A90(s32, s32);
void func_00119FA0(s32, s32);
void func_0011A120(s32, s32);
void func_0011A778(s32, s32);
void func_0011A958(s32, s32);
void func_0011AAB0(s32, s32);
void func_0011AC08(s32, s32);
void func_0011B138(s32, s32);
void func_0011BBF0(s32, s32);
void func_0011BDF8(s32, s32);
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

typedef long long v2l __attribute__((vector_size(16)));
struct S_00119A38 { u8 pad0[0x30]; u8* ptr30; };
extern void func_001192D8(u8*,u8*);
extern void func_001192F8(u8*,u8*);
extern void func_001192D8(void*, void*);
extern void func_002B9EA8(void*, s32);
extern void func_002B9D98(void*, s32);
extern void func_002B9CC0(void*, s32);
extern void func_002B9C08(void*, s32);
extern void func_002B9968(void*, s32);
extern void func_002B9700(void*, s32);
extern void func_002B9478(void*, s32);
extern void func_002B9230(void*, s32);
extern void func_002B8E08(void*, s32);
extern void func_002B89F8(void*, s32);
extern void* func_00118BE8(void*);
extern void func_00118DA0(void*,s32,void*);
extern void func_00118DA0(s32, s32, s32);
extern void func_00291DF8(s32, s32, s32);
extern u8 D_00350ED0[];
extern void func_001D2818(void* self);
extern u16 func_00119048(void* self);
void func_00119C90(u8* a, s32 v);
void func_001193B8(s32 p0, s32 p1);
void func_00119A80(s32 p0, s32 p1, s32 p2, s32 p3);
void func_00119CC8(u8* a, s32 v);
void func_001180D8(s32 p0, s32 p1);
void func_00119910(void* self);
void func_00118DF0(u8* a, u8* b);
void func_00119ED8(u8* a, v2l v, f32 f);
void func_00118118(s32 p0, s32 p1);
void func_00119C20(u8* a, s32 v);
void func_00119398(s32 p0, s32 p1);
void func_00118138(s32 p0, s32 p1);
s32 func_0011AD70(u8* a, s32 a1);
void func_00119BE8(u8* a, s32 v);
void func_00119830(void* self);
void func_00119948(s32 p0, s32 p1);
s32 func_0011AF40(u8* a, s32 a1);
void func_001193D8(s32 p0, s32 p1);
void func_001192D8(s32 p0, s32 p1);
s32 func_0011AF50(u8* a, s32 a1);
void func_00119C58(u8* a, s32 v);
void func_00119340(u8* a, u8* b);
void* func_00119A00(u8* self);
void func_001180F8(s32 p0, s32 p1);
void func_00119A38(S_00119A38* self, s32 arg);
void func_001180B8(void) {
    func_00117F48(1, 0xFFFF);
}

void func_00118440(void) {
    func_00118308(1, 0xFFFF);
}

void func_00118BC8(void) {
    func_00118A90(1, 0xFFFF);
}

void func_00118C30(void* p)
{
	*(int*)((char*)p + 0x10) = 0;
	*(int*)((char*)p + 0x4) = 0;
	*(int*)((char*)p + 0x14) = 0;
	*(int*)((char*)p + 0x8) = 0;
	*(int*)((char*)p + 0x18) = 0;
	*(int*)((char*)p + 0x1C) = 0;
}

void func_00118DA0(void* self, s32 size, void* dest) {
    func_00118CD8(self, size, dest);
}

struct State_118DC0
{
    u8 pad0[4];
    s32 aligned;
    s32 cursor;
};

void func_00118DC0(State_118DC0* self, s32 alignment)
{
    s32 old = self->aligned;
    s32 mask = -alignment;
    s32 cursor = self->cursor;
    s32 sum = old - 1;
    sum += alignment;
    s32 aligned = sum & mask;
    s32 difference = aligned - old;
    self->aligned = aligned;
    self->cursor = cursor - difference;
}

void func_00118E10(void* self, s32 a, s32 b)
{
    *(s32*)((char*)self + 0x20) = a;
    *(s32*)((char*)self + 0x0) = (*(s32*)((char*)self + 0x0) | 2);
    *(s32*)((char*)self + 0x24) = b;
}

void func_001192F8(s32 a, s32 b)
{
    func_001192D8(a, b);
    func_001192D8(a, b + 0x10);
    func_001192D8(a, b + 0x20);
}

void func_00119A68(void* p)
{
    *(s32*)((char*)p + 0x10) = *(s32*)((char*)p + 0x38);
    *(s32*)((char*)p + 0x14) = *(s32*)((char*)p + 0x34);
    *(s32*)((char*)p + 0x34) = 0;
}

void func_00119BC8(void) {
    func_00119A90(1, 0xFFFF);
}

void func_0011A0D8(void) {
    func_00119FA0(1, 0xFFFF);
}

void func_0011A258(void) {
    func_0011A120(1, 0xFFFF);
}

void func_0011A8B0(void) {
    func_0011A778(1, 0xFFFF);
}

void func_0011AA90(void) {
    func_0011A958(1, 0xFFFF);
}

void func_0011ABE8(void) {
    func_0011AAB0(1, 0xFFFF);
}

void func_0011AD40(void) {
    func_0011AC08(1, 0xFFFF);
}

void func_0011AD60(void* self, s32 value)
{
    *(s32*)((char*)self + 8) = value;
}

void func_0011AD68(s32 *arg0) {
    *arg0 = 0;
}

void func_0011AF38(void* self, s32 value)
{
    *(s32*)((char*)self + 8) = value;
}

void func_0011AFC0(Link_0011AFC0* self, void* target, void* replacement)
{
    if (target == 0)
    {
        func_0011AF60(self, replacement);
    }
    else if (target == self->first)
    {
        func_0011AF90(self, replacement);
    }
    else
    {
        s32 offset = self->offset;
        u8* destination = (u8*)replacement + offset;
        u8* source = (u8*)target + offset;
        u32 value = *(u32*)(source + 4);
        *(void**)destination = target;
        *(u32*)(destination + 4) = value;
        *(u32*)(source + 4) = (u32)replacement;
        *(void**)(value + offset) = replacement;
    }
}

s32 func_0011B0F0(s32 *arg0) {
    return *arg0 == 0;
}

void func_0011B270(void) {
    func_0011B138(1, 0xFFFF);
}

void func_0011BD28(void) {
    func_0011BBF0(1, 0xFFFF);
}

void func_0011BF30(void) {
    func_0011BDF8(1, 0xFFFF);
}

void func_0011BFB8(s32 arg0, s32 arg1) {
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

void func_001180D8(s32 p0, s32 p1) { func_00291DF8(p0, p1, 0x4); }
void func_001180F8(s32 p0, s32 p1) { func_00291DF8(p0, p1, 0x8); }
void func_00118118(s32 p0, s32 p1) { func_00291DF8(p0, p1, 0xC); }
void func_00118138(s32 p0, s32 p1) { func_00291DF8(p0, p1, 0x10); }
void func_00118DF0(u8* a, u8* b) { func_00118DA0(a, (s32)b, 0); }
void func_001192D8(s32 p0, s32 p1) { func_00118DA0(p0, 0xC, p1); }
void func_00119340(u8* a, u8* b) { func_001192F8(a,b); func_001192D8(a,b+0x30); *(s32*)(b+0xC)=0; *(s32*)(b+0x1C)=0; *(s32*)(b+0x2C)=0; *(f32*)(b+0x3C)=1.0f; }
void func_00119398(s32 p0, s32 p1) { func_00118DA0(p0, 0x10, p1); }
void func_001193B8(s32 p0, s32 p1) { func_00118DA0(p0, 0xC, p1); }
void func_001193D8(s32 p0, s32 p1) { func_00118DA0(p0, 0x8, p1); }
void func_00119830(void* self) { s32 n = func_00119048(self); func_00118DA0(self, n, 0); }
void func_00119910(void* self) { s32 n = func_00119048(self); func_00118DA0(self, n * 2, 0); }
void func_00119948(s32 p0, s32 p1) { func_00118DA0(p0, 0x40, p1); }
void* func_00119A00(u8* self) { extern u8 D_00350ED0[]; func_00118BE8(self); *(void**)(self+0x30) = &D_00350ED0; return self; }
void func_00119A38(S_00119A38* self, s32 arg) { self->ptr30 = D_00350ED0; if (arg & 1) func_001D2818(self); }
void func_00119A80(s32 p0, s32 p1, s32 p2, s32 p3) { *(s32*)((u8*)(p0) + 0x34) = p1; *(s32*)((u8*)(p0) + 0x38) = p2; *(s32*)((u8*)(p0) + 0x0) = p3; }
void func_00119BE8(u8* a, s32 v) { if (v != 0x7FFFFFFF) func_002B8E08(a, v); else func_002B89F8(a, 0); }
void func_00119C20(u8* a, s32 v) { if (v != 0x7FFFFFFF) func_002B9478(a, v); else func_002B9230(a, 0); }
void func_00119C58(u8* a, s32 v) { if (v != 0x7FFFFFFF) func_002B9968(a, v); else func_002B9700(a, 0); }
void func_00119C90(u8* a, s32 v) { if (v != 0x7FFFFFFF) func_002B9CC0(a, v); else func_002B9C08(a, 0); }

s32 func_0011AEF8(void* self)
{
    return *(u32*)self < 1;
}

void func_0011AD80(void* self, s32 value)
{
    u8* bytes = (u8*)self;
    s32 offset = *(s32*)(bytes + 4);
    if (offset == 0) {
        *(s32*)(bytes + 4) = value;
        *(s32*)bytes = value;
        return;
    }
    *(s32*)(offset + *(s32*)(bytes + 8)) = value;
    *(s32*)(bytes + 4) = value;
}

void func_0011ADA8(void* self, s32 value)
{
    u8* bytes = (u8*)self;
    s32 offset = *(s32*)(bytes + 8);
    s32* destination = (s32*)(value + offset);
    s32 previous = *(s32*)bytes;
    if (previous == 0) {
        *(s32*)(bytes + 4) = value;
        *(s32*)bytes = value;
        return;
    }
    *destination = previous;
    *(s32*)bytes = value;
}

void func_0011ADD0(void* self, s32 node, s32 value)
{
    if (node == 0)
    {
        func_0011ADA8(self, value);
    }
    else if (node == *(s32*)((u8*)self + 4))
    {
        func_0011AD80(self, value);
    }
    else
    {
        s32 tail = *(s32*)((u8*)self + 8);
        s32* next = (s32*)(node + tail);
        s32 old = *next;
        *(s32*)(value + tail) = old;
        *next = value;
    }
}

void* func_00118BE8(void* self)
{
    extern u8 D_00350EF0[];
    u8* bytes = (u8*)self;
    *(s32*)(bytes + 0x0) = 0;
    *(void**)(bytes + 0x30) = D_00350EF0;
    *(s32*)(bytes + 0x10) = 0;
    *(s32*)(bytes + 0x4) = 0;
    *(s32*)(bytes + 0x14) = 0;
    *(s32*)(bytes + 0x8) = 0;
    *(s32*)(bytes + 0x18) = 0;
    *(s32*)(bytes + 0x1C) = 0;
    *(s32*)(bytes + 0xC) = 0;
    *(s32*)(bytes + 0x20) = 0;
    *(s32*)(bytes + 0x24) = 0;
    *(s32*)(bytes + 0x2C) = 0;
    *(s32*)(bytes + 0x28) = 0;
    return self;
}

void func_00119CC8(u8* a, s32 v) { if (v != 0x7FFFFFFF) func_002B9EA8(a, v); else func_002B9D98(a, 0); }
void func_00119ED8(u8* a, v2l v, f32 f) { *(v2l*)a = v; *(f32*)(a+0xC) = f; }
s32 func_0011AD70(u8* a, s32 a1) { *(s32*)((u8*)a + 0x4) = 0; *(s32*)((u8*)a + 0x0) = 0; }
s32 func_0011AF40(u8* a, s32 a1) { *(s32*)((u8*)a + 0x4) = 0; *(s32*)((u8*)a + 0x0) = 0; }
s32 func_0011AF50(u8* a, s32 a1) { *(s32*)((u8*)a + 0x4) = 0; *(s32*)((u8*)a + 0x0) = 0; }

extern void func_00119790(void*, void*, void*, s32);
void func_0011A918(void*** arg0, void* arg1, void* arg2)
{
    func_00119790(arg2, arg1, **arg0, 7);
}

extern void func_001181A8(s32*, s32);
extern void func_00291E8C(s32, s32, s32);
void func_00118260(s32* self, s32 length, s32 offset)
{
    func_001181A8(self, self[1] + offset);
    func_00291E8C(self[0] + self[3] * self[1], length, self[3] * offset);
    self[1] += offset;
}

extern void func_002BA028(void*);
extern void func_002BA070(void*, void*, void*);
extern void func_0011A8D0(void);
void func_0011A8E0(u8* self)
{
    func_002BA028(self);
    func_002BA070(self + 0x34, self, (u8*)func_0011A8D0 + 8);
}


struct Stream_001190A8 { u8 pad0[4]; u8* data; s32 length; };
extern void func_00118DA0(void*, s32, void*);

s32 func_001190A8(Stream_001190A8* self)
{
    s32 length = self->length;
    if (length >= 4)
    {
        u8* data = self->data;
        u32 value = (u32)data[0] + ((u32)data[1] << 8) +
                    ((u32)data[2] << 16) + ((u32)data[3] << 24);
        self->data += 4;
        self->length = length - 4;
        return value;
    }
    s32 value;
    func_00118DA0(self, 4, &value);
    return value;
}

struct Stream_001191E0 { u8 pad0[4]; u8* data; s32 length; };
extern void func_00118DA0(void*, s32, void*);
s32 func_001191E0(Stream_001191E0* self)
{
    s32 length = self->length;
    if (length >= 4)
    {
        u8* data = self->data;
        u32 value = (u32)data[0] + ((u32)data[1] << 8) +
                    ((u32)data[2] << 16) + ((u32)(s8)data[3] << 24);
        self->data += 4;
        self->length = length - 4;
        return value;
    }
    s32 value;
    func_00118DA0(self, 4, &value);
    return value;
}

extern void func_00118DA0(void*, s32, void*);
f32 func_00119260(u8* self)
{
    if (*(s32*)(self + 8) >= 4)
    {
        u8* data = *(u8**)(self + 4);
        u32 bits = (u32)data[0] + ((u32)data[1] << 8) + ((u32)data[2] << 16) + ((u32)data[3] << 24);
        *(u8**)(self + 4) = data + 4;
        *(s32*)(self + 8) = *(s32*)(self + 8) - 4;
        return *(f32*)&bits;
    }
    f32 value;
    func_00118DA0(self, 4, &value);
    return value;
}

s32 func_0011B0C0(u8* self, s32 node)
{
    s32 result = 0;
    if (*(s32*)(node + *(s32*)(self + 8)) || *(s32*)(self + 4) == node)
        result = 1;
    return result;
}

s32 func_0011AEC8(u8* self, s32 node)
{
    s32 result = 0;
    if (*(s32*)(node + *(s32*)(self + 8)) || *(s32*)(self + 4) == node)
        result = 1;
    return result;
}

struct Method_00118160
{
    u8 pad[32];
    s16 offset;
    u8 pad2[2];
    void (*method)(u8*, u8*);
};

void func_00118160(u8* self)
{
    u8* target = *(u8**)(self + 20);
    Method_00118160* method = *(Method_00118160**)target;
    method->method(target + method->offset, *(u8**)self);
    *(s32*)(self + 0) = 0;
    *(s32*)(self + 8) = 0;
    *(s32*)(self + 4) = 0;
}

struct ByteStream_118FF8 { u8 pad[4]; u8* data; s32 length; };

s32 func_00118FF8(ByteStream_118FF8* self)
{
    s32 length = self->length;
    if (length > 0)
    {
        u8* data = self->data;
        u8 value = *data;
        self->data = data + 1;
        self->length = length - 1;
        return value;
    }
    u8 value;
    func_00118DA0(self, 1, &value);
    return value;
}

s32 func_00119128(ByteStream_118FF8* self)
{
    s32 length = self->length;
    if (length > 0)
    {
        u8* data = self->data;
        s8 value = *(s8*)data;
        self->data = data + 1;
        self->length = length - 1;
        return value;
    }
    s8 value;
    func_00118DA0(self, 1, &value);
    return value;
}

u32 func_00119048(ByteStream_118FF8* self)
{
    s32 length = self->length;
    if (length >= 2)
    {
        u8* data = self->data;
        u32 value = data[0] | (data[1] << 8);
        self->data = data + 2;
        self->length = length - 2;
        return value;
    }
    u16 value;
    func_00118DA0(self, 2, &value);
    return value;
}

s32 func_00119178(ByteStream_118FF8* self)
{
    s32 length = self->length;
    if (length >= 2)
    {
        u8* data = self->data;
        s32 value = data[0] | (((s32)data[1] << 24) >> 16);
        self->data = data + 2;
        self->length = length - 2;
        return value;
    }
    s16 value;
    func_00118DA0(self, 2, &value);
    return value;
}

// SPDX-License-Identifier: AGPL-3.0-or-later

struct State_00118C50 { s32 flags; s32 field4; s32 field8; s32 fieldC; s32 field10; s32 field14; u8 pad18[0x18]; void* callback; };
extern void func_00118E28(State_00118C50*);
void func_00118C50(State_00118C50* self)
{
    if (self->field8 == 0)
    {
        if (self->flags & 2)
        {
            func_00118E28(self);
        }
        else
        {
            struct Vtable_00118C50 { u8 pad0[8]; s16 offset; u8 padA[2]; void (*callback)(void*); };
            Vtable_00118C50* table = (Vtable_00118C50*)self->callback;
            table->callback((u8*)self + table->offset);
            self->field8 = self->field14;
            self->field4 = self->field10;
            self->field10 += self->field14;
            self->field14 = 0;
        }
        self->fieldC += self->field8;
    }
}

void func_00118308(s32 arg0, s32 arg1) {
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

void func_00118A90(s32 arg0, s32 arg1) {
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

void func_00119A90(s32 arg0, s32 arg1) {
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

void func_00119FA0(s32 arg0, s32 arg1) {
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

void func_0011A120(s32 arg0, s32 arg1) {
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

void func_0011A778(s32 arg0, s32 arg1) {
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

void func_0011A958(s32 arg0, s32 arg1) {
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

void func_0011AAB0(s32 arg0, s32 arg1) {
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

void func_0011AC08(s32 arg0, s32 arg1) {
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

void func_0011B138(s32 arg0, s32 arg1) {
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

void func_0011BBF0(s32 arg0, s32 arg1) {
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

void func_0011BDF8(s32 arg0, s32 arg1) {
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

struct ByteStream_118FF8;
extern u32 func_00119048(ByteStream_118FF8*);
extern void func_00118DA0(void*, s32, void*);
struct Allocator_00119790 { void* table; };
struct Table_00119790
{
    u8 pad[8];
    s16 offset;
    u8 pad2[2];
    void* (*allocate)(void*, s32, s32);
};
void func_00119790(void* stream, void* output_pointer, void* allocator_pointer, s32 flags)
{
    void** output = (void**)output_pointer;
    Allocator_00119790* allocator = (Allocator_00119790*)allocator_pointer;
    u32 length = func_00119048((ByteStream_118FF8*)stream);
    if (!length) {
        *output = 0;
        return;
    }
    Table_00119790* table = (Table_00119790*)allocator->table;
    u8* data = (u8*)table->allocate((u8*)allocator + table->offset, length + 1, flags);
    func_00118DA0(stream, length, data);
    data[length] = 0;
    *output = data;
}

void func_00119868(void* stream, void* output_pointer, void* allocator_pointer, s32 flags)
{
    void** output = (void**)output_pointer;
    Allocator_00119790* allocator = (Allocator_00119790*)allocator_pointer;
    u32 length = func_00119048((ByteStream_118FF8*)stream);
    if (!length) {
        *output = 0;
        return;
    }
    Table_00119790* table = (Table_00119790*)allocator->table;
    u16* data = (u16*)table->allocate((u8*)allocator + table->offset, (length + 1) * 2, flags);
    func_00118DA0(stream, length * 2, data);
    data[length] = 0;
    *output = data;
}
struct StringResult_00119968 { u32 length; void* data; };
void func_00119968(void* stream, void* output_pointer, void* allocator_pointer)
{
    StringResult_00119968* output = (StringResult_00119968*)output_pointer;
    Allocator_00119790* allocator = (Allocator_00119790*)allocator_pointer;
    u32 length = func_00119048((ByteStream_118FF8*)stream);
    void* data = 0;
    if (allocator) {
        Table_00119790* table = (Table_00119790*)allocator->table;
        data = table->allocate((u8*)allocator + table->offset, length * 2, 0x37);
    }
    if (output) {
        output->length = length;
        output->data = data;
    }
    func_00118DA0(stream, length * 2, data);
}

struct List_0011B028 { void* head; void* tail; s32 offset; };
struct Link_0011B028 { void* next; void* prev; };
struct Iterator_0011B028 { u32 pad; void* current; u32 pad8; Iterator_0011B028* next; };
extern Iterator_0011B028* D_0036AE94;
void func_0011B028(void* list_pointer, void* node)
{
    List_0011B028* list = (List_0011B028*)list_pointer;
    Link_0011B028* link = (Link_0011B028*)((u8*)node + list->offset);
    for (Iterator_0011B028* it = D_0036AE94; it; it = it->next) {
        if (it->current == link) {
            if (link->prev)
                it->current = (u8*)link->prev + list->offset;
            else
                it->current = list;
        }
    }
    if (link->prev)
        *(void**)((u8*)link->prev + list->offset) = link->next;
    else
        list->head = link->next;
    if (link->next)
        *(void**)((u8*)link->next + list->offset + 4) = link->prev;
    else
        list->tail = link->prev;
    link->next = 0;
    link->prev = 0;
}

extern u8 D_0031F0D0[];
extern u8 D_0032A691[];

u32 func_0011BF50(const u8* text)
{
    if (!text) text = D_0031F0D0;
    u32 hash = 0;
    while (*text) {
        u32 ch = *text;
        u32 folded = ch - 32;
        ++text;
        if (!(D_0032A691[ch] & 2)) folded = ch;
        hash = hash * 33 + folded;
    }
    return hash;
}

struct Stream_00118CD8 { u8 pad[4]; u8* cursor; s32 available; };
extern void* func_001D2898(void*, void*, u32);
s32 func_00118CD8(void* ptr, s32 size, void* output)
{
    Stream_00118CD8* self = (Stream_00118CD8*)ptr;
    u8* dest = (u8*)output;
    s32 remaining = size;
    if (self->available < 0)
        return 0;
    while (remaining > 0)
    {
        func_00118C50((State_00118C50*)self);
        s32 available = self->available;
        if (!available) {
            self->available = -1;
            break;
        }
        s32 n = remaining < available ? remaining : available;
        if (dest) {
            func_001D2898(dest, self->cursor, n);
            dest += n;
        }
        remaining -= n;
        self->cursor += n;
        self->available -= n;
    }
    return size - remaining;
}

u32 func_0011BDA8(u16 value)
{
    switch (value) {
    case 0x11a8: case 0x11ab: case 0x11ae: case 0x11af: case 0x11b7:
    case 0x11b8: case 0x11ba: case 0x11bc: case 0x11bd: case 0x11be:
    case 0x11bf: case 0x11c0: case 0x11c1: case 0x11c2:
        return 1;
    default: return 0;
    }
}
