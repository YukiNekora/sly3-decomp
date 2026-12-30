// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
s32 func_0011B028(s32);
void func_001A9F88(s32, s32);
s32 func_00210C08(void *);
s32 func_001A97B8();
s32 func_001A9630(s32 *, s32);
extern s32 D_0036E740;
extern s32 D_0036F900;
s32 func_001A96C8(s32 *, s32);
s32 func_001A9770(s32 *);
s32 func_001A9780(s32 *);
s32 func_00152720();

extern void func_001A97B8(void*);
void func_001A9178(u8* a);
void func_001A91B8(u8* a);
s32 func_001A9770(u8* a, s32 a1);
s32 func_001A9780(u8* a, s32 a1);
void func_001A9098(char *self)
{
    if (*(s32 *)(self + 0x1054) < 3) return;
    if (*(s32 *)(self + 0x1050) == 3) {
        func_00210C08(self + 0x1124);
    }
}

void func_001A9158(char* self, s32 value)
{
    *(s32*)(self + 0x1108) = value;
    func_001A97B8();
}

void func_001A9198(void* pobject, s32 value)
{
    *(s32*)((char*)pobject + 0x110C) = value;
    func_001A97B8();
}

s32 func_001A91D8(void* p)
{
    return *(s32*)((char*)p + 0x1194);
}

void func_001A9240(s32 arg0) {
    func_0011B028(arg0 + 0x1194);
}

void func_001A93C8(s32 arg0, s32 arg1, s32 arg2) {
    if (arg1 != 1) {
        func_001A9630(&D_0036E740, arg2);
    }
    if (arg1 != 0) {
        func_001A9630(&D_0036F900, arg2);
    }
}

void func_001A9420(s32 arg0, s32 arg1, s32 arg2) {
    if (arg1 != 1) {
        func_001A96C8(&D_0036E740, arg2);
    }
    if (arg1 != 0) {
        func_001A96C8(&D_0036F900, arg2);
    }
}

void func_001A94A8(s32 arg0, s32 arg1) {
    if (arg1 != 1) {
        func_001A9770(&D_0036E740);
    }
    if (arg1 != 0) {
        func_001A9770(&D_0036F900);
    }
}

void func_001A94F0(s32 arg0, s32 arg1) {
    if (arg1 != 1) {
        func_001A9780(&D_0036E740);
    }
    if (arg1 != 0) {
        func_001A9780(&D_0036F900);
    }
}

s32 func_001A9760(char* self)
{
    return *(s32*)(self + 0x1180) > 0;
}

void func_001A9878(void* self, s32 value)
{
    *(s32*)((char*)self + 0x134) = value;
}

s32 func_001A98B8(void* p, s32 mask)
{
	return *(s32*)((char*)p + 0x30) & mask;
}

s32 func_001A98C8(void* self, s32 mask)
{
    s32 v = *(s32*)((char*)self + 0x30);
    v &= ~mask;
    *(s32*)((char*)self + 0x30) = v;
    return v;
}

void func_001A9918(void* self, s32 mask)
{
    s32 m = *(s32*)((char*)self + 0x18);
    *(s32*)((char*)self + 0x18) = m | mask;
    *(s32*)((char*)self + 0x30) = *(s32*)((char*)self + 0x30) | (mask & ~m);
}

void func_001A9940(void* self, s32 value)
{
    *(s32*)((char*)self + 0x18) |= value;
    *(s32*)((char*)self + 0x30) |= value;
}

void func_001A99D0(s32* out, s32 value)
{
    out[0] = value;
    out[1] = 0;
    out[2] = 0;
}

void func_001AA0F8(void) {
    func_001A9F88(1, 0xFFFF);
}

void func_001AA5C0(void* self)
{
    func_00152720();
    *(float*)((char*)self + 0x1F34) = -1.0f;
}


void func_001A9178(u8* a) { *(s32*)(a+0x1108) = 0; func_001A97B8(a); }
void func_001A91B8(u8* a) { *(s32*)(a+0x110C) = 0; func_001A97B8(a); }
s32 func_001A9770(u8* a, s32 a1) { return ++*(s32*)((u8*)a + 0x1184); }
s32 func_001A9780(u8* a, s32 a1) { return --*(s32*)((u8*)a + 0x1184); }

extern void func_00210BD8(void*, s32);

void func_001A9058(void* self, s32 value)
{
    if (*(s32*)((u8*)self + 0x1054) >= 3 &&
        *(s32*)((u8*)self + 0x1050) == 3)
        func_00210BD8((u8*)self + 0x1124, value);
}

