// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
struct __attribute__((packed)) Packed64_0027C830
{
    u64 value;
};
struct Record_0027C830
{
    u8 pad0[0x14];
    f32 value14;
    u64 value18 __attribute__((packed));
};

void func_0027CA88(s32,s32);
s32 func_00169BF8(s32);
s32 func_0016BF10(s32, s32, s32, s32);
s32 func_0023C660();
s32 func_0027CD78(s32);
s32 func_0027D0E0(s32);
s32 func_0027D4E0(s32);
void func_0027D690(s32,s32);
void func_0027DEE0(s32,s32);
void func_0027E038(s32,s32);
void func_0027E790(s32,s32);
void func_0027E9F8(s32,s32);
s32 func_00150630(s32 *, s32);
s32 func_00271730(s32, s32);
extern s32 D_00475480;
void func_0027EFF8(s32,s32);
s32 func_0011AF60(s32 *, s32);
s32 func_001C85E8();
extern s32 D_00479B8C;
s32 func_0011B028(s32 *, s32);
s32 func_001C85C0();
void func_0027F500(s32,s32);
void func_0027F780(s32,s32);
s32 func_001F4AD0(s32 *, s32);
s32 func_0027FA70(s32, s32);
s32 func_001FCAC8();
s32 func_0027FC08(s32, s32);
s32 func_001858D0(s32 *, s32, s32, s32, s32, s32);
extern s32 D_0036C700;
s32 func_0025E098(s32);
s32 func_0023E110();
extern f32 D_0036BB98;
s32 func_00119830(s32);
s32 func_0028FDE0();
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
s32 func_002BFDA8(s32 *);
extern s32 D_004BC220;

void func_0027C238(s32 arg0, s32 *arg1) {
    func_0023E110();
    *(float *)((char *)arg1 + 0x94) = 0.5f;
    *(float *)((char *)arg1 + 0x98) = 0.1f;
}

void func_0027C830(u8* base, s32 index, Packed64_0027C830* source, f32 value)
{
    s32 offset = index * 0x60 + 0x190;
    Record_0027C830* record = (Record_0027C830*)(base + offset);
    record->value14 = value;
    record->value18 = source->value;
}

