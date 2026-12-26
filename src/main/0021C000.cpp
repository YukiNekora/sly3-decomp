// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"

void func_0021D618(s32, s32);
s32 func_001746A8(s32 *);
s32 func_0021DD28(s32 *);
extern s32 D_0036C2E0;
extern s32 D_0036C308;
extern s32 D_0046F7A0;
extern s32 D_0046F810;
s32 func_0011B0C0(s32 *, s32);
extern s32 D_0046F540;
s32 func_002621F0();
s32 func_00262B60(s32, s32, s32);
s32 func_0017E1B8(s32 *, s32, s32, s32);
extern s32 D_00475480;
void func_0021E6B8(s32);
s32 func_0021E980(s32, s32);
s32 func_0021EB88();
void func_0021EE50(s32);


s32 func_001C0130(s32 *);
s32 func_0021F510();
s32 func_0021FE08(s32);

void func_0021D750(void) {
    func_0021D618(1, 0xFFFF);
}

void func_0021DBE8(void) {
    func_0021DD28(&D_0046F7A0);
    func_0021DD28(&D_0046F810);
    func_001746A8(&D_0036C2E0);
    func_001746A8(&D_0036C308);
}

void func_0021DD20(void) {

}

s32 func_0021DD30(s32 arg0) {
    return func_0011B0C0(&D_0046F540, arg0);
}

void func_0021E520(s32 arg0) {
    func_002621F0();
    func_00262B60(arg0, -1, arg0 + 0x144);
}

void func_0021E678(char *arg0) {
    *(s32 *)(arg0 + 0x28) = func_0017E1B8(&D_00475480, 0x405, 0x422, 0);
}

void func_0021E6B8(s32 self)
{
    *(s32*)((u8*)self + 0x18) = -1;
    *(s32*)((u8*)self + 0x20) = -1;
    func_0021E980(self, 0);
}

void func_0021E6E8(s32* self)
{
    func_0021E6B8((s32)self);
    self[10] = 0;
}

void func_0021E930(char* self, s32 value)
{
    if (value == -1) {
        *(s32*)(self + 0x1C) = 0;
        *(s32*)(self + 0x20) = -1;
    } else if (value == *(s32*)(self + 0x18)) {
        *(s32*)(self + 0x1C) = 0;
    } else if (value == *(s32*)(self + 0x20)) {
        *(s32*)(self + 0x20) = -1;
    }
}

s32 func_0021E968(char* self)
{
    s32 v = *(s32*)(self + 0x20);
    if (v == -1) {
        v = *(s32*)(self + 0x18);
    }
    return v;
}

void func_0021EB48(char *obj) {
	s32 temp_a2;
	temp_a2 = *(s32 *)(obj + 0x30);
	*(s32 *)(obj + 0x34) = func_0017E1B8(&D_00475480, 5, temp_a2, 0);
}

void func_0021EE20(s32 arg0) {
    func_0021EB88();
    func_0021EE50(arg0);
}

void func_0021F5D0(void) {
    func_0021F510();
    func_001C0130(&D_00475480);
}

void func_0021FDD8(s32 arg0) {
    func_0021EB88();
    func_0021FE08(arg0);
}

s32 func_0021FE60(char* self)
{
    char* p = *(char**)(self + 0x34);
    if (p == 0) return 0;
    if (*(s32*)(p + 0x48) != 2) return 0;
    return *(s32*)(p + 0x54) == 2;
}


extern void func_0021EBA8(void*);

extern void func_0011AF38(void*, s32);

extern void func_0021ED28(s32, s32, s32);

extern void func_001C7340();

extern void func_002B8670(void*);

extern u8 D_003644D8[];

extern u8 D_00363F60[];

extern u8 D_00350960[];

extern u8 D_00365D50[];

extern void func_0011E100(u8*, s32, s32, s32);

extern void func_0011EDF8(u8*, f32, f32, f32, f32);

extern u8 D_00350A20[];

extern f32 D_00326FE0[];

extern f32 D_00326FE8[];

void* func_0021D770(u8* self) { func_0011AF38(self, 0x10); return self; }

u8* func_0021DCD8(u8* a) { func_002B8670(a); *(void**)(a+0xC) = &D_00363F60; *(s32*)(a+0x18) = -1; *(s32*)(a+0x20) = 0x80000000; return a; }

void func_0021DD28() {}

void func_0021DEE8(s32 p0) { func_001C7340(); *(s32*)((u8*)(p0) + 0x138) = -0x1; *(s32*)((u8*)(p0) + 0x140) = -0x1; *(s32*)((u8*)(p0) + 0x144) = -0x1; }

void func_0021EB88(u8* a) { *(s32*)(a+0x34) = 0; func_0021EBA8(a); }