f32 func_001A98E0(u8* self, s32 index)
{
    extern u16 D_00345128[];
    return (*(u32*)(self + 0x18) & D_00345128[index]) ? 1.0f : 0.0f;
}

extern void func_00152828(void*);
extern void func_00241928(void*,f32);
extern void func_002093E8(void*);
void func_001AA5F0(u8* p) { func_00152828(p); func_00241928(p,0.0f); func_002093E8(p+0x18F0); }

extern s32 func_00156700(void*);
void func_001A9880(u8* self, s32 value)
{
    *(s32*)(self + 0x1440) = value;
    s32 result = func_00156700(self);
    *(void**)(self + 0x134) = result ? (void*)(self + 0x140C) : *(void**)(self + 0x1440);
}


extern s32 D_0036F8CC;
extern s32 D_00370A8C;
s32 func_001A95D0(s32 unused, s32 mode)
{
    s32 result = 0;
    if (mode != 1) result = D_0036F8CC;
    if (mode != 0) result += D_00370A8C;
    return result > 0;
}


extern s32 D_0036F8D0;
extern s32 D_00370A90;
s32 func_001A9600(s32 unused,s32 mode) { s32 v=0; if (mode!=1) v=*(s32*)&D_0036F8D0; if (mode!=0) v+=*(s32*)&D_00370A90; return v>0; }

extern u8 D_0036F8C4[],D_00370A84[];
s32 func_001A9538(void* self,s32 mode) { s32 v=0; if (mode!=1) v=*(s32*)D_0036F8C4; if (mode!=0) v+=*(s32*)D_00370A84; return v>0; }

extern s32 D_0036F8C0;
extern s32 D_00370A80;
s32 func_001A9478(void* unused, s32 mode)
{
    s32 value = 0;
    if (mode != 1)
        value = D_0036F8C0;
    if (mode != 0)
        value += D_00370A80;
    return value > 0;
}

extern f32 D_0036BB98;
void func_001A9960(u8* self, f32 value)
{
    *(f32*)(self + 8) = value;
    s32 offset = 0;
    f32 now = D_0036BB98;
    if (value > 0.0f)
        offset = 4;
    u8* destination = self + 0x1C;
    *(f32*)(destination + offset) = now;
}

typedef long long Quad_001AA250 __attribute__((vector_size(16)));
extern void func_00152448(void*);
extern s32 func_001C8970(void*, s32, s32*, s32);
extern s32 D_00345140;
struct Segment_001AA250 {
    union {
        Quad_001AA250 quad;
        struct { s32 a, b; f32 c; s32 d; } fields;
    };
};
void func_001AA250(u8* self)
{
    func_00152448(self);
    Segment_001AA250* segment = (Segment_001AA250*)(self + 0x250);
    segment->fields.a = 0;
    segment->fields.c = -75.0f;
    segment->fields.b = 0;
    ((Segment_001AA250*)(self + 0x260))->quad = segment->quad;
    func_001C8970(self, 0x6A, &D_00345140, 0);
}

