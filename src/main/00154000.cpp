// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"

s32 func_0013ABC8(s32, s32);
s32 func_001C12B0(s32);
s32 func_0024E370();
s32 func_001C4018(s32);
s32 func_001F4830();
s32 func_00156690();
s32 func_00156B00(s32);
s32 func_001F4D28();
void func_00156E60(s32, s32);
void func_001573B0(s32, s32);
s32 func_001B40F0(void *, s32, s32, s32);
s32 func_0013B500(s32, s32);
void *func_002387A8(s32, s32);
s32 func_00155E30(s32, s32);
void *func_00185720(s32 *, s32);
extern s32 D_0036C700;
s32 func_00156900(void *);
s32 func_001BDBB0(void *, s32);
s32 func_0024F7C8();
s32 func_00208A08(s32, s32, s32);
s32 func_0023E178();
s32 func_00272FB0(s32, s32, s32);
s32 func_0024E3A8();
s32 func_00238970();
s32 func_00157688(void *, s32);
s32 func_00157950(s32);
s32 func_002389A0();
s32 func_00157800(void*);
s32 func_001F43C8(s32);
s32 func_001F43D0(s32, s32);
s32 func_001F4430(s32);
s32 func_001F4438(s32, s32);
s32 func_001F48A0();
s32 func_00240E58(void *, s32, s32);
s32 func_00154EF0(void *, s32, s32, s32);
s32 func_001F1E18(s32);

struct S_155F28 { u8 pad[0x127C]; void* x127C; };
typedef void (*Cb_154B48)(u8*, s32);
extern f32 D_003206C0;
extern void func_00244E08(void*,f32);
extern void func_00244F08(void*,s32);
extern void* func_002459F8(s32);
extern void func_001D8AC0(void*);
extern void func_00238970(void*);
extern void func_00156578(s32, s32, s32, s32);
extern void func_00155270();
extern void func_00209490(void*, s32);
extern s32 func_00173428(void* a);
extern s32 func_0021F410(s32 a);
extern s32 func_00156998(void* a);
extern void func_001854C8(u8*, s32, void*);
extern void func_001854C8(s32, s32, void*);
extern void func_00155F80(void*, s32, void*);
extern void func_0014DC98(void*, s32);
void func_00155F28(S_155F28* a0) ;
struct S_00154518 {
    u8 pad0[0x1108];
    void* f1108;
    u8 pad110C[0x1274 - 0x110C];
    u32 f1274;
    u8 pad1278[0x13E0 - 0x1278];
    s32 f13E0;
};
s32 func_00154518(S_00154518* self, s32 mode) ;
void func_00154B48(u8* self, s32 a1) ;
void func_00154C00(u8* self, s32 a1) ;
void func_00154D40(u8* self, s32 a1) ;
void func_00154EF0(u8* self, s32 a1, s32 a2, s32 a3) ;
void func_00157950(u8* a);
void func_001540A0();
void func_00157880(u8* s);
void func_00157AA0(u8* s);
void func_00156900(s32 p0);
void func_001552D8(s32 p0);
s32 func_00154330(s32 value)
{
    if (value < 0x29) {
        if (value >= 0x26) {
            return 1;
        }
    }
    return 0;
}

void func_001545A8(char *self, s32 kind)
{
    if (kind != 0x14) {
        if (kind == 0x16) {
            *(s32 *)(self + 0x9FC) = kind;
            func_001B40F0(self + 0x500, 0xB, 0, 0);
        }
        return;
    }
    *(s32 *)(self + 0x9FC) = kind;
    func_001B40F0(self + 0x500, 0xB, 0, 0);
}

void func_001546B0(void) {

}

void func_00154750(void) {

}

s32 func_00154ED0(void* self)
{
    return *(s32*)((char*)self + 0x1294) == -1;
}

s32 func_00154EE0(void* p)
{
	return *(s32*)((char*)p + 0x508) != 9;
}

s32 func_00154F40(char* self)
{
    return *(s32*)(self + 0x508) != 0xC;
}

void func_00155308(void* pobject)
{
    *(int*)((char*)pobject + 0x11D8) = 0;
}

void func_00155310(void* self, s32 value)
{
    *(s32*)((char*)self + 0x1218) = value;
    *(float*)((char*)self + 0x121C) = 3.4028234663852886e+38f;
}

void func_00155CE0(s32 arg0) {
    func_0013ABC8(arg0 + 0x10D0, -1);
}

