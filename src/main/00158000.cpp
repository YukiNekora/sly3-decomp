// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"

s32 func_00159A88(s32, s32);
void func_0015ABC0(s32,s32);
void func_0015BCA0(s32,s32);
s32 func_00158CE8(void *, s32);
s32 func_00238980();
s32 func_001591E8(void *, s32);
s32 func_001599E0(void *, s32);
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

void func_00158910(char *self) {
    func_00238980();
    func_00158CE8(self, -1);
    *(s32 *)(*(char **)(self + 0x10) + 0x11B8) &= -2;
}

void func_00158E10(void *pgoal)
{
    func_00238980();
    func_001591E8(pgoal, -1);
    char *pobject = *(char **)((char *)pgoal + 0x10);
    *(s32 *)(pobject + 0x11B8) &= -2;
}

void func_00159310(char *arg0)
{
    func_00238980();
    func_001599E0(arg0, -1);
    char *target = *(char **)(arg0 + 0x10);
    *(s32 *)(target + 0x11B8) &= -2;
}

void func_00159DD0(void) {
    func_00159A88(1, 0xFFFF);
}

s32 func_0015A5D8(char* self)
{
    s32 v = *(s32*)(self + 0x130);
    if (v < 4) {
        if (v >= 2) {
            return 0;
        }
    }
    return 1;
}

