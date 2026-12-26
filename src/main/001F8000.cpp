// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"

void func_001F9398(s32,s32);
s32 func_001FA280(s32, s32);
s32 func_001C9118(s32, s32);
s32 func_0028FD70();
s32 func_001FBE30(s32, s32);
s32 func_001FBEC0();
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

void func_001F9028(void* pgoal)
{
    *(int*)((char*)pgoal + 0x1B4) = 0;
}

void func_001F9030(char* self, s32 value) {
    char* p = *(char**)(self + 0x1B4);
    u32 n = *(u32*)(p + 0x1C);
    if (n < 3) {
        *(s32*)(p + (n << 2) + 0x20) = value;
        *(u32*)(p + 0x1C) = n + 1;
    }
}

s32 func_001F9060(char* self)
{
    s32* p = *(s32**)(self + 0x1B4);
    s32 value = -1;
    if (p != 0) {
        value = *p;
    }
    return value;
}

s32 func_001F9128(void* p) { return *(s32*)((char*)p + 0x1B4); }

void func_001F9398(s32 arg0, s32 arg1) {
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

void func_001F94D0(void) {
    func_001F9398(1, 0xFFFF);
}

void func_001F9550(char* p)
{
	*(int*)(p+0x0) = 0;
	*(int*)(p+0x50) = 0;
	*(int*)(p+0xC) = 0;
	*(int*)(p+0x8) = 0;
	*(int*)(p+0x4) = 0;
	*(char*)(p+0x10) = 0;
}

void func_001F95F0(char* self)
{
    *(int*)(self + 0x0) = 0;
    *(int*)(self + 0x50) = 0;
    *(int*)(self + 0xC) = 0;
    *(int*)(self + 0x8) = 0;
    *(int*)(self + 0x4) = 0;
    *(char*)(self + 0x10) = 0;
}

void func_001F9860(void) {

}

void func_001FA588(void) {
    func_001FA280(1, 0xFFFF);
}

s32 func_001FA5A8(s32 arg0, s32 arg1) {
    return (arg0 << 0x10) | (arg1 & 0xFFFF);
}

s32 func_001FA5B8(s32 arg0) {
    return arg0 >> 0x10;
}

s32 func_001FA5C0(s32 arg0) {
    return (s16)arg0;
}

void func_001FB3D8(s32 arg0) {
    func_0028FD70();
    func_001C9118(arg0, 0);
}

void func_001FBF08(s32 arg0) {
    if (func_001FBEC0() == 0) {
        func_001FBE30(arg0, 1);
    }
}

extern void func_002936C0(void* a0);

extern void func_002936E0(void* a0);

extern void* D_00467BE4;

extern void* D_00467BE8;

extern s32 D_0036AEB0;

extern void func_001F7700(void*, s32);

extern s32 func_001FBB08(s32, s32);

void func_001F8260(u8* a) { func_001F7700(a, 0); }

void func_001F9868() { func_002936C0(D_00467BE4); func_002936E0(D_00467BE8); D_0036AEB0 = 0; }

void func_001FB508(s32 p0) { func_001FBB08(p0, 0x2); }

extern void func_001F6798(void*);
extern f32 func_0011E940(f32, f32);
void func_001F9188(u8* self)
{
    func_001F6798(self);
    *(s32*)(self + 0x1A8) = (s32)func_0011E940(*(f32*)(self + 0x1A0), *(f32*)(self + 0x1A4));
}

extern s32 func_001FBA28(void*, s32);
s32 func_001FBEA0(void* self)
{
    return func_001FBA28(self, 2) != 0;
}

s32 func_001FB5D8(u8* self, u32 value)
{
    u8* inner = *(u8**)(self + 0xD0);
    u32 difference = value - *(u32*)(inner + 0x68);
    s32 scaled = (s32)(difference * 0xCCCCCCCDU);
    return (scaled >> 4) + *(s32*)(inner + 0x0C);
}


s32 func_001FB600(void* self, s32 index)
{
    u8* object = *(u8**)((u8*)self + 0xD0);
    return *(s32*)(object + 0x68) + (index - *(s32*)(object + 0x0C)) * 0x50;
}

struct Table_1FBEC0 { u32 pad; void** entries; }; struct State_1FBEC0 { u8 pad[0xD0]; Table_1FBEC0* table; u32 unused; void* object; }; extern s32 func_001FB5D8(State_1FBEC0*,void*);
void* func_001FBEC0(State_1FBEC0* p) { if(!p->object) return 0; s32 i=func_001FB5D8(p,p->object); return p->table->entries[i]; }

struct Packed_1F94
{
    u32 value;
} __attribute__((packed));

struct State_1F94
{
    u32 a, b, c, d;
    u8 pad[0x54 - 16];
    Packed_1F94 values[4];
};

State_1F94* func_001F94F0(State_1F94* p, Packed_1F94* a,
                        Packed_1F94* b, Packed_1F94* c, Packed_1F94* d)
{
    p->values[0] = *a;
    p->values[1] = *b;
    p->values[2] = *c;
    p->values[3] = *d;
    p->a = 0;
    *(u32*)((u8*)p + 80) = 0;
    p->d = 0;
    p->c = 0;
    p->b = 0;
    *(u8*)((u8*)p + 16) = 0;
    return p;
}

struct __attribute__((packed)) CallbackValue_1F { u64 value; };
extern CallbackValue_1F D_003255A0;
extern s32 D_00475480;
void func_001C85C0(void*);
void func_0015DD68(void*, s32, u8*, u64, s32);
void func_001FB580(u8* self)
{
    func_001C85C0(self);
    if (*(s32*)(self + 0xD4) == 1)
    {
        func_0015DD68(&D_00475480, 3, self, D_003255A0.value, 0);
    }
}

extern f32 D_0036BBD8;
extern void* D_00467BE0;

void func_002936C0(void*);
struct State_1F9820 { f32 value; s32 a, b; };
void func_001F9820(State_1F9820* state, s32 a, s32 b)
{
    state->a = a;
    state->value = D_0036BBD8;
    state->b = b;
    D_0036AEB0 = (s32)state;
    func_002936C0(D_00467BE0);
}

void func_001F9028(void*);
void func_001F8FA8(u8* self, s32 a, s32 b)
{
    func_001F9028(self);
    s32 n = *(s32*)(self + 0x1AC);
    if (n < 32)
    {
        *(s32*)(self + 0x1AC) = n + 1;
        u8* p = *(u8**)(self + 0x1B0) + n * 0x2C;
        *(u8**)(self + 0x1B4) = p;
        *(s32*)p = a;
        *(s32*)(p + 4) = b;
        *(s32*)(p + 0x14) = -1;
        *(s32*)(p + 0x18) = -1;
        *(s32*)(p + 0x1C) = 0;
    }
}


void* func_001FBE30(u8* self, s32 mode)
{
    u8* table = *(u8**)(self + 0xD0);
    if (*(s32*)table != 1) return 0;
    s32 value = func_001FBB08((s32)self, mode ? 1 : 2);
    if (!value) return 0;
    s32 index = func_001FB5D8(self, value);
    return (*(void***)(*(u8**)(self + 0xD0) + 4))[index];
}

s32 func_001FBFF0(u8* self, s32 value)
{
    u8* table = *(u8**)(self + 0xD0);
    if (*(s32*)table != 1) return 0;
    s32 index = *(s32*)(table + 0xC);
    s32 result = 0;
    while (index < *(s32*)(table + 8))
    {
        if (value == (*(s32**)(table + 4))[index])
        {
            result = func_001FB600(self, index);
            break;
        }
        ++index;
    }
    return result;
}

void func_0024AEF8(u8*, u8*, s32, u8*);
u8* func_001FBF40(u8* output, u8* self)
{
    u32 entries[32];
    u32 count = 0;
    u8* node = *(u8**)(self + 0xD8);
    while (node != 0 && count < 32)
    {
        s32 index = func_001FB5D8(self, (u32)node);
        entries[count++] = (*(u32**)(*(u8**)(self + 0xD0) + 4))[index];
        node = *(u8**)(node + 4);
    }
    func_0024AEF8(output, (u8*)count, 0x2002, (u8*)entries);
    return output;
}

void func_001F7388(void*);
extern f32 D_0036BB9C;
struct TimerTable_1F7A20 {
    u8 pad[0x280];
    s16 offset;
    u8 gap[2];
    void (*change)(void*, s32);
};
void func_001F8E00(u8* self)
{
    func_001F7388(self);
    if (*(s32*)(self + 0x130) == 0) {
        f32 remaining = *(f32*)(self + 0x1A8) - D_0036BB9C;
        *(f32*)(self + 0x1A8) = remaining;
        if (remaining <= 0.0f) {
            TimerTable_1F7A20* table = *(TimerTable_1F7A20**)(self + 0xC);
            table->change(self + table->offset, 4);
        }
    }
}

extern void func_001C85E8();
extern void func_0015DCD0(void*, void*, u64, s32);
void func_001FB528(u8* self)
{
    func_001C85E8();
    if (*(s32*)(self + 0xD4) == 1)
        func_0015DCD0(&D_00475480, self, D_003255A0.value, 0);
}

extern u8* D_00479AB0;

s32 func_001FA5D0(s32 value)
{
    if (func_001FA5C0(value) == -1) return -1;
    u8* entry = D_00479AB0 + func_001FA5B8(value) * 0x6C;
    s32 index = func_001FA5C0(value);
    return *(s32*)(*(u8**)(entry + 0x18) + index * 4);
}

struct Dispatch_1FAF38 {
    u8 pad[0xD8];
    s16 adjustment;
    u16 pad1;
    void (*visit)(void*, s32, s32);
};

extern void func_001FAD68(void*, s32);
extern void func_002BE8D0(void*, s32);

void func_001FAF38(u8* self, s32 value)
{
    u32 scratch[4];
    func_001FAD68(self, value);
    u8* node = *(u8**)(self + 0x54);
    while (node != 0) {
        Dispatch_1FAF38* dispatch = *(Dispatch_1FAF38**)(node + 0xC);
        dispatch->visit(node + dispatch->adjustment, value, 0);
        node = *(u8**)(node + 0x24);
    }
    func_002BE8D0(scratch, 2);
}