void func_0021EDC0(s32 p0) { func_0021ED28(p0, -0x1, -0x1); }

extern void* func_001D2470(void*);

void func_0021CA00(void* self, s32 arg1)
{
    s32 local[2];
    local[0] = arg1 << 4;
    local[1] = 0x10;
    *(s32*)((u8*)self + 0xD4) = arg1;
    *(void**)((u8*)self + 0xD8) = func_001D2470(local);
}

void func_0021DF20(s32, s32);
void func_00260FE8(s32);
void func_0021E4F0(s32 self)
{
    func_0021DF20(self, -1);
    func_00260FE8(self);
}

void func_00260E30(s32);
void func_0021E558(s32 self)
{
    func_0021DF20(self, 0);
    func_00260E30(self);
}

extern void func_0021EB00(void*); extern void func_0021FE08(void*); extern u8 D_00363DE0[];
void* func_0021FD90(u8* s) { func_0021EB00(s); *(s32*)(s+0x30)=0x429; *(void**)(s+0xC)=D_00363DE0; func_0021FE08(s); return s; }

extern u8 D_00363E60[];
extern void func_0021EB00(void*);
void* func_0021EDE0(u8* self)
{
    func_0021EB00(self);
    *(void**)(self + 0xC) = D_00363E60;
    func_0021EE50((s32)self);
    return self;
}

extern f32 D_0036BBD8;
void func_0021EBE0(u8* s) { func_0021DD20(); if (*(f32*)(s+0x44)<=D_0036BBD8) func_0021ED28((s32)s,-1,-1); }

extern f32 D_0036BBD8;
void func_0021EE50(s32 self)
{
    u8* bytes = (u8*)self;
    *(s32*)(bytes + 0x50) = -1;
    *(f32*)(bytes + 0x54) = D_0036BBD8;
}


void* func_0021F310(u8* self, s32 value)
{
    s32 count = *(s32*)(self + 0x5C);
    for (s32 index = 0; index < count; ++index)
    {
        u8* entry = *(u8**)(self + 0x60) + index * 0x20;
        if (*(s32*)entry == value)
            return entry;
    }
    return 0;
}

struct Node_0021DC30 { u8 pad0[0x10]; Node_0021DC30* next; u32 pad14; u32 key; };
Node_0021DC30* func_0021DC30(Node_0021DC30** list, s32 key) {
    Node_0021DC30* node = *list;
    for (;;) {
        if (node == 0 || key == -1 || node->key == (u32)key) {
            break;
        }
        node = node->next;
    }
    return node;
}

extern f32 D_0036BBD8;
extern void func_0021ED28(u8*, s32, s32);

void func_0021EBA8(u8* self)
{
    *(s32*)(self + 0x38) = -1;
    *(f32*)(self + 0x3C) = D_0036BBD8;
    func_0021ED28(self, -1, -1);
}

struct Init_0021EB00
{
    u8 pad0[0xC];
    u8* table;
    u8 pad10[0x20];
    s32 index;
};

extern u8 D_00363EE0[];
extern void func_0021DCD8(void*);

Init_0021EB00* func_0021EB00(Init_0021EB00* self)
{
    func_0021DCD8(self);
    self->index = -1;
    self->table = D_00363EE0;
    func_0021EBA8((u8*)self);
    return self;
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
void func_0021D618(s32 arg0, s32 arg1) {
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
            func_0011E100((u8*)&D_004D2AD8, 0x10, 0x800, 0x10);
        }
        temp_v0_2 = D_0036AE7C + 1;
        D_0036AE7C = temp_v0_2;
        if (temp_v0_2 == 1) {
            func_0011E100((u8*)&D_004D2BB0, 0x18, 0x400, 0x10);
        }
        temp_v0_3 = D_0036AE80 + 1;
        D_0036AE80 = temp_v0_3;
        if (temp_v0_3 == 1) {
            func_0011E100((u8*)&D_004D2C88, 0x18, 0x100, 0x10);
        }
        temp_v0_4 = D_0036AE84 + 1;
        D_0036AE84 = temp_v0_4;
        if (temp_v0_4 == 1) {
            func_0011E100((u8*)&D_004D2D60, 0x1C, 0x400, 0x10);
        }
        temp_v0_5 = D_0036AE88 + 1;
        D_0036AE88 = temp_v0_5;
        if (temp_v0_5 == 1) {
            func_0011E100((u8*)&D_004D2E38, 0xC, 0x100, 0x10);
        }
        temp_v0_6 = D_0036AE8C + 1;
        D_0036AE8C = temp_v0_6;
        if (temp_v0_6 == 1) {
            func_0011E100((u8*)&D_004D2F10, 0x18, 0x100, 0x10);
        }
    }
}

