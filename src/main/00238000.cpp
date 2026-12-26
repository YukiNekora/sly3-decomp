// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"

void func_0023B530(u8* self, f32 value)
{
    *(f32*)(self + 0x114) = value;
    u8* object = *(u8**)(self + 0x10C);
    if (object != 0 && *(u8**)object == self)
        *(f32*)(object + 0x20) = value;
}
void func_002380B8(s32, s32);
void func_002383A0(s32, s32);
void func_00238AE8(void*);
void func_00238B48(s32, s32);
void func_00238E70(s32, s32);
s32 func_00239A78();
s32 func_0011B0C0(s32 *, s32);
extern s32 D_00479A08;
void func_0023ACB0(s32, s32);
s32 func_00239B80(s32, s32);
s32 func_0023AA48(s32, s32, s32);
s32 func_0011E1F0(s32 *, void *);
s32 func_0013B500(void *, s32);
extern s32 D_00479A48;
s32 func_0023B3A8();

extern void func_001C7340();
extern void func_00239808(s32, s32, s32, s32, s32, s32);
extern void func_002BAA50(void*, s32);
extern void func_002BBF40(void*, s32);
extern void func_0013BDE0(void*);
extern void func_0011E1F0(void*, void*);
extern u8 D_00479A14[];
extern void func_001C9118(void*, s32);
extern s32 func_0023C580(u8*);
void func_00238CA0(u8* a) ;
void func_00239BC0(u8* self) ;
s32 func_002399C8(s32 p0, s32 p1, s32 p2, s32 p3);
void func_002397E8(s32 p0, s32 p1, s32 p2, s32 p3, s32 p4);
s32 func_0023B5F8(u8* a);
s32 func_002399F0(s32 p0, s32 p1, s32 p2, s32 p3, s32 p4);
s32 func_00238FC8(s32 p0);
void func_002381F0(void) {
    func_002380B8(1, 0xFFFF);
}

void func_002384D8(void) {
    func_002383A0(1, 0xFFFF);
}

void func_002384F8(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
}

void func_00238500(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
}

void func_00238970(void) {

}

void func_00238978(void) {

}

void func_00238980(s32 arg0) {
    func_00238AE8((void*)(arg0 + 0x18));
}

void func_002389A0(void) {

}

void func_002389A8(void) {

}

s32 func_002389B0(void) {
    return 0x1000;
}

s32 func_002389B8(void) {
    return 0;
}

s32 func_00238AA8(void* p)
{
    return *(s32*)((char*)p + 0x20) > 0;
}

void func_00238AB8(char* self) {
    char* p = *(char**)(self + 0x14);
    if (p != 0) {
        *(int*)(p + 0x24) = 1;
    }
}

s32 func_00238AD0(char* self) { return *(s32*)(self + 0x24); }

s32 func_00238AD8(void) {
    return 0;
}

void func_00238AE0(void) {

}

void func_00238C80(void) {
    func_00238B48(1, 0xFFFF);
}

void func_00238FA8(void) {
    func_00238E70(1, 0xFFFF);
}

void func_00239AB8(void) {
    func_00239A78();
}

s32 func_00239BB0(void* p)
{
    s32 v = *(s32*)((char*)p + 0x10) + 1;
    *(s32*)((char*)p + 0x10) = v;
    return v;
}

s32 func_00239CC0(s32 arg0) {
    return func_0011B0C0(&D_00479A08, arg0) == 0;
}

s32 func_00239E50(char* self)
{
	return func_00239B80(*(s32*)(self + 0x24), *(s32*)(self + 0x3C));
}

s32 func_00239E70(char* self)
{
    return func_00239B80(*(s32*)(self + 0x24), *(s32*)(self + 0x34));
}

s32 func_0023A640(s32 arg0)
{
    s32 temp_a1;
    s32 temp_a2;

    *(s32*)(arg0 + 0x30) = 0;
    temp_a1 = *(s32*)(arg0 + 0x34);
    temp_a2 = *(s32*)(arg0 + 0x38);
    *(s32*)(arg0 + 0x34) = temp_a2;
    *(s32*)(arg0 + 0x38) = -1;
    return func_0023AA48(arg0, temp_a1, temp_a2);
}

void func_0023ADE8(void) {
    func_0023ACB0(1, 0xFFFF);
}

void func_0023B310(char *self)
{
    char *child = *(char **)(self + 0x10C);
    if (child != 0) {
        s32 count = *(s32 *)(child + 8) - 1;
        *(s32 *)(child + 8) = count;
        if (count == 0)
            func_0011E1F0(&D_00479A48, child);
        *(char **)(self + 0x10C) = 0;
    }
    char *node = *(char **)(self + 0x54);
    while (node != *(char **)(self + 0x60)) {
        if (func_0013B500(node, 0x2F) != 0) {
            func_0023B310(node);
        }
        node = *(char **)(node + 0x24);
    }
}