void func_00155D00(char *self)
{
    s32 a0 = *(s32 *)(self + 0x11B4);
    if (a0 != 0) {
        if (func_0013B500(a0, 0x3A) != 0) {
            void *obj = func_002387A8((s32)*(char **)(self + 0x11B4) + 0x29C, 0xDA);
            if (obj != 0) {
                if (*(char **)((char *)obj + 0x5C) == self) {
                    *(s32 *)((char *)obj + 0x60) = 0;
                }
            }
        }
    }
}

void func_001561B0(s32 arg0) {
    func_00155E30(arg0, *(s32 *)((char *)func_00185720(&D_0036C700, arg0) + 8));
}

void func_00156438(s32 arg0) {
    func_0024E370();
    func_001C12B0(arg0 + 0xA20);
}

s32 func_00156700(void* p)
{
    s32 r = 0;
    if (*(s32*)((char*)p + 0x2a0) > 0 || *(s32*)((char*)p + 0x115c) != 0) r = 1;
    return r;
}

s32 func_00156728(s32 arg0) {
    if (func_001F4830() == 0) {
        return 0;
    }
    return func_001C4018(arg0 + 0xE40) != 2;
}

void func_001567E8(s32 arg0, s32 arg1, s32 arg2) {
    func_001F48A0();
    func_001F43D0(arg0, func_001F43C8(arg0) + arg1);
    func_001F4438(arg0, func_001F4430(arg0) + arg2);
}

void func_00156850(char *self, s32 arg1, void *arg2) {
    s32 temp_v0 = func_0024F7C8();
    if (arg2 != 0) {
        s32 count = *(s32 *)(self + 0x13EC) + 1;
        *(s32 *)(self + 0x13EC) = count;
        if (count == 1) {
            func_00156900(self);
            func_001BDBB0(self + 0xF60, -1);
        }
    }
}

void func_00156928(void* unused) {
    func_00156690();
}

s32 func_00156948(s32 arg0, s32 arg1)
{
    s32 temp_v0 = func_0023E178();
    s32 temp_v1 = func_00272FB0(arg0 + 0x1290, arg1, temp_v0);
    return func_00208A08(arg0 + 0x940, arg1, temp_v1);
}

s32 func_00156998(void* p)
{
    u32 v = *(u32*)((char*)p + 0xf64);
    return v < 3U;
}

s32 func_001569A8(void* p)
{
    return *(s32*)((char*)p + 0xF78) == 0;
}

s32 func_001569B8(char* self)
{
    return *(s32*)(self + 0xF78) == 1;
}

s32 func_001569C8(void* p)
{
    return *(s32*)((char*)p + 0xF78) == 2;
}

void func_001569D8(void* self)
{
    func_0024E3A8();
    *(f32*)((char*)self + 0x110C) = *(f32*)((char*)self + 0x1BC);
}

void func_00156A08(char *self, s32 value)
{
    *(s32 *)(self + 0x1444) = value;
    if (value != 0) {
        func_00240E58(self, 0x3FFFFFF, 2);
    } else {
        func_00240E58(self, 0x3FFFFFF, 0);
        func_00240E58(self, 0x10FF00, 2);
    }
}

s32 func_00156AB0(char* self)
{
    s32* p = *(s32**)(self + 0x1140);
    if (p != 0) {
        return p[0x30 / 4];
    }
    return *(s32*)(self + 0x113C);
}

void func_00156AD0(s32 arg0) {
    func_001F4D28();
    func_00156B00(arg0);
}

void func_00156DC0(char *self)
{
    s32 temp_v0;

    void *owner = *(void **)(self + 0x11B4);
    if (owner != 0) {
        temp_v0 = func_001F1E18((s32)owner);
        if (temp_v0 != 0) {
            if (func_0013B500(temp_v0, 0x67) == 0) {
                if (func_0013B500(temp_v0, 0x69) == 0) {
                    s32 s0 = temp_v0;
                    if (*(s32 *)(self + 0x145C) != 0) {
                        *(s32 *)(self + 0x1458) = s0;
                        func_00154EF0(self, *(s32 *)(self + 0x145C), s0, -1);
                    }
                }
            }
        }
    }
}

void func_00156E48(void* self, f32 value)
{
    f32* p = (f32*)((char*)self + 0x440);
    p[0] = value;
    p[1] = value;
    p[2] = 0.0f;
}

