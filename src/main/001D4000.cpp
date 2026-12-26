// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
s32 func_001D45B0();
s32 func_001D3AE8(s32 *);
extern s32 D_0046F550;
s32 func_001D3918(s32 *);
s32 func_001D3B28(s32 *);
void func_001D5820(s32, s32);
s32 func_001D5B98(s32);
s32 func_001FC968();
s32 func_0023CC40();
void func_001D6A60(s32, s32);
s32 func_001C8970(s32, s32, s32 *, s32);
s32 func_0023C0B8();
extern s32 D_00345FB0;
s32 func_001309D8(s32);
s32 func_0014C7F0();
void func_001D7590(s32, s32);
s32 func_0016FA08(s32, void *);
s32 func_001D3960(s32 *, s32, s32, s32, s32);
s32 func_001D3818(s32 *, s32, s32);
s32 func_00283F70(s32 *);
extern s32 D_004BC230;
s32 func_001D6820(void *, s32, void *);
s32 func_001D69D8(void *);
s32 func_0023C580();
s32 func_0013BD00(s32, void *);
s32 func_0013BD88(s32, void *);
s32 func_001D6BB8();
s32 func_001D77E0(void *, s32, s32);
s32 func_001D7D10(void *);
s32 func_00238978(void *);
s32 func_00252E40(s32, s32);
s32 func_00238980();
s32 func_00252FC0(s32, s32);
s32 func_001D8AC0(s32);
s32 func_0021DD30(s32 *);
s32 func_0025AE28(s32 *);
extern s32 D_003751D0;
extern s32 D_0046F7A0;
extern s32 D_0046F810;
extern s32 D_0046FAA0;
extern s32 D_0046FBE0;
extern s32 D_0046FC30;
extern s32 D_0046FD00;
extern s32 D_00475480;

struct S_1D5540 { u8 pad[0x1C]; s32 flag; };
typedef long long v2l __attribute__((vector_size(16)));
extern void func_001D6BB8(u8* self);
extern void* func_0017E1B8(void*, s32, s32, u8*);
extern void func_0011C8C0(void*, v2l);
extern v2l D_00317550;
extern void func_0023EDE8(s32, s32, s32);
extern u8 D_00345B00[];
extern u8 D_00345CA0[];
extern void func_001D3818(u8*, s32, u8*);
extern u8 D_0036C700[];
extern u8 D_004794C4[];
extern void func_001854C8(u8*, s32, void*);
extern void func_00187040(void*);
void func_001D5540(S_1D5540* a0) ;
void func_001D51D8(u8* self) ;
void func_001D52D0(u8* self) ;
void func_001D6F28(u8* self);
void* func_001D6980(u8* a, s32 b);
void func_001D5E88(s32 p0);
void func_001D6608(u8* s, f32 x);
s32 func_001D47C0(void) {
    #ifdef SLY3_PAL
    return func_001D45B0() == 0x55;
#else
    return func_001D45B0() == 0x57;
#endif
}

void func_001D47E8(void) {
    func_001D3AE8(&D_0046F550);
}

s32 func_001D4808(void) {
    s32 var_v0;

    var_v0 = 0;
    if (func_0025AE28(&D_00475480) == 0) {
        var_v0 = 0;
        if (func_0021DD30(&D_0046F550) == 0) {
            var_v0 = 0;
            if (func_0021DD30(&D_0046FAA0) == 0) {
                var_v0 = 0;
                if (func_0021DD30(&D_0046FC30) == 0) {
                    var_v0 = 0;
                    if (func_0021DD30(&D_0046F7A0) == 0) {
                        var_v0 = 0;
                        if (func_0021DD30(&D_0046F810) == 0) {
                            var_v0 = 0;
                            if (func_0021DD30(&D_003751D0) == 0) {
                                if (func_0021DD30(&D_0046FBE0) != 0) {
                                    return 0;
                                }
                                var_v0 = func_0021DD30(&D_0046FD00) == 0;
                                /* Duplicate return node #11. Try simplifying control flow for better match */
                                return var_v0;
                            }
                        }
                    }
                }
            }
        }
    }
    return var_v0;
}

void func_001D4DE8(char *arg0) {
    func_0016FA08(*(s32 *)(arg0 + 0xC), arg0);
}

void func_001D4F80(void) {
    func_001D3918(&D_0046F550);
}

void func_001D4FA0(char *self)
{
    func_001D3960(&D_0046F550, *(s32 *)(self + 0x8), *(s32 *)(self + 0xC), 0, *(s32 *)(self + 0x18));
    if (self != 0) {
        *(s32 *)(self + 0x1C) |= 2;
    }
}

void func_001D4FF0(char *self)
{
    func_001D3818(&D_0046F550, *(s32 *)(self + 0x8), *(s32 *)(self + 0xC));
    if (self != 0) {
        *(s32 *)(self + 0x1C) |= 2;
    }
}

void func_001D5038(void) {
    func_001D3B28(&D_0046F550);
}

