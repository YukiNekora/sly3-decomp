// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"

s32 func_00224730(s32);
s32 func_0023C660();
void func_00224F30(s32,s32);
s32 func_001C7D98();
s32 func_00225220(s32, s32);
s32 func_001FCAC8();
s32 func_00226050(s32);
s32 func_001F4AD0(s32 *, s32);
s32 func_00225EE8(s32, s32);
extern s32 D_00475480;
s32 func_0011AF38(s32, s32);
s32 func_001C7340();
extern f32 D_0036BB98;
extern f32 D_0036BBD8;
s32 func_00226770();
s32 func_0013B500(s32, s32);
s32 func_00165B28(s32 *);
s32 func_001F4A80(s32);
void *func_00226B78();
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

void func_00224700(s32 arg0) {
    func_0023C660();
    func_00224730(arg0);
}

void func_00224F30(s32 arg0, s32 arg1) {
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

void func_00225068(void) {
    func_00224F30(1, 0xFFFF);
}

void func_00225088(s32 arg0) {
    func_001C7340();
    func_0011AF38(arg0 + 0x48, 0x10C);
    *(s32*)(arg0 + 0xA8) = 0;
}

void func_002250C0(s32 arg0, s32 arg1) {
    func_001C7D98();
    func_00225220(arg0, arg1);
}

void func_00225100(s32 arg0) {
    func_001FCAC8();
    func_00226050(arg0);
}

void func_00226010(s32 arg0) {
    func_00225EE8(arg0, func_001F4AD0(&D_00475480, 0));
}

s32 func_00226190(void* p)
{
    s32 v = *(s32*)((char*)p + 0x60);
    return v & 1;
}

void func_002262B0(void* pobject)
{
    *(int*)((char*)pobject + 0x64) = 0;
}

f32 func_00226458(char* p)
{
    s32 v = *(s32*)(p + 0x3C);
    s32 m;
    if ((v ^ 1) & 1) {
        m = *(s32*)v;
    } else {
        m = v;
    }
    if (m & 0x200) {
        return D_0036BBD8;
    }
    return D_0036BB98;
}

s32 func_00226490(void* p)
{
    s32 v = *(s32*)((char*)p + 0x10) + 1;
    *(s32*)((char*)p + 0x10) = v;
    return v;
}

void func_002267E8(s32 arg0, s32 arg1) {
    if (arg1 != 0x20) {
        func_00226770();
        return;
    }
    func_001F4AD0(&D_00475480, 0);
}

s32 func_00226B20(char *arg0) {
    s32 temp_a0;

    temp_a0 = *(s32 *)(arg0 + 0x28);
    if ((temp_a0 != 0) && (func_0013B500(temp_a0, 0x31) != 0)) {
        return func_001F4A80(*(s32 *)(arg0 + 0x28));
    }
    return func_00165B28(&D_00475480);
}

s32 func_00226BB0()
{
    void *obj = func_00226B78();
    s32 value = 0;
    if (obj != 0) {
        value = *(s32 *)((char *)obj + 0x1008);
    }
    return value;
}


struct S_1EE9 { void* f0; void* f4; char pad[0x18]; };

struct G_00475480 { u8 pad0[0x402C]; s32 x402C; s32 x4030; s32 x4034; };

extern void func_0024AEF8(u8*,u8*,s32,u8*);

extern f32 D_003212DC;

extern void func_001F48F8(void* a0);

extern s32 func_001F4430(void* a0);

extern void func_001F4438(void* a0, s32 a1);

extern s32 func_001F43C8(void* a0);

extern s32 func_001F43D0(void* a0, s32 a1);

extern s32 func_0023E178(void* a0, void* a1);

extern s32 func_0025CDD0(void* a0, void* a1);

extern s32 func_0025CEC8(void* a0, void* a1);

extern s32 func_0013CD00(s32 a0, s32 a1);

extern void func_002BAA50(void*, s32);

extern void func_002BBF40(void*, s32);

extern void func_0013BDE0(void*);

extern void func_0011E1F0(void*, void*);

extern u8 D_004799A0[];

extern void func_002BA960(void*, s32);

extern void func_002BEB58(void*, s32);

extern u8 D_00479C44[];

extern u8 D_00479C5C[];

extern void func_002BC7F0(void*, s32);

extern u8 D_00479C74[];

extern void func_0012BC20(void*);

extern void func_002B4E48(void*);

extern void func_002BA8F8(void*, s32);

extern void func_002B3B90(void*);

extern void func_002BACE0(void*, s32);

extern void func_002BAD40(void*, s32);

extern void func_002B4308(void*);

extern void func_002B4A88(void*);

extern u8 D_00479C10[];

extern u8 D_00479D44[];

extern u8 D_00479A14[];

extern u8 D_0047A418[];

extern void func_0011B028(void*, void*);

extern void func_0015AD18(void*, void*);

extern void func_002BADA0(void*, s32);

extern void func_002B3F48(void*);

extern void func_0011AD60(void*, s32);

extern u8 D_0047A3E8[];

extern void func_001C9118(void*, s32);

extern f32 D_003274C8;

extern f32 D_003274CC;

extern f32 D_00321D60;

void func_00225088(u8* self) ;

void func_00226B20(void* a0) ;

void func_002264A0(u8* self) ;

void* func_002262B8(u8* a, u8* b) { func_0024AEF8(a, *(u8**)(b+0x64), 0x6, b+0x68); return a; }

void func_002264A0(u8* self) { s32 v = *(s32*)(self + 0x10) - 1; *(s32*)(self + 0x10) = v; if (v > 0) return; func_002BAA50(self, 0); func_002BBF40(self + 4, 0); func_0013BDE0(self); func_0011E1F0(D_00479D44, self); }

void func_00226AE8(void* self)
{
    s32 value = func_00226770();
    *(s32*)((u8*)self + 0x1C) = value;
    if (value == 0)
        *(s32*)((u8*)self + 0x1C) = *(s32*)((u8*)self + 0x14);
}

void func_00226320(u8* self, s32 value)
{
    u8* item = *(u8**)(self + 0x54);
    if (!item) return;
    if (**(u8**)(item + 0x34) != 0x15) return;
    *(s32*)(item + 0x1C) = value;
}

struct List_226270 { u8 pad[0x64]; s32 count; s32 values[32]; };
s32 func_00226270(List_226270* self, s32 value)
{
    s32 i = 0;
    if (self->count > 0)
    {
        do
        {
            if (self->values[i] == value) return 1;
            ++i;
        } while (i < self->count);
    }
    return 0;
}

struct State_2261A0 { u8 pad[0x64]; s32 count; s32 values[16]; };
void func_002261A0(State_2261A0* self,s32 key)
{
    s32 count=self->count;
    s32 i=0;
    while (i<count)
    {
        if (self->values[i]==key) return;
        ++i;
    }
    if ((u32)count<16)
    {
        self->values[count]=key;
        self->count=count+1;
    }
}

struct Node_2262F0 { u8 pad[0x1C]; s32 value; u8 rest[0x14]; u8* type; };
struct State_2262F0 { u8 pad[0x54]; Node_2262F0* node; };
s32 func_002262F0(State_2262F0* self)
{
    Node_2262F0* node=self->node;
    if (!node) return 0;
    u8* type=node->type;
    if (*type==0x15) return node->value;
    return 0;
}

struct Node_00226348 {
    u8 pad0[0x2C];
    u8* record;
    u8 pad30[0x10C - 0x30];
    Node_00226348* next;
};

extern void func_002BF118(void*, s32);

Node_00226348* func_00226348(u8* self, s32 key, Node_00226348* skip)
{
    s32 scratch[4];
    Node_00226348* node = *(Node_00226348**)(self + 0x48);
    if (node != 0) {
        do {
            if (node != skip && *(s32*)(node->record + 4) == key) {
                func_002BF118(scratch, 2);
                return node;
            }
            node = node->next;
        } while (node != 0);
    }
    func_002BF118(scratch, 2);
    return 0;
}

void func_0013BEC0(u8*,s32,u8*);
void func_00226500(u8* self, s32 mode, u8* data)
{
    func_0013BEC0(self,mode,data);
    if (mode == 0xB && *(s32*)data == *(s32*)(self + 0x60))
    {
        u8* p = *(u8**)(self + 0x34);
        p = *(u8**)(p + 8);
        if (*(s32*)(data + 8) == *(s32*)(p + 8))
            *(s32*)(self + 0x64) = 1;
    }
}

extern s32 func_0017E1B8(s32*,s32,s32,s32);
extern s32 func_001FBEC0(u8*);
s32 func_00226770(u8* self,s32 key)
{
    s32 result;
    if (key == -1)
        result = 0;
    else {
        result = func_0017E1B8(&D_00475480,4,key,*(s32*)(self+0x1C));
        if (result && func_0013B500(result,8))
            result = func_001FBEC0((u8*)result);
    }
    return result;
}

extern f32 D_00326430;
s32 func_00226578(u8* self) {
    s32 result = 0;
    if (*(f32*)(self + 0x88) != D_00326430) {
        f32 value = func_00226458(*(char**)(self + 0x14));
        if (value < *(f32*)(self + 0x88))
            result = 1;
    }
    return result;
}
