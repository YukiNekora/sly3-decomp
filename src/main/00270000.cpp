// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
s32 func_00271B20(s32, s32);
void func_002719C8(s32,s32);
void func_00271CE0(s32,s32);
void func_002738C0(s32,s32);
s32 func_0011AF60(s32 *, s32);
s32 func_001C85E8();
extern s32 D_00479370;
s32 func_002718D8(s32);
s32 func_0013B500(s32, s32);
s32 func_0025CDD0(s32, void *);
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
s32 func_00147E08(s32, s32, s32, void *, s32, s32, s32, void *);

struct S_00271C10 { s32 f0; s32 f4; s32 f8; };
extern void func_002936C0(u8* a0);
struct B_271B20 { u8 pad[4]; s32 x4; s32 x8; u8 pad2[0xC]; };
typedef struct S { u32 f0; void* f4; void* f8; } S;
typedef struct B { char p[0xD8]; u32 fD8; char q[4]; void* fE0; } B;
extern void func_00292034(void*, s32, s32);
extern void func_002936A0(u8*);
extern void func_001D2898(void* dst, void* src, u32 n);
extern int func_002715F8(char* s);
extern int func_00271700(u16* s);
char* func_00271670(char* dst, char* src) ;
u16* func_00271780(u16* dst, u16* src) ;
void* func_00271628(void* a0, char* a1) ;
void* func_00271730(void* a0, u16* a1) ;
void func_00271C10(S_00271C10* a0);
s32 func_00271928(s32 value)
{
    s32 result = 0;
    s32 masked = value & 0xFFFF;
    if (func_002718D8(masked) != 0 || masked == 0x2D
#ifdef SLY3_PAL
        || masked == 0x2F || masked == 0x3A || masked == 0x2026
#endif
    ) {
        result = 1;
    }
    return result;
}

