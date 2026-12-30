// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"

s32 func_0013BEF8(s32, s32);
void func_0013CD88(s32,s32);
void func_0013CFB0(s32,s32);
void func_0013D178(s32,s32);
s32 func_00152448();
s32 func_001C8970(s32, s32, s32 *, s32);
extern s32 D_00342890;
s32 func_0023AE08();
s32 func_001C3D18(void *, s32, s32);
s32 func_0024E400();
s32 func_00153668(void *, s32);
s32 func_001B5DD8(void *);
s32 func_001F1A08(s32, void *);
s32 func_00154FD8();
s32 func_0017F560(void *);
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

void func_0013C030(void) {
    func_0013BEF8(1, 0xFFFF);
}

void func_0013CD88(s32 arg0, s32 arg1) {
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

void func_0013CEC0(void) {
    func_0013CD88(1, 0xFFFF);
}

void func_0013CEE0(s32* self)
{
    (void)func_0023AE08();
    *(float*)((char*)self + 0x130) = 1.0f;
}

void func_0013CFB0(s32 arg0, s32 arg1) {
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

void func_0013D0E8(void) {
    func_0013CFB0(1, 0xFFFF);
}

void func_0013D178(s32 arg0, s32 arg1) {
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

void func_0013D2B0(void) {
    func_0013D178(1, 0xFFFF);
}

void func_0013D400(s32 arg0) {
    func_00152448();
    func_001C8970(arg0, 0x54, &D_00342890, 0);
}

void func_0013EE08(char *self, s32 kind, s32 arg) {
    func_0024E400();
    if (*(s32 *)(self + 0x1520) == 4) {
        func_001C3D18(self + 0xE40, kind, arg);
    }
}

s32 func_0013F1B8(char* self)
{
    s32 v = *(s32*)(self + 0x1520);
    return v == 1;
}

s32 func_0013F3B0(char *self, s32 arg)
{
    if (*(s32 *)(self + 0x1520) == 3) {
        if (func_001B5DD8(self + 0x500) != 0) {
            return 1;
        }
    }
    return func_00153668(self, arg);
}

s32 func_0013F840(char *self)
{
    if (*(s32 *)(self + 0x11BC) == 3) {
        return func_001F1A08(*(s32 *)(self + 0x11B4), self);
    }
    return 0;
}

void func_0013F930(char *self)
{
    s32 status = func_00154FD8();
    if (*(s32 *)(self + 0x1520) == 16) {
        func_0017F560(self + 0x1830);
    }
}

void func_0013F970(void* p, s32 v)
{
    s32 old = *(s32*)((char*)p + 0x18f0);
    if (v != old) {
        *(s32*)((char*)p + 0x18f0) = v;
        *(f32*)((char*)p + 0x18f4) = D_0036BB98;
    }
}

struct State_F43F8 { u8 pad0[0x16C]; s32 x16C; s32 x170; };

extern s32 func_001F43C8(u8*);

extern void func_001F43D0(u8*, s32);

extern s32 func_001F4430(u8*);

extern void func_001F4438(u8*, s32);

extern void func_001F48A0(u8*, s32, s32);

extern void func_001F48F8();

extern s32 func_0019B6E0(u8*, u8*);

extern void func_0019DC10(u8*, s32);

extern void func_001C21F0(u8*, s32);

extern s32 func_0013B500(u8*, s32);

void func_0013D108(u8* a0, s32 a1, s32 a2) ;

void func_0013D108(u8* a0, s32 a1, s32 a2) { s32 r1 = func_001F43C8(a0); func_001F43D0(a0, r1 + a1); s32 r2 = func_001F4430(a0); func_001F4438(a0, r2 + a2); func_001F48A0(a0, a1, a2); }

extern s32 func_00277610(s32);
extern void func_001AF2A8(s32, s32*, s32);
extern s32 func_001FC090(s32, s32);

void func_0013F8D0(void* self)
{
    if (func_00277610(*(s32*)((u8*)self + 0x19A4)) != 0) {
        *(s32*)((u8*)*(s32**)((u8*)self + 0x19A4) + 0x14C) = (s32)self;
        func_001AF2A8((s32)self, (s32*)*(s32*)((u8*)self + 0x1824),
                      *(s32*)((u8*)self + 0x19A4));
    }
    func_001FC090(*(s32*)((u8*)*(s32**)((u8*)self + 0x1824) + 0x4),
                  *(s32*)((u8*)self + 0x19A4));
    *(s32*)((u8*)self + 0x19A4) = 0;
    *(s32*)((u8*)self + 0x1824) = 0;
}

extern void func_00152828(void*);
struct Dispatch_13D440 { u8 pad0[0x3A0]; s16 offset; u8 pad[2]; s32 (*method)(void*, s32); };
void func_0013D440(void* self)
{
    func_00152828(self);
    Dispatch_13D440* dispatch = *(Dispatch_13D440**)((u8*)self + 0xC);
    dispatch->method((u8*)self + dispatch->offset, 0xD);
}

extern void func_0013F8D0(void*);
extern void func_001B7268(void*, f32, s32, s32, s32);
void func_0013F870(u8* p)
{
    u8* obj = *(u8**)(p + 0x19A4);
    u8* table = *(u8**)(obj + 0xC);
    s32 offset = *(s16*)(table + 0x280);
    void (*fn)(void*) = *(void (**)(void*))(table + 0x284);
    fn(obj + offset);
    func_0013F8D0(p);
    func_001B7268(p + 0x320, 1.0f, 0xB, 0, 0);
}

void* func_0013AF60(u8* p,s32 first,s32 size) { *(s32*)(p+0x14)=first; *(s32*)(p+4)=-1; *(s32*)(p+0x18)=(size+63)&-64; *(s32*)(p+8)=0; *(s32*)(p+16)=0; *(s32*)(p+32)=0; *(s32*)(p+44)=0; *(s32*)(p+40)=0; *(s32*)(p+12)=0; *(s32*)(p+36)=0; *(s32*)(p+28)=0; return p; }

extern s32 D_004798D0[]; extern s32 func_0011E1F0(s32*,u32*);
void func_0013BDE0(u32* p) { u32* node=(u32*)p[2]; while(node) { u32* next=(u32*)node[2]; func_0011E1F0(D_004798D0,node); node=next; } p[2]=0; }

extern void* func_0011E118(s32*);

u8* func_0013C5B8(u8* pool, u8* list, u8* owner)
{
    u8* entry = (u8*)func_0011E118((s32*)(pool + 0x4494));
    *(void**)(entry + 0xC) = *(void**)(owner + 0x60);
    *(void**)(entry + 4) = *(void**)(list + 0x64);
    *(u8**)(list + 0x64) = entry;
    return entry;
}

struct Node_0013C608
{
    u32 field0;
    Node_0013C608* next;
    u32 field8;
    void* key;
};

Node_0013C608* func_0013C608(void* unused, u8* list, u8* owner)
{
    Node_0013C608** link = (Node_0013C608**)(list + 0x64);
    Node_0013C608* node = *link;
    void* key = *(void**)(owner + 0x60);
    while (node)
    {
        if (node->key == key)
        {
            *link = node->next;
            break;
        }
        link = &node->next;
        node = *link;
    }
    return node;
}

struct Callback_0013C780
{
    u8 pad0[0x1B0];
    s16 offset;
    u16 pad1B2;
    void (*invoke)(void*);
};

struct Node_0013C780
{
    u8 pad0[0x60];
    void* object;
};

void func_0013C780(u8* self)
{
    Node_0013C780* node = *(Node_0013C780**)(self + 0x44C4);
    while (node)
    {
        Callback_0013C780* callback = *(Callback_0013C780**)((u8*)node->object + 0xC);
        callback->invoke((u8*)node->object + callback->offset);
        node = *(Node_0013C780**)(self + 0x44C4);
    }
}

extern s32 func_00156998(u8*);
extern s32 func_001A7A80(void*,s32,f32);
extern void func_001BDB50(void*);
extern void func_001BE220(void*);
void func_0013DDE8(u8* self)
{
    if (!func_00156998(self)) return;
    if (*(s32*)(self+0xf64)==1 && !*(s32*)(self+0xf78))
    {
        if (func_001A7A80(*(void**)(self+0x134),0x4f0,0.25f))
            func_001BDB50(self+0xf60);
    }
    func_001BE220(self+0xf60);
}

void func_0023DD40(void*);
void func_0013C388(void*,void*,void*,s32);
void func_0013CD10(u8* self, u8* item)
{
    if (*(void**)(item + 0xDC)) {
        func_0023DD40(item);
        u8* node = *(u8**)(self + 0x44AC);
        while (node) {
            void* selected = *(void**)(item + 0xDC);
            if (node != selected) func_0013C388(self, selected, node, 0);
            node = *(u8**)(node + 0x48);
        }
    }
}

extern u8 D_00342C80[];
extern void func_00153D40(void *, void *);

void func_0013EC70(char *self, char *other) {
    s32 state = *(s32 *)(self + 0x1520);
    if (state && state != 0x12 && state != 0xB && *(s32 *)(self + 0x50C))
        *(f32 *)(self + 0x1154) = D_0036BB98;
    func_00153D40(self, other);
    *(s32 *)(other + 0x70) = 4;
    *(u8 **)(other + 0x74) = D_00342C80;
    s32 count = *(s32 *)(self + 0x1520);
    if (count < 8) {
        if (count >= 5)
            *(s32 *)(other + 0x6C) |= 1;
    }
}

extern void func_0013C7D0(u8*);
extern void func_001D2770(void*);
extern void func_0013C9D0(u8*, int*, void*, int);
extern void func_0013CBD8(u8*);
extern void func_0013CC90(u8*, int, void*);
extern void func_001D2798(void*, int);
void func_0013C958(u8* self)
{
    u8 buffer[0xc00];
    int local[4];
    func_0013C780(self);
    func_0013C7D0(self);
    func_001D2770(local);
    func_0013C9D0(self, &local[1], buffer, 0x300);
    func_0013CBD8(self);
    func_0013CC90(self, local[1], buffer);
    func_001D2798(local, 2);
}
s32 func_00152488(void *);
s32 func_0023DDA0(void *, s32, s32);
void func_001C1B68(void *, void *, void *);
s32 func_001C1410(void *, void *, void *);
s32 func_00258958(s32);
void func_0017E760(void *, void *, s32, void *);
s32 func_00155190(void *, s32);
void func_0013D480(char *self)
{
    func_00152488(self);
    *(s32 *)(self + 0x1190) = func_0023DDA0(self, 0x22, 1);
    func_001C1B68(self, self + 0x1530, self + 0x1630);
    func_001C1410(self, self + 0x1660, self + 0x1760);
    func_00258958((s32)(self + 0x1470));
    func_00258958((s32)(self + 0x1770));
    func_0017E760(self + 0x1830, self, *(s32 *)(self + 0x1760), self + 0x1660);
    func_00155190(self, 0x2E);
}

extern s32 func_001B5C78(void*, s32*);
extern s32 func_001C4088(void*, s32*);
extern s32 func_001BD718(void*, s32*);
extern void func_0024DF48(u8*, s32, s32);
void func_0013F1C8(u8* self)
{
    s32 value = 0;
    s32 result;
    switch (*(s32*)(self + 0x1520)) {
    case 3: result = func_001B5C78(self + 0x500, &value); break;
    case 4: result = func_001C4088(self + 0xE40, &value); break;
    case 2: result = func_001BD718(self + 0x320, &value); break;
    case 8:
        result = 0;
        if (!*(s32*)(self + 0x1820)) result = *(s32*)(self + 0x1828);
        break;
    default: result = 0; break;
    }
    if (!result) result = *(s32*)(self + 0x298);
    func_0024DF48(self, result, value);
}

extern void func_0013E510(void*, s32);
void func_0013FDE8(u8* self)
{
    do
    {
        s32 state = *(s32*)(self + 0x1924);
        if (state)
        {
            if (state == 1 && *(s32*)(self + 0x218))
                func_0013E510(self, 0);
        }
        s32 next = *(s32*)(self + 0x1924);
        if (next == state || next == -1)
            return;
    } while (1);
}

typedef unsigned int Quad_13EB08 __attribute__((mode(TI)));
extern Quad_13EB08 D_0031FC80, D_0031FC90;
extern void* func_001F4A80(void*);
extern Quad_13EB08 func_00212FA0(void*, void*, Quad_13EB08, Quad_13EB08, s32);
void func_0013EB08(u8* self, void* context)
{
    void* value = func_001F4A80(self);
    *(Quad_13EB08*)(self + 0x1910) = func_00212FA0(context, value, D_0031FC80, D_0031FC90, 0);
}

extern s32 func_001530F8();
s32 func_0013F290(u8* self)
{
    s32 value = func_001530F8();
    if (value != -1) return value;
    switch (*(s32*)(self + 0x1520)) {
    case 1: case 5: case 6: case 7: case 15: return 1;
    default: return -1;
    }
}

u32 func_0013F408(u8* self)
{
    switch (*(s32*)(self + 0x1520)) {
    case 0: case 1: case 5: case 6: case 7: case 9: return 1;
    default: return 0;
    }
}