void func_001D5658(char *arg0) {
    s32 sp10;

    func_00283F70(&D_004BC230);
    if (arg0 != 0) {
        *(s32 *)(arg0 + 0x1C) |= 2;
    }
}

void func_001D5958(void) {
    func_001D5820(1, 0xFFFF);
}

void func_001D5B18(char *self)
{
    func_0023C580();
    func_001D69D8(self);
    func_001D6820(self, *(s32 *)(self + 0x16C), self + 0x1AC);
    func_001D6820(self, *(s32 *)(self + 0x190), self + 0x1B0);
}

void func_001D5B68(s32 arg0) {
    func_001FC968();
    func_001D5B98(arg0);
}

void func_001D5F18(void) {
    func_0023CC40();
}

s32 func_001D68F8(u32 arg0) {
    return arg0 < 6U;
}

void func_001D6B98(void) {
    func_001D6A60(1, 0xFFFF);
}

void func_001D6C00(s32 arg0) {
    func_0023C0B8();
    func_001C8970(arg0, 1, &D_00345FB0, 0);
}

void func_001D6D20(char *arg0, s32 arg1) {
    if (*(s32 *)(arg0 + 0x1F0) != 0) {
        func_0013BD88(*(s32 *)(arg0 + 0x1F0), arg0);
    }
    *(s32 *)(arg0 + 0x1F0) = arg1;
    if (arg1 != 0) {
        func_0013BD00(arg1, arg0);
    }
}

void func_001D6D70(s32 arg0) {
    func_0014C7F0();
    func_001309D8(arg0 + 0x248);
}

void func_001D6ED8(char* self, u32 value) { u32 i = *(u32*)(self + 0x218); if (i < 4) { *(u32*)(self + (i << 2) + 0x21C) = value; *(u32*)(self + 0x218) = i + 1; } }

void func_001D6F00(char *self, s32 value)
{
    u32 count = *(u32 *)(self + 0x22C);
    if (count < 4) {
        *(s32 *)(self + (count << 2) + 0x230) = value;
        *(u32 *)(self + 0x22C) = count + 1;
    }
}

void func_001D70A8(void* self)
{
    func_001D6BB8();
    *(float*)((char*)self + 0x254) = 1500.0f;
}

void func_001D76C8(void) {
    func_001D7590(1, 0xFFFF);
}

void func_001D7738(char *self)
{
    if (*(s32 *)(self + 0x38) != -1) {
        func_00252E40(*(s32 *)(self + 0x10), *(s32 *)(self + 0x38));
    }
    func_00238978(self);
    func_001D77E0(self, 4, 0);
    func_001D7D10(self);
}

void func_001D7790(char *self)
{
    func_00238980();
    func_001D77E0(self, -1, 0);
    if (*(s32 *)(self + 0x38) != -1) {
        func_00252FC0(*(s32 *)(self + 0x10), *(s32 *)(self + 0x38));
    }
}

s32 func_001D7F90(char* self)
{
    s32 state = *(s32*)(self + 0x30);
    s32 result = 0;
    if (state == 1) {
        result = func_001D8AC0(*(s32*)(self + 0x18));
        if (result != 0) {
            result = state;
        }
    }
    return result;
}


void func_001D51D8(u8* self) { func_001D3818((u8*)&D_0046F550, 2, D_00345B00); if (self) *(s32*)(self + 0x1C) |= 2; }
void func_001D52D0(u8* self) { func_001D3818((u8*)&D_0046F550, 2, D_00345CA0); if (self) *(s32*)(self + 0x1C) |= 2; }
void func_001D5540(S_1D5540* a0) { func_001854C8(D_0036C700, 0x3C, 0); func_00187040(*(void**)D_004794C4); if (a0) a0->flag |= 2; }
void func_001D5E88(s32 p0) { func_0023EDE8(p0, p0 + 0x1C0, p0 + 0x1F0); }
void func_001D6608(u8* s, f32 x) { *(f32*)(s+0x1B8)=x; v2l buf[3]; func_0011C8C0(buf, D_00317550); *(v2l*)(s+0x1C0)=buf[0]; *(v2l*)(s+0x1D0)=buf[1]; *(v2l*)(s+0x1E0)=buf[2]; }
void* func_001D6980(u8* a, s32 b) { void* p = func_0017E1B8((u8*)&D_00475480, 1, b, a); if (p != 0) { void* v = *(void**)((u8*)p+0xC); s32 off = *(s16*)((u8*)v+0x48); v = *(void**)((u8*)v+0x4C); ((void (*)(void*))v)((u8*)p+off); } return p; }
void func_001D6F28(u8* self) { func_001D6BB8(self); *(f32*)(self + 0x250) = 2000.0f; *(f32*)(self + 0x254) = 5000.0f; *(s32*)(self + 0x244) = 0; }