void func_00156F98(void) {
    func_00156E60(1, 0xFFFF);
}

void func_00156FB8(void* self, s32 value)
{
    *(s32*)((char*)self + 0) = value;
    *(float*)((char*)self + 4) = 1.0f;
}

s32 func_00157398(void* p)
{
    return *(s32*)((char*)p + 0x28);
}

void func_001573A0(void* self)
{
    *(float*)((char*)self + 0x24) = 3.4028235e+38f;
}

void func_001574E8(void) {
    func_001573B0(1, 0xFFFF);
}

void func_00157508(void* self)
{
    func_00238970();
    *(float*)((char*)self + 0x38) = -1.0f;
}

void func_00157648(char *self)
{
    s32 id = func_002389A0();
    if (func_00157950(*(s32 *)(self + 0x18)) != 0) {
        func_00157688(self, 0);
    }
}

s32 func_001577C0(char* self)
{
    if (func_00157800(self) == 0) return 0;
    return func_00157950(*(s32*)(self + 0x18));
}

void func_00157A80(char *self, s32 value)
{
    *(s32 *)(self + 0x50) = value == 0;
    if (*(s32 *)(self + 0x18) != 0) {
        *(s32 *)(*(char **)(self + 0x18) + 0xA0) = value == 0;
    }
}


void func_001540A0() { void* s = func_002459F8(0x36); func_00244F08(s, 0); func_00244E08(s, 0.7f); }
s32 func_00154518(S_00154518* self, s32 mode) { if (!func_0021F410(mode)) return 0; if (func_00156998(self)) return 0; switch (mode) { case 2: { void* p = self->f1108; bool cond = false; if (p) cond = func_00173428(p) != 0; return !cond; } case 3: return self->f13E0; default: return (self->f1274 == 0); } }
void func_00154B48(u8* self, s32 a1) { if (a1) { func_001B40F0(self + 0x500, 5, a1, 0); } else if (*(s32*)(self + 0x508) == 5) { u32 p = *(u32*)(self + 0xC); s16 off = *(s16*)(p + 0x318); p = *(u32*)(p + 0x31C); ((Cb_154B48)p)(self + off, 0); } }

extern void func_002091B0(void*, void*);
extern void func_002093E8(void*);

void func_00154BA8(void* self, void* value)
{
    func_00154B48((u8*)self, 0);
    if (value != 0)
        func_002091B0((u8*)self + 0x940, value);
    else
        func_002093E8((u8*)self + 0x940);
}
void func_00154C00(u8* self, s32 a1) { if (a1) { func_001B40F0(self + 0x500, 5, a1, 0); func_00209490(self + 0x940, a1); } else if (*(s32*)(self + 0x508) == 5) { u32 p = *(u32*)(self + 0xC); s16 off = *(s16*)(p + 0x318); p = *(u32*)(p + 0x31C); ((Cb_154B48)p)(self + off, 0); } }
void func_00154D40(u8* self, s32 a1) { if (a1) { func_001B40F0(self + 0x500, 9, a1, 0); } else if (*(s32*)(self + 0x508) == 9) { u32 p = *(u32*)(self + 0xC); s16 off = *(s16*)(p + 0x318); p = *(u32*)(p + 0x31C); ((Cb_154B48)p)(self + off, 0); } }
void func_00154EF0(u8* self, s32 a1, s32 a2, s32 a3) { if (a1 == 0) a1 = *(s32*)(self + 0xA08); *(s32*)(self + 0xA0C) = a1; func_001B40F0(self + 0x500, 0xC, a2, 0); *(s32*)(self + 0x1404) = a3; }
void func_001552D8(s32 p0) { func_00155270(); *(s32*)((u8*)(p0) + 0x11D8) = 0x1; }
void func_00155F28(S_155F28* a0) { if (!a0->x127C) return; func_00155F80(a0, 1, 0); func_001854C8((u8*)&D_0036C700, 0x46, a0->x127C); func_0014DC98(a0->x127C, 0); }
void func_00156900(s32 p0) { func_00156578(p0, 0x6DC, 0x9, 0x5); }
void func_00157880(u8* s) { func_00238970(s); *(f32*)(s+0x34) = 40.0f; *(s32*)(s+0x38) = 1; *(f32*)(s+0x3C) = 1.0f; }
void func_00157950(u8* a) { func_001D8AC0(*(void**)((u8*)a+0x18)); }
void func_00157AA0(u8* s) { func_00238970(s); f32 f = D_003206C0; *(s32*)(s+0x60) = -1; *(f32*)(s+0x68) = 0.25f; *(f32*)(s+0x78) = 250.0f; *(f32*)(s+0x7C) = 350.0f; *(f32*)(s+0x80) = 1.0f; *(f32*)(s+0x84) = 1.2f; *(f32*)(s+0x6C) = f; *(f32*)(s+0x70) = f; *(s32*)(s+0x74) = 1; }

