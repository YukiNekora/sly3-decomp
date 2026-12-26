// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"

void func_00232100(s32,s32);
s32 func_00137628(s32);
s32 func_001FCB20();
s32 func_00232A38(s32, s32);
void func_00233760(s32,s32);
s32 func_001D2898(s32, s32, s32);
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
s32 func_0013B500(s32, s32);
s32 func_0025CE90(s32, void *);

s32 func_002314A8(char* self)
{
    char* info = *(char**)(self + 0x48);
    return func_001D2898(*(s32*)(self + 0x5C), *(s32*)(info + 0xE0), *(s32*)(info + 0xD8) * 4);
}

void func_00232100(s32 arg0, s32 arg1) {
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

void func_00232238(void) {
    func_00232100(1, 0xFFFF);
}

void func_00232440(s32 arg0) {
    func_001FCB20();
    func_00232A38(arg0, -1);
    func_00137628(arg0 + 0x138);
}

s32 func_00232C58(s32 arg0, char *arg1) {
    s32 result = 0;
    char *target;

    if (func_0013B500(*(s32 *)(arg1 + 4), 0x7E) != 0) {
        goto done;
    }
    if (func_0013B500(*(s32 *)(arg1 + 4), 0x31) != 0) {
        goto done;
    }
    if (func_0013B500(*(s32 *)(arg1 + 4), 0x61) != 0) {
        goto done;
    }
    result = func_0025CE90(arg0, arg1) != 0;
done:
    return result;
}

void func_00233760(s32 arg0, s32 arg1) {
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

void func_00233898(void) {
    func_00233760(1, 0xFFFF);
}

s32 func_00233C90(u8* self)
{
    switch (self[4]) {
    case 1: return 2;
    case 7: return (self[5] & 0x10) ? 2 : 3;
    default: return 1;
    }
}

s64 func_00233CD0(u8* self, s32 row, s32 column)
{
    u8* base = (*(u8***)(self + 0xC))[row];
    s64 flags = *(s64*)(base + 0x20);
    s32 stride = func_00233C90(*(u8**)(self + 8));
    u8* item = (*(u8***)(self + 0x10))[row * stride + column];
    if (item)
        flags |= *(s64*)(item + 0x18);
    return flags;
}

extern s32 func_0023C580(u8*);
extern void func_001C8970(void*, s32, s32*, s32);
typedef unsigned int Quad_232360 __attribute__((mode(TI)));
extern void func_0023ED58(void*, Quad_232360);
extern void func_0023EBF8(void*, s32);
extern void func_0023EC98(void*, s32);
extern s32 D_003496B8;
extern Quad_232360 D_00317560;
void func_00232360(u8* self)
{
    (void)func_0023C580(self);
    func_001C8970(self, 6, &D_003496B8, 0);
    func_0023ED58(self, D_00317560);
    func_0023EBF8(self, 1);
    func_0023EC98(self, 1);
}