void func_002719C8(s32 arg0, s32 arg1) {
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

void func_00271B00(void) {
    func_002719C8(1, 0xFFFF);
}

void func_00271B80(s32 *arg0)
{
    arg0[1] = -1;
    arg0[2] = func_00271B20(1, 1);
}

void func_00271CE0(s32 arg0, s32 arg1) {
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

void func_00271E18(void) {
    func_00271CE0(1, 0xFFFF);
}

void func_00271EE8(char *self)
{
    func_00147E08(*(s32 *)self, 0xC, 2, self + 0x40, 0, 0, 0, self + 0x58);
    func_00147E08(*(s32 *)self, 0xC, 4, self + 0x68, 0, 0, 0, self + 0x98);
    func_00147E08(*(s32 *)self, 0xC, 2, self + 0xA4, 0, 0, 0, self + 0xBC);
}

s32 func_002725D0(s32 arg0, char *arg1) {
    if (func_0013B500(*(s32 *)(arg1 + 4), 0x65) != 0) {
        return 1;
    }
    return func_0025CDD0(arg0, arg1);
}

void func_002738C0(s32 arg0, s32 arg1) {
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

void func_002739F8(void) {
    func_002738C0(1, 0xFFFF);
}

void func_00273CC0(s32 arg0) {
    func_001C85E8();
    func_0011AF60(&D_00479370, arg0);
}


void* func_00271628(void* a0, char* a1) { int n = func_002715F8(a1) + 1; func_001D2898(a0, a1, n); return a0; }
char* func_00271670(char* dst, char* src) { int n1 = func_002715F8(dst); int n2 = func_002715F8(src); func_001D2898(dst + n1, src, n2 + 1); return dst; }
void* func_00271730(void* a0, u16* a1) { int n = (func_00271700(a1) + 1) * 2; func_001D2898(a0, a1, n); return a0; }
u16* func_00271780(u16* dst, u16* src) { int n1 = func_00271700(dst); int n2 = func_00271700(src); func_001D2898((char*)dst + n1 * 2, src, (n2 + 1) * 2); return dst; }
void func_00271C10(S_00271C10* a0) { if (--a0->f0 == 0) { a0->f4 = -1; func_002936C0((u8*)a0->f8); } }

extern void func_00292034(void*,s32,s32);
extern s32 func_002936A0(void*);
s32 func_00271B20(s32 a,s32 b) { s32 buf[6]; func_00292034(buf,0,24); buf[2]=a; buf[1]=b; return func_002936A0(buf); }

extern u8 D_0032A691[];
s32 func_002718D8(u16 c)
{
    if(c<128) return D_0032A691[c]&8;
    switch(c) {
    case 0xA0:
    case 0x3000: return 1;
    default: return 0;
    }
}

extern u16 D_00349D88[];
u16* func_002717E0(u16* dst,const u8* src)
{
    u16* cursor=dst;
    if(*src) do {
        *cursor=D_00349D88[*src];
        ++src;
        ++cursor;
    } while(*src);
    *cursor=0;
    return dst;
}

extern s32 func_002710E8(u8*, s32, s32, s32);
s32 func_00271570(u8* self, s32 first, s32 second)
{
    s32 index = func_002710E8(self, -1, first, second);
    ((u16*)self)[index] = 0;
    return index;
}

extern u16 D_00349D88[];

u16* func_00271828(u16* dst, const u8* src)
{
    u16* out = dst + func_00271700(dst);
    while (*src) {
        *out++ = D_00349D88[*src++];
    }
    *out = 0;
    return dst;
}

extern void func_0025A1A0(void*, s32, s32);
extern s32 func_00271008(void*, void*, void*);
extern void func_0025A288(void*, s32);

s32 func_00271328(void* format, void* args)
{
    u8 context[0x420];
    func_0025A1A0(context, -1, 0);
    s32 result = func_00271008(context, format, args);
    func_0025A288(context, 2);
    return result;
}

extern void func_0025A210(void*, void*, s32, s32);

s32 func_002713D0(u8* dst, void* format, void* args)
{
    u8 context[0x420];
    func_0025A210(context, dst, 0, 0);
    s32 length = func_00271008(context, format, args);
    dst[length] = 0;
    func_0025A288(context, 2);
    return length;
}

s32 func_00271388(void* format, ...)
{
    // The EE argument save area contains seven remaining 64-bit slots.
    char* args = (char*)__builtin_next_arg(format) - 7 * sizeof(u64);
    return func_00271328(format, args);
}

s32 func_00271448(u8* dst, u8* format, ...)
{
    // Six 64-bit argument slots follow the two named arguments.
    char* args = (char*)__builtin_next_arg(format) - 6 * sizeof(u64);
    return func_002713D0(dst, format, args);
}

s32 func_00271490(u8* dst, u32 capacity, void* format, void* args)
{
    u8 context[0x420];
    func_0025A210(context, dst, capacity, 0);
    s32 length = func_00271008(context, format, args);
    if ((u32)length >= capacity) {
        length = -1;
        dst[capacity - 1] = 0;
    } else {
        dst[length] = 0;
    }
    func_0025A288(context, 2);
    return length;
}

s32 func_00271530(u8* dst, u32 capacity, void* format, ...)
{
    // Five 64-bit argument slots follow the three named arguments.
    char* args = (char*)__builtin_next_arg(format) - 5 * sizeof(u64);
    return func_00271490(dst, capacity, format, args);
}

s32 func_002715B0(u8* dst, void* format, ...)
{
    // Six 64-bit argument slots follow the two named arguments.
    char* args = (char*)__builtin_next_arg(format) - 6 * sizeof(u64);
    return func_00271570(dst, (s32)format, (s32)args);
}

extern s32 func_00293590(void*);
extern void func_002936E0(s32);

void func_00271BB8(s32* self)
{
    s32 generation = func_00293590(self);
    if (generation != self[1]) {
        func_002936E0(self[2]);
        self[1] = generation;
        self[0] = 1;
    } else {
        ++self[0];
    }
}

void func_00271978(u8* text)
{
    extern u8 D_0032A691[];
    while (*text) {
        int value = *text;
        int upper = value - 32;
        if (!(D_0032A691[value] & 2))
            upper = value;
        *text++ = upper;
    }
}

typedef long long Quad_00273BB0 __attribute__((vector_size(16)));
struct __attribute__((packed)) Packed_00273BB0 { u64 value; };
extern Quad_00273BB0 D_003290B0;
extern u8 D_003290C0[];
extern u8 D_0034A040[];
void func_0028FD70(u8*);
void func_001C9118(u8*, s32);
void func_00273BB0(u8* self)
{
    func_0028FD70(self);
    *(s32*)(self + 0x134) = -1;
    *(Quad_00273BB0*)(self + 0x150) = D_003290B0;
    *(Packed_00273BB0*)(self + 0x160) = *(Packed_00273BB0*)D_003290C0;
    *(s32*)(self + 0x19C) = 0;
    *(s32*)(self + 0x12C) = 7;
    *(u8**)(self + 0x130) = D_0034A040;
    func_001C9118(self, 1);
}

struct Entry_273F68 { s32 key, type, value; };
s32 func_00273F68(u8* self, s32 key, s32 type)
{
    s32 count = *(s32*)(self + 0x168);
    s32 best = 0x7FFFFFFF;
    Entry_273F68* found = 0;
    for (s32 i = 0; i < count; ++i)
    {
        Entry_273F68* entry = (Entry_273F68*)(self + 0x16C + i * 0xC);
        if (entry->key && entry->key != key && entry->type && entry->type != type)
            continue;
        s32 score = (entry->key != key) + (entry->type != type ? 2 : 0);
        if (score < best)
        {
            best = score;
            found = entry;
        }
    }
    return found ? found->value != 0 : -1;
}

struct KeyEntry_273E48 { s32 a, b, c; };
struct Table_273E48 { u8 pad[0x168]; s32 count; KeyEntry_273E48 entries[4]; };
void func_00273E48(Table_273E48* self, s32 a, s32 b, s32 c)
{
    for (s32 i = 0; i < self->count; ++i) {
        KeyEntry_273E48* entry = &self->entries[i];
        if (entry->a == a && entry->b == b && entry->c == c) return;
    }
    if ((u32)self->count < 4) {
        KeyEntry_273E48* entry = &self->entries[self->count++];
        entry->a = a;
        entry->b = b;
        entry->c = c;
    }
}