void func_0024F8C0(void*, s32, s32);
void func_001568B0(void* self, s32 arg1, s32 enabled)
{
    func_0024F8C0(self, arg1, enabled);
    if (enabled)
    {
        s32 count = --*(s32*)((u8*)self + 0x13EC);
        if (count == 0)
            func_00156928(self);
    }
}

void func_00155ED8(void* self, s32 arg1)
{
    if (*(void**)((u8*)self + 0x127C) != 0) {
        func_00155F80(self, 2, 0);
        func_0014DC98(*(void**)((u8*)self + 0x127C), arg1);
    }
}


struct Entry_00154758
{
    s32 id;
    s32 x4;
    s32 x8;
};

struct State_00154758
{
    u8 pad0[0x1250];
    Entry_00154758 entries[3];
};

s32 func_00154758(State_00154758* self, s32 id)
{
    for (s32 i = 0; i < 3; i++)
    {
        if (id == self->entries[i].id)
        {
            return i;
        }
    }
    return -1;
}

s32 func_001566D0(u8* self)
{
    u8* object = *(u8**)(self + 0xC);
    s16 offset = *(s16*)(object + 0x320);
    s32 result = (*(s32 (**)(void*))(object + 0x324))(self + offset);
    return (u32)(result - 5) < 2;
}

extern void func_002502E8(void*);
struct Dispatch_00156A70 { u8 pad0[0x2A0]; s16 offset; u8 pad2A2[2]; void (*method)(void*, s32); };
struct Object_00156A70 { u8 pad0[0x0C]; Dispatch_00156A70* dispatch; };
void func_00156A70(void* self)
{
    func_002502E8(self);
    Object_00156A70* object = (Object_00156A70*)self;
    object->dispatch->method((u8*)self + object->dispatch->offset,
                             *(s32*)((u8*)self + 0x1440));
}

extern s32 D_00349040[];
s32 func_00154798(u8* self,s32 key)
{
    s32 result=0;
    for (s32 i=0;i<3;i++)
    {
        if (key==*(s32*)(self+0x1250+i*12))
            result |= D_00349040[i];
    }
    return result;
}

extern s32 func_001566D0(u8*);
void func_00156690(u8* self)
{
    if (func_001566D0(self)) {
        u8* interface = *(u8**)(self + 0x0C);
        s16 offset = *(s16*)(interface + 0x318);
        void (*method)(u8*, s32) = *(void (**)(u8*, s32))(interface + 0x31C);
        method(self + offset, 0);
    }
}

struct Packed_155AB8 { s64 value; } __attribute__((packed));
void func_00155AB8(u8* self, Packed_155AB8* a, Packed_155AB8* b, Packed_155AB8* c)
{
    *(Packed_155AB8*)(self + 0x11F0) = *a;
    *(Packed_155AB8*)(self + 0x11F8) = *b;
    *(Packed_155AB8*)(self + 0x1200) = *c;
}