void* func_0021DC30(void*, s32);
void func_001C8BF0(u8*);
struct CallbackTable_0021DC60
{
    u8 pad[0x48];
    s16 offset;
    u8 padding[2];
    void (*call)(u8*, s32, u8*);
};
void func_0021DC60(void* list, s32 key, u8* next)
{
    u8* old = (u8*)func_0021DC30(list, key);
    if (old == next)
        return;
    if (next != 0)
    {
        CallbackTable_0021DC60* t = *(CallbackTable_0021DC60**)(next + 0xC);
        t->call(next + t->offset, 0, old);
    }
    if (old != 0)
    {
        CallbackTable_0021DC60* t = *(CallbackTable_0021DC60**)(old + 0xC);
        t->call(old + t->offset, 1, next);
    }
}

extern s32 D_0046F550;
extern s32 D_00370AC8;
extern s32 D_0046F770;
extern s32 D_0046FAA0;
extern s32 D_003751D0;
extern s32 D_00375240;
extern s32 D_0046FBE0;
extern s32 D_0046FC30;
extern s32 D_0046FC90;
void func_001D2C20(void*);
void func_001C4F18(void*);

void func_0021E678(void*);
void func_00222800(void*);
void func_0021D8B0()
{
    func_001D2C20((void*)&D_0046F550);
    func_001C4F18((void*)&D_00370AC8);
    func_0021EB48((char*)&D_0046F7A0);
    func_0021EB48((char*)&D_0046F810);
    func_0021E678((void*)&D_0046F770);
    func_0021EB48((char*)&D_0046FAA0);
    func_0021EB48((char*)&D_003751D0);
    func_0021EB48((char*)&D_00375240);
    func_0021EB48((char*)&D_0046FBE0);
    func_0021EB48((char*)&D_0046FC30);
    func_00222800((void*)&D_0046FC90);
}

void func_0011AF90(void*, void*);
void func_0021DDC0(s32 ptr, s32 key)
{
    char* self = (char*)ptr;
    if (func_0021DD30(ptr) != 0)
    {
        char* table = *(char**)(self + 0xC);
        typedef void (*Call)(void*);
        (*(Call*)(table + 0x5C))(self + *(s16*)(table + 0x58));
    }
    s32 old = (s32)func_0021DC30(&D_0046F540, key);
    func_0011AF90(&D_0046F540, self);
    *(s32*)(self + 0x18) = key;
    if (key != -1)
        func_0021DC60(&D_0046F540, key, (u8*)old);
}

extern s32 D_0036E740;
void func_001A9158(char*, s32);
void func_001A9178(u8*, s32);
void func_0021DD58(char* self, s32 enabled)
{
    if (enabled != 0)
        func_001A9158((char*)&D_0036E740 + *(s32*)(self + 0x18) * 0x11C0, (s32)self);
    else
        func_001A9178((u8*)&D_0036E740 + *(s32*)(self + 0x18) * 0x11C0, (s32)self);
}

void func_00261250();
void func_0021E588(u8*);
void func_0021E028(u8*);
void func_0021E158(u8*);
void func_0021E3B8(u8*);
extern s32 D_0047A424;
struct Pair_21E0C8 { s32 first; s32 second; };
void func_0021E0C8(u8* self)
{
    func_00261250();
    if (*(s32*)(self + 0x138) != -1) {
        Pair_21E0C8 pair;
        pair.first = D_0047A424;
        pair.second = *(s32*)(*(u8**)(self + 0x13C) + 0x130);
        if (pair.first != *(s32*)(self + 0x130) || pair.second != *(s32*)(self + 0x134)) {
            *(Pair_21E0C8*)(self + 0x130) = pair;
            func_0021E588(self);
        }
        func_0021E028(self);
        func_0021E158(self);
        func_0021E3B8(self);
    }
}

extern void func_0021C208(s32, s32, void*);
extern s32 D_00348BB0[];

s32 func_0021C2E0(s32 first, s32 second, s32 base)
{
    s32 view[4];
    func_0021C208(first, second, view);
    u8* record = (u8*)view[0];
    s32 stride = view[1];
    return base + (*(u16*)(record + 4) + stride * D_00348BB0[*(s8*)(record + 2)]);
}

extern u8 D_0032A691[];

u32 func_0021CA40(const u8* text)
{
    u32 hash = 0;
    while (*text) {
        u32 ch = *text;
        u32 folded = ch - 32;
        ++text;
        if (!(D_0032A691[ch] & 2)) {
            folded = ch;
        }
        hash = hash * 33 + folded;
    }
    return hash;
}
