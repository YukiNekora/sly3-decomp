// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
typedef long long Quad_001A6CA8 __attribute__((vector_size(16)));
struct Object_001A6CA8
{
    u8 pad0[0x20];
    Quad_001A6CA8 value20;
    Quad_001A6CA8 value30;
    u8 pad40[4];
    s32 value44;
    u8 pad48[0x54 - 0x48];
    s32 value54;
};
struct State_001A6CA8
{
    u8 pad0[0x10];
    s32 value10;
    u8 pad14[0x44 - 0x14];
    Object_001A6CA8* object;
};
s32 func_001A4CD0(s32, s32);
s32 func_00238978();
s32 func_001A5038(s32, s32);
s32 func_001A5810(s32, s32);
s32 func_00238980();
s32 func_001A59C8(s32, s32);
void func_001A5B58(s32, s32);
void func_001A6350(s32, s32);
s32 func_001A6850(s32, s32);
void func_001A75E8(s32, s32);
s32 func_00170500(s32, s32);
s32 func_002564C8(s32);
s32 func_00238AD8(void *, s32, void *);
s32 func_00257CF0(s32);

struct T_1A5CB0 { u8 pad0[0xA8]; s32 xA8; };
struct S_1A5CB0 { u8 pad0[0x8]; T_1A5CB0* x8; u8 padC[0x1C-0xC]; s32 x1C; };
extern void func_0012F378(void*, void*, void*, void*);
struct Data_A37 { s32 x0; u8 pad4[0x8 - 0x4]; s32 x8; };
struct Inner_A57 { u8 pad0[0x10CC]; s32 x10CC; };
struct Mid_A57 { u8 pad0[0x40]; void* x40; };
struct Self_A57 { u8 pad0[0x10]; Inner_A57* x10; u8 pad14[0x18 - 0x14]; Mid_A57* x18; u8 pad1C[0x30 - 0x1C]; s32 x30; };
extern s32 func_00254F80(void* a0);
extern s32 func_00238AD8(s32 a0);
extern s32 func_00238AD8(s32 a0, s32 a1, s32 a2);
extern s32 func_001A4800(void* a0, s32 a1, void* a2);
extern s32 func_00238AA8(void* a0);
extern void func_00252E40(void*, s32);
extern f32 D_003222A0;
extern void func_00238970(void*);
extern u8 D_00345098[];
extern void func_0012F288();
extern void func_00238970();
void func_001A4F90(u8* s);
void func_001A58D0(s32 p0);
void func_001A5CB0(S_1A5CB0* a0, void* a1, void* a2, void* a3);
void func_001A5650(s32 p0);
s32 func_001A4B28(void* a0, s32 a1, void* a2);
void func_001A5CE0(s32 p0);
void func_001A4C28(u8* s);
void func_001A64A8(u8* s);
u8* func_001A7B20(s32 i);
s32 func_001A5750(Self_A57* a0, s32 a1, Data_A37* a2);
s32 func_001A4390(char *self)
{
    if (*(char **)(self + 0x40) != 0) return 0;
    char *v = *(char **)(self + 0x10);
    if (*(char **)(v + 0x3E0) != 0) return 0;
    if (func_00170500(*(s32 *)(v + 0x10D0), *(s32 *)(self + 0x30)) == 0) return 1;
    if (*(s32 *)(*(char **)(self + 0x10) + 0x3D8) == 0) return 1;
    return func_002564C8(*(s32 *)(*(char **)(self + 0x10) + 0x3D8));
}

void func_001A4C60(s32 arg0) {
    func_00238978();
    func_001A4CD0(arg0, 0);
}

s32 func_001A4F08(char *self, s32 value, void *arg)
{
    if (value == 12 && *(s32 *)arg == *(s32 *)(self + 0x30)) {
        s32 result = func_00257CF0(*(s32 *)((char *)arg + 4));
        if (result == *(s32 *)(self + 0x10)) {
            *(s32 *)(self + 0x40) = 1;
            return 1;
        }
    }
    return func_00238AD8(self, value, arg);
}

void func_001A4FC8(s32 arg0) {
    func_00238978();
    func_001A5038(arg0, 0);
}

void func_001A5680(s32 arg0) {
    func_00238978();
    func_001A5810(arg0, 0);
}

void func_001A56B0(s32 arg0) {
    func_00238980();
    func_001A5810(arg0, -1);
}

void func_001A5900(s32 arg0) {
    func_00238978();
    func_001A59C8(arg0, 0);
}

void func_001A5930(s32 arg0) {
    func_00238980();
    func_001A59C8(arg0, -1);
}