extern u8 D_0036E6D0[];
extern void* func_002B8948(u8*);
extern void* func_002BE4A8(u8*);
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
void func_001A9F88(s32 arg0, s32 arg1) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v0_6;

    if ((arg1 == 0xFFFF) && (arg0 != 0)) {
        func_002B8948((u8*)&D_0036E6D0);
        u8* p = (u8*)&D_0036E740;
        s32 index = 1;
        do {
            func_002BE4A8(p);
            --index;
            p += 0x11C0;
        } while (index != -1);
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

struct Node_001A91E0 {
    u8 pad0[0xD4];
    Node_001A91E0* next;
    u8 padD8[0x14C - 0xD8];
    s32 priority;
};

extern void func_0011AFC0(Node_001A91E0**, Node_001A91E0*, Node_001A91E0*);

void func_001A91E0(u8* self, Node_001A91E0* node)
{
    Node_001A91E0* current = *(Node_001A91E0**)(self + 0x1194);
    if (current && current->priority >= node->priority) {
        current = current->next;
        while (current && current->priority >= node->priority) {
            current = current->next;
        }
    }
    func_0011AFC0((Node_001A91E0**)(self + 0x1194), current, node);
}

extern s32 D_00468D30;
extern void func_002BC010(void*, s32, void*);
extern void func_0012BC20(void*);

s32 func_001A9318(u8* self, s32 index)
{
    s32* field = (s32*)(self + index * 4 + 0x1148);
    if (*field) {
        s32 local[4];
        func_002BC010(local, *field, &D_00468D30);
        s32 result = local[1];
        func_0012BC20(local);
        if (result) return 1;
    }
    return 0;
}

s32 func_001A9370(u8* self, s32 index)
{
    s32* field = (s32*)(self + index * 4 + 0x1164);
    if (*field) {
        s32 local[4];
        func_002BC010(local, *field, &D_00468D30);
        s32 result = local[1];
        func_0012BC20(local);
        if (result) return 1;
    }
    return 0;
}

struct Values_1A8FB8 { u32 pad[0x41C]; f32 values[16]; };
u32 func_001A8FB8(Values_1A8FB8* self, u32 mask, f32 limit) {
    u32 result = 0;
    f32 base = D_0036BB98;
    for (s32 i = 0, bit = 1; i < 16; ++i, bit <<= 1) {
        if ((mask & bit) && base - self->values[i] <= limit)
            result |= bit;
    }
    return result;
}

struct Values_1A9010 {
    u8 pad0[0x1070];
    f32 values[16];
};
extern f32 D_00322320;
void func_001A9010(Values_1A9010* self, s32 mask)
{
    s32 i = 0;
    s32 bit = 1;
    for (; i < 16; ++i, bit *= 2) {
        if (mask & bit)
            self->values[i] = D_00322320;
    }
}

typedef unsigned int Quad_1ABA10 __attribute__((mode(TI)));
struct State_1ABA10 {
    u8 pad[0x19A4];
    s32 count;
    u8 pad2[8];
    Quad_1ABA10 entries[16];
};
extern void func_0023E290(void*);
extern void func_0023E940(void*, Quad_1ABA10, f32);
void func_001ABA10(State_1ABA10* self)
{
    func_0023E290(self);
    s32 i = 0;
    if (self->count > 0) do {
        Quad_1ABA10* p = self->entries + i;
        func_0023E940(self, *p, *(f32*)((u8*)self + 0x1AAC));
        ++i;
    } while (i < self->count);
}

extern s32 func_001530F8(void*);
s32 func_001AAC30(u8* self)
{
    s32 result = func_001530F8(self);
    if (result != -1) return result;
    switch (*(s32*)(self + 0x19E0)) {
    case 2: case 6: case 7: return 1;
    default: return -1;
    }
}

int func_001A9E90(int v)
{
#ifdef SLY3_PAL
    enum { regionOffset = 2 };
#else
    enum { regionOffset = 0 };
#endif
    int result = -1;
    if (v == 16) goto five;
    if (v < 17) {
        if (v == 2) goto eight;
        if (v < 3) { if (v == 1) goto ten; }
        else if (v == 4) goto nine;
        else if (v == 8) goto seven;
    } else if (v == 128) goto six;
    else if (v < 129) {
        if (v == 32) goto four;
        if (v == 64) goto three;
    } else if (v == 512) goto twelve;
    else if (v == 1024) goto eleven;
    goto done;
three: result = 3 - regionOffset; goto done;
four: result = 4 - regionOffset; goto done;
five: result = 5 - regionOffset; goto done;
six: result = 6 - regionOffset; goto done;
nine: result = 9 - regionOffset; goto done;
ten: result = 10 - regionOffset; goto done;
twelve: result = 12 - regionOffset; goto done;
seven: result = 7 - regionOffset; goto done;
eight: result = 8 - regionOffset; goto done;
eleven: result = 11 - regionOffset; goto done;
done:
    return result;
}

void func_001A8F10(u8* self)
{
    f32 initial = D_0036BB98;
    u32 active = *(u32*)(self + 0x18);
    for (s32 i = 0, bit = 1; i < 16; ++i, bit <<= 1)
    {
        if ((active & bit) && !(*(u32*)(self + 0x1068) & bit))
        {
            u8* slot = self;
            slot += i * 4;
            *(f32*)(slot + 0x1070) = initial;
        }
    }
    s32 firstOffset = 0;
    if (*(f32*)(self + 8) > 0.0f) firstOffset = 4;
    u8* first = self + 0x1C;
    first += firstOffset;
    *(f32*)first = initial;
    s32 secondOffset = 0;
    if (*(f32*)(self + 0x14) > 0.0f) secondOffset = 4;
    u8* second = self + 0x24;
    second += secondOffset;
    *(f32*)second = initial;
}

u32 func_001AACA0(u8* self)
{
    switch (*(s32*)(self + 0x19E0)) {
    case 0: case 1: case 2: case 6: case 10: case 19: return 1;
    default: return 0;
    }
}