void func_0015ABC0(s32 arg0, s32 arg1) {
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

void func_0015ACF8(void) {
    func_0015ABC0(1, 0xFFFF);
}

void func_0015AF48(void* self)
{
    *(int*)((char*)self + 0x3DF4) = 0;
    *(int*)((char*)self + 0x3E04) = 0;
    *(int*)((char*)self + 0x3E08) = 0;
}

void func_0015B780(char* self)
{
    *(int*)(self + 0x3E5C) = 0;
    *(int*)(self + 0x3E60) = 0;
    *(int*)(self + 0x3E64) = 0;
}

void func_0015BCA0(s32 arg0, s32 arg1) {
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

void func_0015BDD8(void) {
    func_0015BCA0(1, 0xFFFF);
}

struct List_C0370 { s32 x0; s32 x4; s32 x8; };

struct Obj_1495F8 { u8 pad[0x108C]; void* f108C; };

struct Obj_15CF38 { u8 pad[0x28]; u64 flags; };

struct List_15AE18 { s32 x0, x4, x8, xC; };

struct Obj_15AE18 { u8 pad[0x3DE8]; List_15AE18 list; };

struct List_15B728 { s32 x0, x4, x8, xC; };

struct Obj_15B728 { u8 pad[0x3E50]; List_15B728 list; };

struct Node_23DCA0 { u8 pad[0x70]; u64 flags; };

struct Self_23DCA0 { u8 pad[0xDC]; Node_23DCA0* node; };

extern void func_0011B028(void*, void*);

extern void func_0011AF60(void*, void*);

extern void func_0015C178(void*, s32);

extern void func_00238970();

extern f32 D_003206B8;

extern List_C0370 D_00479BC8;

extern u8 D_0036C668[];

extern u8 D_00479BBC[];

extern u8 D_00479944[];

extern u8 D_00479950[];

extern void func_001C9118(void*, s32);

extern void func_0023AE08(u8*);

void func_00159DF0(u8* a) ;

void func_00158878(s32 p0) { func_00238970(); *(s32*)((u8*)(p0) + 0x30) = -0x1; }

void func_00158D78(s32 p0) { func_00238970(); *(s32*)((u8*)(p0) + 0x30) = -0x1; }

void func_00159278(s32 p0) { func_00238970(); *(s32*)((u8*)(p0) + 0x30) = -0x1; }

void func_00159DF0(u8* a) { (void)func_0023AE08(a); u8* s = a; *(s32*)(s+0x130) = -1; func_001C9118(s, 1); u32 p = *(u32*)(s+0x3C); if (!(p & 1)) *(u32*)p |= 0x202; else *(u32*)(s+0x3C) = p | 0x202; }

void func_0015AE18(Obj_15AE18* self, void* item) { void* list = &self->list; func_0011B028(list, item); if (self->list.xC == 0) self->list.xC = (s32)item; func_0011AF60(list, item); }

void func_0015B728(Obj_15B728* self, void* item) { void* list = &self->list; func_0011B028(list, item); if (self->list.xC == 0) self->list.xC = (s32)item; func_0011AF60(list, item); }

void func_0015BDF8(u8* a) { *(s32*)a = -1; *(f32*)(a+8) = 1.0f; }

void func_0015BE10(u8* a) { func_0015C178(a, 0); }

void func_0015BEF8(void* self)
{
    u32 value = *(u32*)self;
    if (value - 1 < 2)
        func_0015C178(self, 0);
}

void func_00238978(void*);
void func_001F4E20(s32);
void func_001586C0(void*, s32);
void func_00157B28(void* self)
{
    func_00238978(self);
    func_001F4E20(*(s32*)(*(u8**)((u8*)self + 0x10) + 0x140));
    func_001586C0(self, 0);
}

void func_00238980(void*);
void func_001F4E48(s32);
void func_00157B68(void* self)
{
    func_00238980(self);
    func_001F4E48(*(s32*)(*(u8**)((u8*)self + 0x10) + 0x140));
    func_001586C0(self, -1);
}

extern u8 D_00344070[];
extern void func_0023C580(void*);
extern void func_001C8970(void*, s32, void*, s32);
struct Dispatch_00159E50 { u8 pad0[0x48]; s16 offset; u8 pad4A[2]; void (*method)(void*); };
struct Object_00159E50 { u8 pad0[0x0C]; Dispatch_00159E50* dispatch; };
void func_00159E50(void* self)
{
    func_0023C580(self);
    func_001C8970(self, 2, D_00344070, 0);
    Object_00159E50* object = (Object_00159E50*)self;
    object->dispatch->method((u8*)self + object->dispatch->offset);
}

extern s32 func_0011B0C0(void*, void*);
extern void func_0011AF60(void*, void*);
struct Dispatch_0015B5E0 { u8 pad0[0x10]; s16 offset; u8 pad12[2]; s32 (*method)(void*); };
struct Item_0015B5E0 { u8 pad0[0x14]; Dispatch_0015B5E0* dispatch; };
void func_0015B5E0(void* self, void* item)
{
    void* list = (u8*)self + 0x3E90;
    if (func_0011B0C0(list, item)) return;
    func_0011AF60(list, item);
    Item_0015B5E0* object = (Item_0015B5E0*)item;
    (void)object->dispatch->method((u8*)item + object->dispatch->offset);
}

extern s32 func_0011B0C0(void*, void*);
extern void func_0011B028(void*, void*);
struct Dispatch_0015B580 { u8 pad0[0x18]; s16 offset; u8 pad1A[2]; void (*method)(void*); };
struct Item_0015B580 { u8 pad0[0x14]; Dispatch_0015B580* dispatch; };
void func_0015B580(void* self, void* item)
{
    void* list = (u8*)self + 0x3E90;
    if (func_0011B0C0(list, item)) {
        Item_0015B580* object = (Item_0015B580*)item;
        object->dispatch->method((u8*)item + object->dispatch->offset);
        func_0011B028(list, item);
    }
}

void func_001588A8(u8* self)
{
    func_00238978(self);
    func_00158CE8(self,0);
    u8* object=*(u8**)(self+0x10);
    u8* table=*(u8**)(object+0xc);
    typedef void (*Fn)(void*,s32,s32,s32,s32);
    (*(Fn*)(table+0x364))(object+*(s16*)(table+0x360),4,*(s32*)(self+0x38),4,*(s32*)(self+0x38));
    *(u32*)(*(u8**)(self+0x10)+0x11b8)|=1;
}

void func_00158DA8(u8* self)
{
    func_00238978(self);
    func_001591E8(self,0);
    u8* object=*(u8**)(self+0x10);
    u8* table=*(u8**)(object+0xc);
    typedef void (*Fn)(void*,s32,s32,s32,s32);
    (*(Fn*)(table+0x364))(object+*(s16*)(table+0x360),4,*(s32*)(self+0x38),4,*(s32*)(self+0x38));
    *(u32*)(*(u8**)(self+0x10)+0x11b8)|=1;
}

void func_001592A8(u8* self)
{
    func_00238978(self);
    func_001599E0(self,0);
    u8* object=*(u8**)(self+0x10);
    u8* table=*(u8**)(object+0xc);
    typedef void (*Fn)(void*,s32,s32,s32,s32);
    (*(Fn*)(table+0x364))(object+*(s16*)(table+0x360),4,*(s32*)(self+0x38),4,*(s32*)(self+0x38));
    *(u32*)(*(u8**)(self+0x10)+0x11b8)|=1;
}

void func_0015BFF8(u8*, s32);
struct GetTable_0015BF28
{
    u8 pad[8];
    s16 offset;
    u8 padding[2];
    u8* (*get)(u8*);
};
void func_0015BF90(u8* self)
{
    GetTable_0015BF28* table = *(GetTable_0015BF28**)(self + 0xEC);
    u8* object = table->get(self + table->offset);
    u8* t = *(u8**)(object + 0xC);
    typedef void (*Call)(u8*, s32, s32, s32, s32, s32);
    ((Call)*(u32*)(t + 0x1C))(object + *(s16*)(t + 0x18), 6, 0, 0, 0, 0);
    func_0015BFF8(self, 0);
}
void func_0015BF28(u8* self)
{
    GetTable_0015BF28* table = *(GetTable_0015BF28**)(self + 0xEC);
    u8* object = table->get(self + table->offset);
    u8* t = *(u8**)(object + 0xC);
    typedef void (*Call)(u8*, s32, s32, s32, s32, s32);
    ((Call)*(u32*)(t + 0x1C))(object + *(s16*)(t + 0x18), 5, 0, 0, 0, 0);
    func_0015BFF8(self, 1);
}

s32 func_0011B0C0(void*,void*);
void func_0011B028(void*,void*);
void func_0015AD18(u8* self,u8* other)
{
    if (func_0011B0C0(self+0x3DF8,other))
        func_0011B028(self+0x3DF8,other);
    if (func_0011B0C0(self+0x3DE8,other))
    {
        if (*(void**)(self+0x3DF4) == other)
            *(s32*)(self+0x3DF4) = *(s32*)(other+4);
        func_0011B028(self+0x3DE8,other);
    }
}

void func_0011AFC0(void*,void*,void*);
void func_0015ADA0(u8* self,u8* other)
{
    if (func_0011B0C0(self+0x3DE8,other))
    {
        if (*(void**)(self+0x3DF4) == other)
            *(s32*)(self+0x3DF4) = *(s32*)(other+4);
        func_0011B028(self+0x3DE8,other);
    }
    func_0011AFC0(self+0x3DE8,*(void**)(self+0x3DF4),other);
}

void func_0015B6B0(u8* self,u8* other)
{
    if (func_0011B0C0(self+0x3E50,other))
    {
        if (*(void**)(self+0x3E5C) == other)
            *(s32*)(self+0x3E5C) = *(s32*)(other+4);
        func_0011B028(self+0x3E50,other);
    }
    func_0011AFC0(self+0x3E50,*(void**)(self+0x3E5C),other);
}

void func_0015B640(u8* self, u8* item)
{
    func_0015B580(self, item);
    void* list = self + 0x3E50;
    if (func_0011B0C0(list, item) != 0)
    {
        if (*(u8**)(self + 0x3E5C) == item)
            *(void**)(self + 0x3E5C) = *(void**)(item + 4);
        func_0011B028(list, item);
    }
}

extern void func_00238A38(u8*);
extern void func_002389C0(u8*);
extern void func_00238AB8(u8*);
extern f32 D_0036BB98;
void func_00158CE8(u8* self, s32 state)
{
    s32 old = *(s32*)(self + 0x30);
    if (state != old) {
        if (old == 2)
            func_00238A38(self);
        *(s32*)(self + 0x30) = state;
        *(f32*)(self + 0x34) = D_0036BB98;
        switch (state) {
        case 2:
            func_002389C0(self);
            *(s32*)(self + 0x3C) = 1;
            break;
        case -1:
            func_00238AB8(self);
            break;
        }
    }
}

void func_001591E8(u8* self, s32 state)
{
    s32 old = *(s32*)(self + 0x30);
    if (state != old) {
        if (old == 2)
            func_00238A38(self);
        *(s32*)(self + 0x30) = state;
        *(f32*)(self + 0x34) = D_0036BB98;
        switch (state) {
        case 2:
            func_002389C0(self);
            *(s32*)(self + 0x3C) = 1;
            break;
        case -1:
            func_00238AB8(self);
            break;
        }
    }
}