void func_0027CA88(s32 arg0, s32 arg1) {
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

void func_0027CBC0(void) {
    func_0027CA88(1, 0xFFFF);
}

void func_0027CCF0(s32 arg0, s32 arg1) {
    func_0016BF10(func_00169BF8(0x24), arg1, 6, arg0);
}

void func_0027CD38(s32 arg0) {
    func_0023C660();
    func_0027CD78(arg0);
    func_0027D0E0(arg0);
    func_0027D4E0(arg0);
}

void func_0027D690(s32 arg0, s32 arg1) {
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

void func_0027D7C8(void) {
    func_0027D690(1, 0xFFFF);
}

void func_0027DEE0(s32 arg0, s32 arg1) {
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

void func_0027E018(void) {
    func_0027DEE0(1, 0xFFFF);
}

void func_0027E038(s32 arg0, s32 arg1) {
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

void func_0027E170(void) {
    func_0027E038(1, 0xFFFF);
}

struct State_0027E260 { u8 pad0[0xC]; u32* cursor; };
void func_0027E260(State_0027E260* self, s32 index) {
    u32* cursor = self->cursor;
    self->cursor = cursor + 1;
    s32 adjusted = index < 0 ? index + 7 : index;
    *cursor = 0x14000000 | (adjusted >> 3);
}

void func_0027E290(void* self)
{
    s32* p = *(s32**)((char*)self + 0xC);
    *(s32**)((char*)self + 0xC) = p + 1;
    *p = 0x11000000;
}

void func_0027E2A8(void* self)
{
    s32* f = *(s32**)((unsigned char*)self + 0xC);
    *(s32**)((unsigned char*)self + 0xC) = f + 1;
    *f = 0x13000000;
}

void func_0027E2C0(void* self, u32 a1, u32 a2)
{
    u32* cursor = *(u32**)((u8*)self + 0x0C);
    *(u32*)((u8*)self + 0x0C) = (u32)(cursor + 1);
    *(u32*)cursor = a2 | (a1 << 8) | 0x01000000;
}

void func_0027E790(s32 arg0, s32 arg1) {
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

void func_0027E8C8(void) {
    func_0027E790(1, 0xFFFF);
}

void func_0027E9D8(void* self, s32 value)
{
    s32 old = *(s32*)((char*)self + 0x100);
    if (value != old) {
        *(s32*)((char*)self + 0x100) = value;
        *(f32*)((char*)self + 0x104) = D_0036BB98;
    }
}

void func_0027E9F8(s32 arg0, s32 arg1) {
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

void func_0027EB30(void) {
    func_0027E9F8(1, 0xFFFF);
}

void func_0027ED60(s32 *arg0, s32 arg1) {
    s32 temp_v1;

    temp_v1 = *arg0;
    if (temp_v1 != -1) {
        func_00271730(arg1, func_00150630(&D_00475480, temp_v1));
    }
}

void func_0027EFF8(s32 arg0, s32 arg1) {
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v0_6;

    if ((arg1 == 0xFFFF) && (arg0 != 0)) {
        func_002BFDA8(&D_004BC220);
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

void func_0027F138(void) {
    func_0027EFF8(1, 0xFFFF);
}

void func_0027F490(s32 arg0) {
    func_001C85E8();
    func_0011AF60(&D_00479B8C, arg0);
}

void func_0027F4C8(s32 arg0) {
    func_001C85C0();
    func_0011B028(&D_00479B8C, arg0);
}

void func_0027F500(s32 arg0, s32 arg1) {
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

void func_0027F638(void) {
    func_0027F500(1, 0xFFFF);
}

void func_0027F780(s32 arg0, s32 arg1) {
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

void func_0027F8B8(void) {
    func_0027F780(1, 0xFFFF);
}

void func_0027FA00(s32 arg0, s32 arg1)
{
    func_0028FDE0();
    func_00119830(arg1);
}

void func_0027FA30(s32 arg0) {
    s32 temp_v0;

    temp_v0 = func_001F4AD0(&D_00475480, 0);
    if (temp_v0 != 0) {
        func_0027FA70(arg0, temp_v0);
    }
}

void func_0027FBD8(s32 arg0) {
    func_001FCAC8();
    func_0027FC08(arg0, 0);
}

void func_0027FD90(s32 arg0, s32 arg1, s32 arg2) {
    func_001858D0(&D_0036C700, arg0 + 0x190, 4, arg0 + 0x18C, arg1, arg2);
}

void func_0027FDC8(s32 arg0) {
    func_0025E098(arg0 + 0x130);
}

void func_0027FFE0(s32 arg0, s32 arg1) {
    func_0028FDE0();
    func_00119830(arg1);
}

struct S190 {
    u8 pad[0x10];
    u32 f10;
    u32 f14;
    void* f18;
    u32 f1C;
};

extern void func_00174480(void* a0);

extern u8 D_003571E8[];

extern void func_00118DA0(void* self, s32 count, void* dst);

extern void func_0027E420(s32 a0, s32 a1, s32 a2, s32 a3, s32* p0, void** p4);

struct S_27CC70 { u8 pad0[0x1E0]; void* field1E0; };

struct Q_141308 { u64 x; } __attribute__((packed));

struct Q_213E90 { u64 x; } __attribute__((packed));

typedef void (*Fn_1F66D8)(u8*, s32, u8*);

extern void func_0028FD70();

extern void func_0023F400(void* a0, s32 a1);

extern void func_0014D1F0(void* a0, void* a1);

extern void func_00238500(void* a0, void* a1);

extern s32 func_001D24D0(void* buf, s32 src);

void func_0027CC70(S_27CC70* self, S_27CC70* other) ;

void func_0027CC70(S_27CC70* self, S_27CC70* other) { func_0023F400(self, (s32)other); if (self->field1E0 == other) self->field1E0 = self; }

S190* func_0027E190(S190* self) { func_00174480(self); self->f10 = 1; self->f18 = &D_003571E8; self->f1C = 0; return self; }

void func_0027E568(s32 a0, s32 a1, s32 a2, void* self, s32 a4) { s32 p0; void* p4; func_0027E420(a0, a1, a2, a4, &p0, &p4); func_00118DA0(self, p0, p4); }

void func_0027E8E8(s32 p0) { func_0028FD70(); *(s32*)((u8*)(p0) + 0x100) = -0x1; }

struct Range_0027E760 { u32 pad; u32 begin; u32 unused; u32 end; };
extern void func_0027E660(void*, u32, u32, u32);
void func_0027E760(void* self, Range_0027E760* range)
{
    func_0027E660(self, (range->end - range->begin) >> 4, range->begin, 0);
}

extern void func_0027EB50(void*, s32);
void func_0027ED18(u8* self)
{
    *(s32*)self = -1;
    u32 value;
    func_0027EB50(&value, -1);
    __builtin_memcpy(self + 4, &value, 4);
    *(s32*)(self + 8) = 0;
}

extern void func_001F3BF8(void*);
extern void func_0027D608(void*, s32);
void func_0027CCB0(u8* self)
{
    func_001F3BF8(self);
    if (*(s32*)(self + 0x1DC))
    {
        *(s32*)(self + 0x1DC) = 0;
        func_0027D608(self, 1);
    }
}

extern void func_0015CB98(void*);
extern void func_0015C4A8(void*, s32);
void func_0027F658(u8* self)
{
    func_0015CB98(self);
    *(s32*)(self + 0x244) = 1;
    func_0015C4A8(self + 0x120, 0x3A);
    *(u32*)(self + 0x254) = 0x03FFFFFF;
}


void func_0027E388(void* self, u32 value)
{
    u32* cursor = *(u32**)((u8*)self + 0x0C);
    *(u32*)((u8*)self + 0x0C) = (u32)(cursor + 1);
    *cursor = value | 0x05000000;
}

struct Cursor_7E { u8 pad[12]; u32* ptr; };
void func_0027E228(Cursor_7E* p,u32 a,u32 b) { u32* c=p->ptr; p->ptr=c+1; *c=a|0x03000000; u32* d=p->ptr; p->ptr=d+1; *d=b|0x02000000; }

struct Cursor_7E350 { u8 pad[12]; u32* ptr; u8 pad2[12]; u32 value; };
void func_0027E350(Cursor_7E350* p,u32 v) { if (v) { u32* c=p->ptr; p->ptr=c+1; *c=0x20000000; u32* d=p->ptr; p->ptr=d+1; *d=v; } p->value=v; }

extern void func_001C8FB0(void*,void*);
void func_0027FA70(u8* p,void* arg)
{
    func_001C8FB0(arg,p);
    u8* t=*(u8**)(p+0xC);
    typedef void(*Fn)(void*,s32,void*,void*,void*,void*);
    (*(Fn*)(t+0x1C))(p+*(s16*)(t+0x18),5,0,0,0,0);
}

struct Ring_0027E1D8
{
    u8 pad0[0xC];
    u32* cursor;
};

void func_0027E1D8(void* self, s32 target)
{
    Ring_0027E1D8* ring = (Ring_0027E1D8*)self;
    u32 address = (u32)ring->cursor;
    s32 index = (address & 0xC) >> 2;
    u32* cursor = (u32*)address;
    if (index != target)
    {
        do
        {
            *cursor++ = 0;
            index = (index + 1) % 4;
        } while (index != target);
    }
    ring->cursor = cursor;
}

extern s32 func_0023E178(void*, void*);
extern s32 func_0013CD00(s32, s32);

s32 func_0027D5A8(void* self, void* other)
{
    s32 result = func_0023E178(self, other);
    u8* current = *(u8**)((u8*)self + 0x1D0);
    if (current && *(s32*)((u8*)other + 0x38) == *(s32*)(current + 0x38))
        result = func_0013CD00(result, 1);
    return result;
}

void func_0027ECB0(u8* self, s32 value, s32 kind)
{
    func_0027ED18(self);
    if (kind != 0x37)
    {
        *(s32*)self = value;
        u32 packed;
        func_0027EB50(&packed, kind);
        __builtin_memcpy(self + 4, &packed, 4);
    }
}

extern s32 func_0027E3A8(s32, s32, s32, s32);

void func_0027E420(s32 self, s32 count, s32 size, s32 flags, s32* result, void** cursor)
{
    if (!size)
    {
        if (cursor)
            *cursor = 0;
        if (result)
            *result = 0;
    }
    else
    {
        s32 length = func_0027E3A8(self, count, size, flags);
        if (cursor)
            *cursor = *(u32**)(self + 0xC);
        *(u8**)(self + 0xC) += ((length + 3) / 4) * 4;
        if (result)
            *result = length;
    }
}

extern void func_00174868(void*, s32, s32);
extern void func_00174708(void*, s32, s32);

void func_0027E660(void* self, u32 count, u32 value, u32 flag)
{
    func_0027E1D8(self, 3);
    u32 header = (flag << 31) | 0x50000000;
    u32** cursor = (u32**)((u8*)self + 12);
    u32* position = *cursor;
    *cursor = position + 1;
    *position = count | header;
    func_00174868(self, count, value);
}

void func_0027E6E0(void* self, u32 count, u32 value, u32 flag)
{
    func_0027E1D8(self, 3);
    u32 header = (flag << 31) | 0x50000000;
    u32** cursor = (u32**)((u8*)self + 12);
    u32* position = *cursor;
    *cursor = position + 1;
    *position = count | header;
    func_00174708(self, count, value);
}

void func_0027E5A8(void* self, s32 count, s32 size, s32 data, u32 flags, u32* output)
{
    if (size)
    {
        func_0027E1D8(self, 3);
        s32 length = func_0027E3A8((s32)self, count, size, flags);
        func_00174708(self, (length + 15) / 16, data);
        if (output)
            *output = *(u32*)((u8*)self + 8) - 12;
    }
}

extern s32 func_00290438(void*, void*);
extern s32 func_001190A8(void*);
extern void func_001193F8(void*, void*);
extern void func_00119640(void*, void*, void*);
extern s32 func_001519C8(void*, void*);

void func_0027E918(u8* self, void* other)
{
    func_00290438(self, other);
    *(s32*)(self + 0xD0) = func_001190A8(other);
    func_001193F8(other, self + 0xE8);
    func_00119640(other, self + 0xE8, self + 0xD8);
    func_001519C8(self, other);
}

extern void func_0028FD70(void*);
extern void func_001C9118(void*, s32);

void func_0027FAC8(u8* self)
{
    func_0028FD70(self);
    *(s32*)(self + 0x178) = 0x1A8;
    *(s32*)(self + 0x17C) = -1;
    func_001C9118(self, 0);
    s32 value = *(s32*)(self + 0x3C);
    if (!(value & 1))
        *(s32*)value |= 2;
    else
        *(s32*)(self + 0x3C) = value | 2;
}

extern void func_0023EDC8(void*, void*);
extern void func_0023DEF8(void*, void*, void*);

void func_0027C1C0(u8* self, void* other)
{
    func_0023EDC8(self, other);
    func_0023DEF8(self, other, self + 0x358);
    for (u32 i = 0; i < 4; ++i)
        func_0023DEF8(self, other, (self + i * 0x60) + 0x194);
}

extern s32 D_00475480;
extern s32 func_0017E208(void*, s32, s32, s32, s32, s32*);

s32 func_0027F990()
{
    s32 entries[32];
    s32 result = 0;
    s32 count = func_0017E208(&D_00475480, 5, 24, 0, 32, entries);
    for (s32 i = 0; i < count; i++)
    {
        s32 entry = entries[i];
        if (*(s32*)(entry + 0x120))
            result = entry;
    }
    return result;
}

typedef long long Quad_27F258 __attribute__((vector_size(16)));
extern Quad_27F258 func_001C9428(void*,void*,Quad_27F258);
extern void func_0027F298(void*,Quad_27F258);
void func_0027F258(void* self,Quad_27F258 value)
{
    Quad_27F258 result=func_001C9428(0,self,value);
    func_0027F298(self,result);
}

struct __attribute__((packed)) Pair_27 { u64 value; };
extern Pair_27 D_00329460;
extern void func_001F3B50(u8*);
void func_0027CBE0(u8* self)
{
    func_001F3B50(self);
    *(Pair_27*)(self + 0x1BC) = D_00329460;
    *(f32*)(self + 0x1CC) = *(f32*)(self + 0x1C0);
    *(f32*)(self + 0x1B4) = -1.5f;
    *(f32*)(self + 0x1B8) = 1.5f;
    *(f32*)(self + 0x1AC) = -0.7f;
    *(f32*)(self + 0x1B0) = 0.7f;
    *(s32*)(self + 0x1DC) = 1;
    *(s32*)(self + 0x1E4) = 1;
    *(u8**)(self + 0x1E0) = self;
}

extern s32 func_00119C90(u8*, s32, Quad_27F258);
void func_0027E988(u8* self, Quad_27F258 value) {
    Quad_27F258 result = func_001C9428(0, self, value);
    s32 state = func_00119C90(*(u8**)(self + 0xE4), 0x7FFFFFFF, result);
    func_0027E9D8(self, state != 0);
}

extern s32 func_00119BE8(u8*, s32, Quad_27F258, Quad_27F258, s32, void*);
s32 func_0027F310(u8* self, Quad_27F258 first, Quad_27F258 second) {
    u8 scratch[0x60] __attribute__((aligned(16)));
    Quad_27F258 a = func_001C9428(0, self, first);
    Quad_27F258 b = func_001C9428(0, self, second);
    return func_00119BE8(*(u8**)(self + 0xDC), 0x7FFFFFFF, a, b, 1, scratch) > 0;
}