void func_0023B550(char *arg0)
{
    char *node;

    func_0023B3A8();
    node = *(char **)(arg0 + 0x54);
    if (node != *(char **)(arg0 + 0x60)) {
        do {
            if (func_0013B500(node, 0x2F)) {
                func_0023B550(node);
            }
            node = *(char **)(node + 0x24);
        } while (node != *(char **)(arg0 + 0x60));
    }
}

s32 func_0023B610(void* p)
{
    u64 v = *(u64*)((char*)p + 0xC0);
    return (s32)(v >> 34) & 1;
}


void func_00238CA0(u8* a) { (void)func_0023C580(a); u8* s = a; func_001C9118(s, 1); u32 p = *(u32*)(s+0x3C); if (!(p & 1)) *(u32*)p |= 2; else *(u32*)(s+0x3C) = p | 2; *(s64*)(s+0x128) &= -9; }
s32 func_00238FC8(s32 p0) { func_001C7340(); *(s32*)((u8*)(p0) + 0x3C) = (*(s32*)((u8*)(p0) + 0x3C) | 0x80); return (*(s32*)((u8*)(p0) + 0x3C) | 0x80); }
extern void* func_001D2470(void*);
void func_00239778(void* self, s32 a1, s32 a2, s32 a3) { s32 local[2]; local[0] = 0xC; local[1] = 0x10; u8* object = (u8*)func_001D2470(local); *(void**)((u8*)self + 0x64) = object; *(s32*)object = a1; *(s32*)(object + 4) = a2; *(s32*)(object + 8) = a3; }
void func_002397E8(s32 p0, s32 p1, s32 p2, s32 p3, s32 p4) { func_00239808(p0, p1, p2, p3, 0x4, p4); }
s32 func_002399C8(s32 p0, s32 p1, s32 p2, s32 p3) { s32 ret; func_00239808(p0, p1, p2, p3, 4, (s32)&ret); return ret; }
s32 func_002399F0(s32 p0, s32 p1, s32 p2, s32 p3, s32 p4) { s32 ret; func_00239808(p0, p1, p2, p3, p4, (s32)&ret); return ret; }
void func_00239BC0(u8* self) { s32 v = *(s32*)(self + 0x10) - 1; *(s32*)(self + 0x10) = v; if (v > 0) return; func_002BAA50(self, 0); func_002BBF40(self + 4, 0); func_0013BDE0(self); func_0011E1F0(D_00479A14, self); }
s32 func_0023B5F8(u8* a) { s64 v = *(u64*)((u8*)a + 0x120); s64 r = (v << 8) >> 60; return (s32)r; }

extern void func_00238AE8(void*);
void func_00238568(u8* self)
{
    if (*(s32*)(self + 4) > 0)
    {
        s32 value = *(s32*)(self + 8);
        func_00238AE8(&value);
    }
    *(s32*)(self + 4) = 0;
}

struct Dispatch_00238770 { u8 pad0[0x2E0]; s16 offset; u8 pad2E2[2]; void (*method)(void*); };
struct Child_00238770 { u8 pad0[0xC]; Dispatch_00238770* dispatch; };
struct State_00238770 { Child_00238770* child; s32 count; };
void func_00238770(State_00238770* self) {
    self->count -= 1;
    Child_00238770* child = self->child;
    child->dispatch->method((u8*)child + child->dispatch->offset);
}


s32 func_00239A78(u8* self, s32 value)
{
    s32 count = *(s32*)(self + 0x40);
    for (s32 index = 0; index < count; ++index)
    {
        if (*(s32*)(*(u8**)(self + 0x44) + index * 8) == value)
            return index;
    }
    return -1;
}


void* func_00239AD8(u8* p,u32 m) { s32 n=*(s32*)(p+0x50); s32 i=0; if(n>0) do { u8* e=*(u8**)(p+0x54)+i*8; if(*(u32*)e & m) return e; ++i; } while(i<n); return 0; }

struct List_239B80 { u8 pad[0x40]; s32 count; s32* entries; };
s32 func_00239B80(List_239B80* self, s32 index)
{
    s32 result = -1;
    if (index < 0 || index >= self->count)
        return result;
    result = self->entries[index*2];
    return result;
}

struct Pair_239E90
{
    s32 value, other;
};

struct Owner_239E90
{
    u8 pad[0x44];
    Pair_239E90* entries;
};

struct State_239E90
{
    u8 pad[0x24];
    Owner_239E90* owner;
    u8 gap[0xC];
    s32 fallback, index;
};

