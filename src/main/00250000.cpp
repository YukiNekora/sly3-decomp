// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
void func_002506C8(s32, s32);
s32 func_00150690(s32, s32, s32, s32);
extern s32 D_00475470;
s32 func_00254C00(s32, s32);
s32 func_00254BB8(s32, s32);
s32 func_0011AF60(s32 *, void *);
s32 func_0023CEC0();
s32 func_00256410(s32, void *);
extern s32 D_00479B5C;
s32 func_00252D80(void *);
void *func_002554C0(s32, void *);

extern void func_00254BB8(u8*, s32);
extern void func_00253728(u8*,s32,s32,s32,u8*);
extern void func_00253690(u8*,s32,s32,s32,u8*);
extern void func_0024B330(void*, void*, s32, s32, void*, void*);
extern void func_0012BC20(void*);
extern void func_00252B60(void*, s32, void*);
void* func_00252D80(void* self, void* list) ;
void func_002537F0(u8* a, s32 p1, s32 p2, s32 p3);
void func_00253830(u8* a, s32 p1, s32 p2, s32 p3);
void func_00253690(s32 a0, u32 a1, s32 a2, s32 a3, u8* a4);
void func_002502E8(void) {

}

void func_00250800(void) {
    func_002506C8(1, 0xFFFF);
}

void func_00250820(void) {
    if (D_00475470 == 0) {
        D_00475470 = func_00150690(0x92, 0, 0x748, -1);
    }
}

void func_00250B58(void* p, s32 v)
{
    *(s32*)((char*)p + 0x2F0) = v;
    if (v == 0) {
        *(s32*)((char*)p + 0x1018) = 1;
    } else {
        *(s32*)((char*)p + 0x1018) = 0;
    }
}

s32 func_00250D58(void* self)
{
    return *(s32*)((char*)self + 0x10D0);
}

void func_00252A78(char *arg0)
{
    s32 temp_a0;
    func_0023CEC0();
    func_0011AF60(&D_00479B5C, arg0);
    temp_a0 = *(s32 *)(arg0 + 0x3D8);
    if (temp_a0 != 0) {
        func_00256410(temp_a0, arg0);
    }
    *(float *)(arg0 + 0x1158) = 3.40282347e+38f;
}

void func_00253468(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    char sp[0x10];
    func_00252D80(sp);
    void *obj = func_002554C0(arg0, sp);
    *(s32 *)((char *)obj + 4) = arg2;
    *(s32 *)((char *)obj + 0xC) = arg3;
}

void func_00253878(s32 arg0, s32 arg1) {
    s32 var_s0;
    s32 var_s1;

    var_s0 = arg1;
    var_s1 = 0x19;
    do {
        func_00254C00(var_s0, arg0);
        var_s1 -= 1;
        var_s0 += 0x10;
    } while (var_s1 >= 0);
}

void func_00253950(s32 arg0, s32 arg1) {
    s32 var_s0;
    s32 var_s1;

    var_s0 = arg1;
    var_s1 = 0x19;
    do {
        func_00254BB8(var_s0, arg0);
        var_s1 -= 1;
        var_s0 += 0x10;
    } while (var_s1 >= 0);
}

void func_002539A0(s32 arg0)
{
    func_00253950(arg0, arg0 + 0xE20);
    func_00253950(arg0, arg0 + 0xAE0);
    func_00253950(arg0, arg0 + 0xC80);
}


void* func_00252D80(void* self, void* list) { void* arr[16]; s32 tmp[4]; s32 counter; func_0024B330(tmp, list, 0x100F, 0x10, &counter, arr); func_00252B60(self, counter, arr); func_0012BC20(tmp); return self; }
void func_00253690(s32 a0, u32 a1, s32 a2, s32 a3, u8* a4) { u32 bit = 1; for (int i = 0; i < 26; i++) { if (a1 & bit) { func_00254BB8(a4, a0); *(s32*)(a4 + 4) = a2; *(s32*)(a4 + 0xC) = a3; } bit <<= 1; a4 += 16; } }
void func_002537D0(u8* self, u32 mask, s32 a2, s32 a3) { func_00253690((s32)self, mask, a2, a3, self + 0xE20); }
void func_00253810(u8* self, u32 mask, s32 a2, s32 a3) { func_00253690((s32)self, mask, a2, a3, self + 0xC80); }
void func_00253850(u8* self, u32 mask, s32 a2, s32 a3) { func_00253690((s32)self, mask, a2, a3, self + 0xAE0); }
void func_002537F0(u8* a, s32 p1, s32 p2, s32 p3) { func_00253728(a, p1, p2, p3, a+0xE20); }
void func_00253830(u8* a, s32 p1, s32 p2, s32 p3) { func_00253728(a, p1, p2, p3, a+0xC80); }

extern void func_001F3D48(void*, void*);
extern s32 D_00349890;
void func_00250690(void* arg, u8* self)
{
    func_001F3D48(arg, self);
    *(s32*)(self + 0x70) = 5;
    *(void**)(self + 0x74) = &D_00349890;
}

extern s32 func_002533C0(void*, s32);
s32 func_00252408(u8* self)
{
    if (*(s32*)(self + 0x35C) || *(s32*)(self + 0x180))
        return 1;
    return func_002533C0(self, 0x3B) != 0;
}

typedef unsigned int Quad_00250600 __attribute__((mode(TI)));
extern void func_0018B1E0(void*);
Quad_00250600 func_00250600(u8* self)
{
    u8* item = *(u8**)(self + 0x288);
    if (*(void**)(item + 0xC0) != *(void**)(*(u8**)item + 0xA4))
        func_0018B1E0(item);
    return *(Quad_00250600*)*(void**)(self + 0x224);
}