void func_001A5C90(void) {
    func_001A5B58(1, 0xFFFF);
}

void func_001A6488(void) {
    func_001A6350(1, 0xFFFF);
}

void func_001A64F0(s32 arg0) {
    func_00238978();
    func_001A6850(arg0, 0);
}

s32 func_001A6DD0(const float* a, const float* b)
{
    return a[4] < b[4] ? 1 : 0;
}

Quad_001A6CA8 func_001A6CA8(State_001A6CA8* self)
{
    Object_001A6CA8* object = self->object;
    if (object->value54 == 4)
    {
        if (object->value44 == self->value10)
        {
            return object->value20;
        }
    }
    return object->value30;
}

void func_001A7720(void) {
    func_001A75E8(1, 0xFFFF);
}

s32 func_001A7C58(void) {
    return 0;
}

s32 func_001A7C60(void) {
    return 0;
}


s32 func_001A4B28(void* a0, s32 a1, void* a2) { s32 v1; if (a1 == 0x11) goto L78; if (a1 < 0x12) goto L68; if (a1 == 0x13) goto LDC; goto fail; L68: if (a1 >= 0x10) goto fail; if (a1 < 0xE) goto fail; L78: if (a1 == 0xF) goto Lset6; if (a1 >= 0x10) goto L9C; if (a1 == 0xE) goto Lset7; goto call; L9C: if (a1 == 0x11) goto Lset8; goto call; Lset6: v1 = 6; goto call; Lset7: v1 = 7; goto call; Lset8: v1 = 8; call: func_001A4800(a0, v1, a2); goto done; LDC: if (func_00238AA8(a0) != 0) goto done; func_001A4800(a0, 9, a2); done: return 1; fail: return func_00238AD8((s32)a0, a1, (s32)a2); }
void func_001A4C28(u8* s) { func_00238970(s); func_00252E40(*(void**)(s+0x10), 0x2C); *(s32*)(s+0x34) = -1; }
void func_001A4F90(u8* s) { func_00238970(s); func_00252E40(*(void**)(s+0x10), 0x34); *(s32*)(s+0x30) = -1; }
void func_001A5650(s32 p0) { func_00238970(); *(s32*)((u8*)(p0) + 0x30) = -0x1; }
s32 func_001A5750(Self_A57* a0, s32 a1, Data_A37* a2) { if (a1 == 0xA) { if (a0->x30 != 0) goto fail; void* p = a0->x18->x40; if (p == 0) goto fail; s32 r = func_00254F80(p); if (r != a2->x0) goto fail; switch (a2->x8) { case 0x4E: a0->x10->x10CC = 1; return 1; case 0x4F: a0->x10->x10CC = 0; return 1; } } fail: a0 = (Self_A57*)a0; call: return func_00238AD8((s32)a0, a1, (s32)a2); }
void func_001A58D0(s32 p0) { func_00238970(); *(s32*)((u8*)(p0) + 0x34) = -0x1; }
void func_001A5CB0(S_1A5CB0* a0, void* a1, void* a2, void* a3) { func_0012F378(a0, a1, a2, a3); a0->x1C = a0->x8->xA8; }
void func_001A5CE0(s32 p0) { func_0012F288(); *(s32*)((u8*)(*(s32*)((u8*)(p0) + 0x8)) + 0xA8) = *(s32*)((u8*)(p0) + 0x1C); }
void func_001A64A8(u8* s) { func_00238970(s); func_00252E40(*(void**)(s+0x10), 0x33); f32 f = D_003222A0; *(s32*)(s+0x30) = -1; *(f32*)(s+0x38) = f; *(f32*)(s+0x40) = f; }
u8* func_001A7B20(s32 i) { return D_00345098 + (i << 4); }

extern void func_00252FC0(s32, s32);

void func_001A4FF8(void* self)
{
    func_00238980();
    func_001A5038((s32)self, -1);
    func_00252FC0(*(s32*)((u8*)self + 0x10), 0x34);
}

void func_001A4C90(void* self)
{
    func_00238980();
    func_001A4CD0((s32)self, -1);
    func_00252FC0(*(s32*)((u8*)self + 0x10), 0x2C);
}

extern s32 func_001A7A80(void*, s32, f32);
s32 func_001A7AE0(u8* self, s32 required, s32 mask)
{
    s32 flags = *(s32*)(self + 0x18);
    s32 result = 0;
    if ((flags & (required | mask)) == required)
        result = func_001A7A80(self, required, 0.0f) != 0;
    return result;
}