s32 func_00239E90(State_239E90* self)
{
    s32 index = self->index;
    if (index >= 0)
        return self->owner->entries[index].value;
    index = self->fallback;
    if (index >= 0)
        return self->owner->entries[index].value;
    return -1;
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
void func_002380B8(s32 arg0, s32 arg1) {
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

void func_002383A0(s32 arg0, s32 arg1) {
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

void func_00238B48(s32 arg0, s32 arg1) {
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

void func_00238E70(s32 arg0, s32 arg1) {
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

void func_0023ACB0(s32 arg0, s32 arg1) {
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

struct Node_00239A10 {
    u8 pad0[0x14];
    Node_00239A10* next;
    u8 pad18[0x10];
    s32 key;
};

struct List_00239A10 {
    u8 pad0[0x58];
    Node_00239A10* head;
};

extern void func_002BF218(void*, s32);

Node_00239A10* func_00239A10(List_00239A10* self, s32 key)
{
    s32 scratch[4];
    Node_00239A10* node = self->head;
    if (node != 0) {
        do {
            if (node->key == key) {
                func_002BF218(scratch, 2);
                return node;
            }
            node = node->next;
        } while (node != 0);
    }
    func_002BF218(scratch, 2);
    return 0;
}

char* func_0023B650(char* self)
{
    char* result = 0;
    while (self != 0) {
        result = self;
        char* state = *(char**)(self + 0xD8);
        if ((state != 0 && (*(s32*)(state + 0xC0) != 3 ||
                            *(s32*)(state + 0xA0) != 3)) ||
            (*(u64*)(self + 0x128) & 4) != 0) {
            break;
        }
        self = *(char**)(self + 0x10);
    }
    return result;
}

extern void func_0023B720(char*, char*);
extern void func_0023B7E8(char*, char*);

void func_0023B9C8(char* self)
{
    char* base = self;
    s32 index = 0;
    while (index < *(s32*)(base + 0xD0)) {
        char* node = *(char**)(base + 0xD4) + index * 0xD0;
        if ((*(u64*)(node + 0x18) & 0x80000UL) == 0) func_0023B720(self, node);
        ++index;
    }
}

void func_0023BA40(char* self)
{
    char* base = self;
    s32 index = 0;
    while (index < *(s32*)(base + 0xD0)) {
        char* node = *(char**)(base + 0xD4) + index * 0xD0;
        if ((*(u64*)(node + 0x18) & 0x80000UL) == 0) func_0023B7E8(self, node);
        ++index;
    }
}

extern s32 D_00475480;
extern void func_0013CD10(void*, void*);

void func_0023B6A0(char* self)
{
    if (*(char**)(self + 0xDC) == 0) {
        char* parent = func_0023B650(self);
        if (*(char**)(parent + 0xDC) == 0) {
            char* table = *(char**)(parent + 0xC);
            char* (*create)(char*) = *(char* (**)(char*))(table + 0x1CC);
            *(char**)(parent + 0xDC) = create(parent + *(s16*)(table + 0x1C8));
            func_0013CD10(&D_00475480, parent);
        }
        *(char**)(self + 0xDC) = *(char**)(parent + 0xDC);
    }
}

extern s32 func_0011B0C0(s32*, s32);
extern void func_0011AF60(void*, void*);
extern void func_0023C840(u8*);
extern void func_0023E228(char*);

typedef u32 StateRow_23B720 __attribute__((mode(TI)));

void func_0023B720(char* self, char* node)
{
    func_0023B6A0(self);
    if (func_0011B0C0((s32*)(*(char**)(self + 0xDC) + 0x34), (s32)node) == 0) {
        func_0011AF60(*(char**)(self + 0xDC) + 0x34, node);
        s32 invalid = -1;
        char* source = *(char**)node;
        *(StateRow_23B720*)(node + 0x30) = *(StateRow_23B720*)(source + 0x40);
        *(StateRow_23B720*)(node + 0x40) = *(StateRow_23B720*)(source + 0x50);
        *(StateRow_23B720*)(node + 0x50) = *(StateRow_23B720*)(source + 0x60);
        *(StateRow_23B720*)(node + 0x60) = *(StateRow_23B720*)(source + 0x70);
        s32 version = *(s32*)(source + 0xA4);
        *(s32*)(node + 0xBC) = invalid;
        *(s32*)(node + 0xB8) = version;
        func_0023C840((u8*)node);
        *(s32*)(node + 0xC0) = invalid;
        char* table = *(char**)(self + 0xC);
        s32 (*ready)(char*) = *(s32 (**)(char*))(table + 0x214);
        if (ready(self + *(s16*)(table + 0x210)) == 0) {
            func_0023E228(self);
        }
    }
}

extern void func_00239F58(u8*);
extern void func_0023A428(u8*,s32);
void func_0023A9F0(u8* self,u32 mask)
{
    *(u32*)(self+0x48)=mask;
    if (*(u8**)(self+0x30) && (*(u32*)(*(u8**)(self+0x40)+0x10) & mask))
    {
        func_00239F58(self);
        func_0023A428(self,0);
    }
}
void func_00238AE8(u8* self)
{
    u8* obj=*(u8**)self;
    if (!obj) return;
    u8* slot=*(u8**)(obj+0x10)+0x29c;
    u8* table=*(u8**)(obj+0xc);
    typedef void (*Call)(u8*);
    (*(Call*)(table+0x4c))(obj+*(s16*)(table+0x48));
    func_00238770((State_00238770*)slot);
    *(u8**)self=0;
}

extern s32 func_0023A210(s32,s32,s32,s32,s32);
extern void func_00239CE8(char*,s32);

void func_00239DB8(char* self,s32 key)
{
    if (func_00239CC0((s32)self) || key==-1) return;
    s32 index=func_00239A78(*(u8**)(self+0x24),key);
    if (index==-1) return;
    s32 value=!*(s32*)(self+0x30) ? *(s32*)(self+0x34) : *(s32*)(self+0x38);
    if (func_0023A210(*(s32*)(self+0x24),*(s32*)(self+0x48),value,index,0))
        func_00239CE8(self,key);
}

s32 func_00239B20(u8* self,u32 mask,s32 row,s32 col)
{
    u8* entry=(u8*)func_00239AD8(self,mask);
    s32 result=0;
    if (entry) {
        s32 offset=row* *(s32*)(self+0x40)+col;
        result=*(signed char*)(*(u8**)(entry+4)+offset);
    }
    return result;
}

void func_002371C8(u8*, u8*);
void func_00238060(u8* self)
{
    u8* node = *(u8**)(self + 0x50);
    while (node < *(u8**)(self + 0x54)) {
        func_002371C8(*(u8**)node, node + 4);
        node += 12;
    }
    *(u8**)(self + 0x54) = *(u8**)(self + 0x50);
}

void func_001C7DC8(u8*);
s32 func_0017E1B8(s32*, s32, s32, s32);
void func_00239708(u8* self)
{
    func_001C7DC8(self);
    u8* table = *(u8**)(self + 0xC);
    typedef void (*Call)(void*);
    (*(Call*)(table + 0x4C))(self + *(s16*)(table + 0x48));
    s32* item = *(s32**)(self + 0x64);
    if (item != 0) {
        s32 result = func_0017E1B8(&D_00475480, 4, item[0], (s32)self);
        func_002399C8((s32)self, result, (*(s32**)(self + 0x64))[1],
                       (*(s32**)(self + 0x64))[2]);
    }
}

void func_00238908(u8* self)
{
    s32 index = *(s32*)(self + 4) - 1;
    if (index >= 0) {
        s32 offset = index * 4;
        do {
            --index;
            u8* item = *(u8**)(self + offset + 8);
            u8* table = *(u8**)(item + 0xC);
            typedef void (*Call)(void*);
            (*(Call*)(table + 0x7C))(item + *(s16*)(table + 0x78));
            offset = index * 4;
        } while (index >= 0);
    }
}

struct Dispatch_23AAE8 {
    u8 pad[8];
    s16 offset;
    u16 padA;
    void (*invoke)(u8*);
    s16 offset2;
    u16 pad12;
    void (*invoke2)(u8*);
};

extern void func_00239C20(void*);

void func_0023AAE8(u8* self, s32 first, s32 second, s32 third, u8** current)
{
    if (*current != 0) {
        func_00239C20(*current);
        u8* old = *current;
        Dispatch_23AAE8* table = *(Dispatch_23AAE8**)(old + 0xC);
        table->invoke2(old + table->offset2);
        *current = 0;
    }
    if (self != 0) {
        u8* next = (u8*)func_002399C8((s32)self, first, second, third);
        *current = next;
        Dispatch_23AAE8* table = *(Dispatch_23AAE8**)(next + 0xC);
        table->invoke(next + table->offset);
    }
}

typedef unsigned int Value_23ED58 __attribute__((mode(TI)));
extern s32 func_0028F068(s32, s32, s32);

void func_0023ED58(char* self, Value_23ED58 value)
{
    if (*(char**)(self + 0xD8) != 0) {
        char* state = *(char**)(self + 0x48);
        if (*(s32*)(state + 0x90) == 0 && *(s16*)(state + 0x98) != 2)
            func_0028F068((s32)self, (s32)state, 1);
        *(Value_23ED58*)(*(char**)(self + 0xD8) + 0x80) = value;
        func_0023E228(self);
    }
}

extern s32 func_001158A0();
struct Entries_238508 { u32 pad[2]; void* entries[8]; };
void func_00238508(Entries_238508* self) {
    for (u32 i = 0; i < 8; ++i) {
        s32 request[2];
        request[0] = func_001158A0();
        request[1] = 16;
        self->entries[i] = func_001D2470(request);
    }
}