extern void func_0023BBE0(void*);
extern void func_00137588(s32, s32, s32, void*, f32, f32);
void func_001D5A78(u8* self)
{
    func_0023BBE0(self);
    func_00137588(0, 0, 0, self + 0x1A4, 0.0f, 0.0f);
}

extern void* func_0014BFB0(void*);
void func_001D6BB8(u8* p) { func_0014BFB0(p); *(s32*)(p+0x244)=1; *(f32*)(p+0x240)=800.0f; *(f32*)(p+0x24C)=1.0f;  }

extern void func_00238970(void*);
extern f32 D_00324300;
extern u8* D_0047A27C;
void func_001D76E8(u8* self)
{
    func_00238970(self);
    *(f32*)(self + 0x80) = D_00324300;
    *(s32*)(self + 0x30) = -1;
    *(s32*)(self + 0x38) = -1;
    *(s32*)(self + 0x84) = *(s32*)(D_0047A27C + 0x28);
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
void func_001D5820(s32 arg0, s32 arg1) {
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

void func_001D6A60(s32 arg0, s32 arg1) {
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

void func_001D7590(s32 arg0, s32 arg1) {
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

extern u8 D_0036E740[];
extern s32 D_0046F568, D_003899E8;
extern u32 D_00345F90[];
extern s32 func_001A9260(void*);

void func_001D5178(u32* out)
{
    s32 index = func_001A9260(D_0036E740 + D_0046F568 * 0x11c0);
    D_003899E8 = index;
    *out = D_00345F90[index];
}

extern void func_0014C0B8(void*,s32,s32);
extern void func_0014CE20(void*);
void func_001D6E78(u8* self,s32 mode,s32 value)
{
    func_0014C0B8(self,mode,value);
    if (mode==1 && *(s32*)(self+0x1f0)==value)
        func_0014CE20(self);
}

extern s32 D_0046F550;
extern void func_001D2D90(void*,void*);
extern void func_001D4C48(s32);
extern void func_001D2DF8(void*);
void func_001D4BF8(void* self)
{
    u8* state=(u8*)&D_0046F550;
    func_001D2D90(state,self);
    func_001D4C48(0);
    if (*(s32*)(state+0x38)<=0) func_001D2DF8(state);
}

void func_0023BBE0(void*);
void func_00137588(s32, s32, s32, void*, f32, f32);
void func_001309D8(void*);
void func_001D6D20(char*, s32);
void func_001D6C40(char* self)
{
    func_0023BBE0(self);
    func_00137588(0, (s32)self, 0, self + 0x214, 0.0f, 1.0f);
    func_001309D8(self + 0x248);
    func_001D6D20(self, 0);
}

extern s32 D_004BC230;

void func_00283BB0(void*,void*,s32,s32);
void func_00187040(void*);
void func_001D57B8(u8* self)
{
    func_00283BB0(&D_004BC230, *(void**)(self+0xC), 0, -1);
    if (*(void**)D_004794C4)
        func_00187040(*(void**)D_004794C4);
    if (self)
        *(s32*)(self+0x1C) |= 2;
}

extern u8 D_00345990[],D_003459F0[];
struct SelectState_D46 { u8 pad[0x38]; s32 index; u8 pad2[0x1FC-0x3C]; s32 mode; s32 limit; };
struct SelectEntry_D46 { s32 pad; void* kind; u8 rest[0x1C-8]; };
s32 func_001D46B0(SelectState_D46* self)
{
    if (!func_0021DD30((s32*)self))
        return 0;
    s32 index = self->index;
    if (index <= 0)
        return 0;
    SelectEntry_D46* entry = (SelectEntry_D46*)((u8*)self+0x20+index*0x1C);
    if (self->mode == 1 && index < self->limit)
        entry = (SelectEntry_D46*)((u8*)self+0x20+self->limit*0x1C);
    return entry->kind == D_00345990;
}
s32 func_001D4738(SelectState_D46* self)
{
    if (!func_0021DD30((s32*)self))
        return 0;
    s32 index = self->index;
    if (index <= 0)
        return 0;
    SelectEntry_D46* entry = (SelectEntry_D46*)((u8*)self+0x20+index*0x1C);
    if (self->mode == 1 && index < self->limit)
        entry = (SelectEntry_D46*)((u8*)self+0x20+self->limit*0x1C);
    return entry->kind == D_003459F0;
}

void func_001D6900(u8* self, s32 index, s32 value, s32 extra)
{
    if (func_001D68F8(index) && index != 2 && index != 5)
    {
        u8* entry = self + 0x15C + index * 0xC;
        *(s32*)entry = value;
        if (extra != -1)
            *(s32*)(entry + 8) = extra;
    }
}

void func_001D69D8(u8* self)
{
    for (s32 i = 0; i < 6; ++i) {
        u8* entry = self + 0x15C + i * 0xC;
        s32 value = *(s32*)entry;
        if (value != -1) {
            void* result = func_001D6980(self, value);
            *(void**)(entry + 4) = result;
            *(s32*)entry = -1;
        }
    }
}