extern void func_00238980(void*);
extern void func_001A6850(void*,s32);
extern void func_00252FC0(void*,s32);
extern void func_001A6B00(void*,s32);
void func_001A6520(u8* p) { func_00238980(p); func_001A6850(p,-1); func_00252FC0(*(void**)(p+0x10),0x33); func_001A6B00(p,0); }

struct DispatchTable_001A7A80 {
    u8 pad[8]; s16 firstOffset; u8 pad2[2]; s32(*first)(void*);
    s16 secondOffset; u8 pad3[2]; void(*second)(void*,s32);
};
struct Object_001A7A80 { u8 pad[0x2C]; DispatchTable_001A7A80* table; };
s32 func_001A7A80(Object_001A7A80* p)
{
    s32 r=p->table->first((u8*)p+p->table->firstOffset);
    p->table->second((u8*)p+p->table->secondOffset,r);
    return r;
}

extern u8 D_0036E740[];
extern void func_001A7D80(void*);
void func_001A77A0() {
    for (u32 i = 0; i < 2; ++i)
        func_001A7D80(D_0036E740 + i * 0x11C0);
}

extern void func_001A8188(void*);
extern void func_001A7CE0(void*);
void func_001A77F0() {
    for (u32 i = 0; i < 2; ++i)
        func_001A8188(D_0036E740 + i * 0x11C0);
}
void func_001A7840() {
    for (u32 i = 0; i < 2; ++i)
        func_001A7CE0(D_0036E740 + i * 0x11C0);
}

s32 func_001A7890(s32 required) {
    for (s32 i = 0; i < 2; ++i) {
        if (func_001A7A80(D_0036E740 + i * 0x11C0, required, 0.0f))
            return i;
    }
    return -1;
}

s32 func_001A7900(s32 required, s32 mask) {
    for (s32 i = 0; i < 2; ++i) {
        if (func_001A7AE0(D_0036E740 + i * 0x11C0, required, mask))
            return i;
    }
    return -1;
}

s32 func_001A7980(s32 required) {
    f32 zero = 0.0f;
    s32 first = func_001A7A80(D_0036E740, required, zero);
    s32 second = func_001A7A80(D_0036E740 + 0x11C0, required, zero);
    return first | second;
}

extern void func_002A1300(s32);
extern void func_001A7C68(void*, s32, s32, s32);
extern void func_00164518(void*);
extern u8 D_0036BB88[];
void func_001A7740()
{
    func_002A1300(0);
    func_001A7C68(D_0036E740, 0, 0, 0);
    func_001A7C68(D_0036E740 + 0x11C0, 1, 1, 0);
    func_00164518(D_0036BB88);
}

extern void func_001A8780(void*, s32, s32);
extern void func_002A1680(s32, s32, void*);
extern void func_0011AF38(void*, s32);
extern void func_001A7CE0(void*);
void func_001A7C68(u8* self, s32 a, s32 b, s32 c)
{
    *(s32*)(self + 0x1040) = a;
    func_001A8780(self, 1, 0);
    *(s32*)(self + 0x1044) = b;
    *(s32*)(self + 0x1048) = c;
    func_002A1680(b, c, self + 0x40);
    func_0011AF38(self + 0x1194, 0xD4);
    func_001A7CE0(self);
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
void func_001A5B58(s32 arg0, s32 arg1) {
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

void func_001A6350(s32 arg0, s32 arg1) {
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

void func_001A75E8(s32 arg0, s32 arg1) {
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

void func_001A6B00(u8* self, u8* next)
{
    u8* old = *(u8**)(self + 0x44);
    if (next == old)
        return;
    if (old != 0)
    {
        u8* t = *(u8**)(old + 0xC);
        typedef void (*Call)(u8*);
        ((Call)*(u32*)(t + 0x14))(old + *(s16*)(t + 0x10));
    }
    *(u8**)(self + 0x44) = next;
    if (next != 0)
    {
        u8* t = *(u8**)(next + 0xC);
        typedef void (*Call)(u8*);
        ((Call)*(u32*)(t + 0xC))(next + *(s16*)(t + 8));
    }
    *(s32*)(self + 0x48) = 1;
}

extern void func_002389A0();
extern s32 func_00238AA8(void*);
extern s32 func_00238AD0(u8*);
void func_001A56E0(u8* self)
{
    func_002389A0();
    s32 previous;
    do {
        if (func_00238AA8(self)) return;
        previous = *(s32*)(self + 0x30);
        if (!previous && func_00238AD0(self)) func_001A5810((s32)self, -1);
    } while (previous != *(s32*)(self + 0x30));
}