typedef unsigned int Quad_00250600 __attribute__((mode(TI)));
extern void func_0018B1E0(void*);
Quad_00250600 func_00250648(u8* self)
{
    u8* item = *(u8**)(self + 0x288);
    if (*(void**)(item + 0xC0) != *(void**)(*(u8**)item + 0xA4))
        func_0018B1E0(item);
    return *(Quad_00250600*)*(void**)(self + 0x228);
}

extern void func_00253AE0(void*);
void func_00253AA8(u8* self)
{
    if (*(u64*)(self + 0x28) & (1UL << 59))
        func_00253AE0(self);
}

struct __attribute__((packed)) Copy_002533C0
{
    u64 first;
    u64 second;
};

extern void func_00253190(Copy_002533C0*);

void func_002533C0(void* self)
{
    Copy_002533C0 value = *(Copy_002533C0*)((u8*)self + 0x2F4);
    func_00253190(&value);
}

extern void func_001F18D0(void*);

void func_00252DE0(void* self, Copy_002533C0* source)
{
    Copy_002533C0 value = *source;
    *(Copy_002533C0*)((u8*)self + 0x2F4) = value;
    func_001F18D0(self);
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
void func_002506C8(s32 arg0, s32 arg1) {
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

extern f32 D_0036BB98;
bool func_002503C8(f32 value, void* self)
{
    char* p = (char*)self;
    bool result = false;
    if (value < D_0036BB98 - *(f32*)(p + 0x21c)) {
        char* table = *(char**)(p + 0xc);
        typedef s32 (*Call)(void*);
        result = (*(Call*)(table + 0x214))(p + *(s16*)(table + 0x210)) == 0;
    }
    return result;
}

void func_001F4278(u8*,s32,u8*);
void func_0025A030(void*,s32);
void func_00238610(u8*,s32,u8*);
void func_00252440(u8* self,s32 mode,u8* data)
{
    func_001F4278(self,mode,data);
    switch (mode) {
    case 6:
        if (*(u8**)(data + 4) == self) {
            u8* p = *(u8**)data;
            if (*(s32*)(p + 0x164) || *(s32*)(p + 0x168))
                func_0025A030(*(u8**)(self + 0x4C4),(s32)p);
        }
        break;
    case 7:
        if (*(u8**)(data + 4) == self) {
            u8* p = *(u8**)(self + 0x4C4);
            if (*(u8**)data == *(u8**)(p + 0xC))
                func_0025A030(p,0);
        }
        break;
    }
    func_00238610(self + 0x29C,mode,data);
}

void func_0024D9A8(void*,void*);
void func_00253A28(void*);
typedef void (*Callback_250)(void*,void*);
void func_00250B78(u8* self, u8* other)
{
    u8* entry = *(u8**)(self + 0x10D0);
    func_0024D9A8(self, other);
    *(u8**)(self + 0x10D0) = entry;
    u8* table = *(u8**)(entry + 0xC);
    s16 adjustment = *(s16*)(table + 0x168);
    Callback_250 callback = *(Callback_250*)(table + 0x16C);
    callback(entry + adjustment, *(u8**)(other + 0x10D0));
    func_00253A28(self);
}

void func_00254BB8(void*,void*);
void func_00254C00(void*,void*);
void func_00253728(void* self,u32 mask,s32 value,s32 extra,u8* entries)
{
    u32 bit = 1;
    for (s32 i=0; i<26; ++i, bit <<= 1, entries += 0x10)
    {
        if (mask & bit)
        {
            func_00254BB8(entries,self);
            *(s32*)(entries+4) = value;
            *(s32*)(entries+0xC) = extra;
            func_00254C00(entries,self);
        }
    }
}

void func_00254C00(void*,void*);
void func_00253878(void*,void*);
void func_002538C8(u8* self)
{
    for (s32 i=0; i < *(s32*)(self+0x4D0); ++i)
        func_00254C00(self+0x4E0+i*0x20,self);
    func_00253878(self,self+0xE20);
    func_00253878(self,self+0xAE0);
    func_00253878(self,self+0xC80);
}

void func_00254FE0(void*);
void func_002539E0(void*,void*);
void func_00253A28(u8* self)
{
    for (s32 i=0; i < *(s32*)(self+0x4D0); ++i)
        func_00254FE0(self+0x4E0+i*0x20);
    func_002539E0(self,self+0xE20);
    func_002539E0(self,self+0xAE0);
    func_002539E0(self,self+0xC80);
}

typedef u32 Quad_251AD0 __attribute__((mode(TI)));
extern void func_001C0F18(void*, void*, Quad_251AD0);
extern s32 func_001BADC0();
void func_00251AD0(u8* self)
{
    if (*(s32*)(self + 0x4C8) && func_001BADC0()) {
        u8* object = *(u8**)(self + 0x218);
        if (!(*(u64*)(*(u8**)(object + 0x4C) + 0x120) &
              0x2000000000000000ULL))
            func_001C0F18(*(void**)(self + 0x4CC), *(void**)(object + 0x40),
                          *(Quad_251AD0*)(object + 0x60));
    }
}

extern s32 D_003498F8[];
extern s32 func_0013B500(void*, s32);
s32 func_00251368(void* self)
{
    u32 index = 0;
    do {
        if (func_0013B500(self, D_003498F8[index]))
            return 1;
    } while (++index == 0);
    return 0;
}