typedef u32 Slot_154D10 __attribute__((mode(TI)));
struct Packed_154D10 { s64 value; } __attribute__((packed));
void func_00154D10(u8* self, Packed_154D10* a, Slot_154D10 b,
                   Slot_154D10 c, f32 x, f32 y, f32 z, f32 w)
{
    *(f32*)(self + 0x12A4) = x;
    *(f32*)(self + 0x12A8) = y;
    *(Packed_154D10*)(self + 0x12AC) = *a;
    *(f32*)(self + 0x12B4) = z;
    *(f32*)(self + 0x12B8) = w;
    *(Slot_154D10*)(self + 0x1370) = b;
    *(Slot_154D10*)(self + 0x12C0) = c;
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
void func_00156E60(s32 arg0, s32 arg1) {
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

void func_001573B0(s32 arg0, s32 arg1) {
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

extern f32 func_0022DFB0(void*);
extern f32 func_0022DFD8(void*);
s32 func_00157800(void* self)
{
    u8* p = (u8*)self;
    u8* object = *(u8**)(p + 0x30);
    if (*(s32*)(object + 0xd4) != 0)
        return 0;
    f32 value;
    if (*(s32*)(p + 0x34) != 0)
        value = func_0022DFD8(object);
    else
        value = func_0022DFB0(object);
    if (10.0f < __builtin_fabsf(*(f32*)(p + 0x38) - value))
        return 0;
    return 1;
}

typedef long long Quad_1578C8 __attribute__((vector_size(16)));
extern void func_00238978(void*);
extern u8* func_00238690(void*,s32);
extern void func_00157970(void*,Quad_1578C8);
void func_001578C8(u8* self)
{
    func_00238978(self);
    u8* result=func_00238690(*(u8**)(self+0x10)+0x29c,0xef);
    *(s32*)(result+0x38)=*(s32*)(self+0x30);
    *(f32*)(result+0x44)=*(f32*)(self+0x34);
    *(s32*)(result+0xbc)=*(s32*)(self+0x38);
    *(f32*)(result+0xc0)=*(f32*)(self+0x3c);
    *(s32*)(result+0xa0)=*(s32*)(self+0x50);
    func_00157970(self,*(Quad_1578C8*)(self+0x40));
    u8* table=*(u8**)(result+0xc);
    (*(void (**)(void*))(table+0x44))(result+*(s16*)(table+0x40));
}

void func_001548E8(void*, s32, s32);
void func_001546B8(u8* self)
{
    u8* table = *(u8**)(self + 0xC);
    typedef void (*Callback)(u8*, s32, s32, s32, s32, s32);
    Callback callback = *(Callback*)(table + 0x1C);
    callback(self + *(s16*)(table + 0x18), 0x1D, 0, 0, 0, 0);
    for (s32 i = 0; i < 3; ++i)
    {
        if (func_0021F410(*(s32*)(self + i * 0xC + 0x1250)) == 0)
            func_001548E8(self, i, 0);
    }
}

extern s32 D_004BC230;
s32 func_001F43F0(s32);
s32 func_001F4458(s32);
s32 func_00284828(void*, s32, s32);
void func_00156768(s32 self, s32 force)
{
    if (func_001F43C8(self) == 0 || force != 0)
    {
        s32 value = func_00284828(&D_004BC230, self, func_001F43F0(self));
        func_001F43D0(self, value);
        func_001F4438(self, func_001F4458(self));
    }
}

extern s32 D_0036DBE0;
void func_0021F5D0(void*, s32);
void func_00154AB8(u8* self)
{
    if ((D_0036DBE0 ^ 2) == 0) {
        u8* item = *(u8**)(self + 0x1450);
        if (item != 0) {
            u8* table = *(u8**)item;
            typedef s32 (*Call)(void*);
            s32 value = (*(Call*)(table + 0xC))(item + *(s16*)(table + 8));
            func_0021F5D0((void*)value, 1);
            func_001548E8(self, 0, value);
            func_001F4438((s32)self, func_001F4458((s32)self));
        }
    }
}

typedef unsigned int Value_154C80 __attribute__((mode(TI)));
extern void func_00241338(void*, f32);
extern void func_00272628(void*, s32);
extern void func_002734E8(void*, s32);

struct Dispatch_154C80 {
    u8 pad[0x318];
    s16 offset;
    u16 pad31A;
    void (*invoke)(u8*, s32);
};

void func_00154C80(u8* self, void* object, Value_154C80 value)
{
    func_00241338(object, 0.25f);
    *(void**)(self + 0x12A0) = object;
    *(Value_154C80*)(self + 0x1380) = value;
    func_00272628(self + 0x1290, 0);
    Dispatch_154C80* table = *(Dispatch_154C80**)(self + 0xC);
    table->invoke(self + table->offset, 7);
    func_002734E8(self + 0x1290, 7);
}

extern f32 D_003205AC;
void func_00155270(u8* self, s32 value, u8* object) {
    if (object == *(u8**)(self + 0x11D0) && value == *(s32*)(self + 0x11D4))
        return;
    *(s32*)(self + 0x11D4) = value;
    *(u8**)(self + 0x11D0) = object;
    if (object && *(f32*)(self + 0x121C) != D_003205AC) {
        *(s32*)(self + 0x1218) = 1;
        func_00155308(self);
    }
}
