// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"



s32 func_001EB4C8(s32);
typedef unsigned int Quad_1ECBB8 __attribute__((mode(TI)));
s32 func_001ECBB8(s32, Quad_1ECBB8, Quad_1ECBB8*);
s32 func_001EB7A0(s32);
s32 func_001EBCD0(s32);
void func_001EF6E0(s32,s32);
void func_001EFD00(s32,s32);
s32 func_00152448();
s32 func_001C8970(s32, s32, s32 *, s32);
extern s32 D_003468A0;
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
s32 func_00152488();
s32 func_00155190(void *, s32);
s32 func_001C1410(void *, void *, void *);
s32 func_0023DDA0(void *, s32, s32);
s32 func_00258958(s32);

s32 func_001ED170(s32 arg0) {
    return func_001EB4C8(arg0 + 0xD0) != 0;
}

void func_001ED190(s32 arg0, Quad_1ECBB8 value, Quad_1ECBB8* out) {
    func_001ECBB8(arg0 + 0xD0, value, out);
}

void func_001ED1B0(s32 arg0) {
    func_001EB7A0(arg0 + 0xD0);
}

void func_001ED1D0(s32 arg0) {
    func_001EBCD0(arg0 + 0xD0);
}

f32 func_001EF588(char* self) { return *(f32*)(self + ((*(int*)(self + 0x30) - 1) << 2) + 0x240); }

s32 func_001EF5A0(void* p)
{
    s32 v = *(s32*)((char*)p + 0x288) + 1;
    *(s32*)((char*)p + 0x288) = v;
    return v;
}

void func_001EF6E0(s32 arg0, s32 arg1) {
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

void func_001EF818(void) {
    func_001EF6E0(1, 0xFFFF);
}

void func_001EFD00(s32 arg0, s32 arg1) {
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

void func_001EFE38(void) {
    func_001EFD00(1, 0xFFFF);
}

void func_001EFF30(s32 arg0) {
    func_00152448();
    func_001C8970(arg0, 0x35, &D_003468A0, 0);
}

void func_001EFF70(char *self)
{
    func_00152488();
    func_00258958(0x1480 + (s32)self);
    func_00258958(0x1530 + (s32)self);
    func_00155190(self, 0x2E);
    *(s32 *)(self + 0x1190) = func_0023DDA0(self, 0x22, 1);
    func_001C1410(self, self + 0x15F0, self + 0x16F0);
}

struct S_1EE9 { void* f0; void* f4; char pad[0x18]; };

extern void func_00238970(void*);

extern void func_00252E40(void*, s32);

extern f32 D_00324E60;

extern u8 D_00475480[];

extern void func_001C7340();

extern f32 D_003212DC;

extern s32 func_0013B500(void* a0, s32 a1);

extern void func_001F48F8(void* a0);

extern s32 func_001F4430(void* a0);

extern void func_001F4438(void* a0, s32 a1);

extern s32 func_001F43C8(void* a0);

extern s32 func_001F43D0(void* a0, s32 a1);

extern s32 func_0023E178(void* a0, void* a1);

extern void func_001F4A80(void* a0);

extern void func_00165B28(void* a0);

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

extern void* func_001D2538(s32* a);

extern void* func_001190A8(void*);

extern void func_001ED820(void*, void*, void*);

extern void func_001C78A0(void*);

void func_001EE930(u8* s) ;

void func_001ED7B0(u8* s2, u8* a1) ;

void func_001EE9A0(void* a0, void* a1) ;

void func_001EF5B0(u8* self) ;

void func_001ED7B0(u8* s2, u8* a1) { void* p = func_001190A8(a1); if (p) { s32 local[2]; local[0]=0x30; local[1]=0x10; void* q = func_001D2538(local); *(void**)(s2+0x4DFC)=q; func_001ED820(q,p,a1); } }

void func_001EE900(s32 p0) { func_001C7340(); *(s32*)((u8*)(p0) + 0x110) = -0x1; *(s32*)((u8*)(p0) + 0x140) = -0x1; }

void func_001EE930(u8* s) { func_001C78A0(s); u8* base = D_00475480; s32 v = *(s32*)(base + 0x4510); u8* p = *(u8**)(base + 0x4DFC); v = v + 1; *(s32*)(base + 0x4510) = v; *(s32*)(p + 0x28) = v; }

void func_001EE9A0(void* a0, void* a1) { u32 idx = *(u32*)((char*)a0 + 0x40); if (idx >= 6) return; struct S_1EE9* s = &((struct S_1EE9*)((char*)a0 + 0x50))[idx]; *(u32*)((char*)a0 + 0x40) = idx + 1; if (func_0013B500(a1, 0x9) != 0) { s->f0 = a1; } else { s->f4 = a1; } }

void func_001EF5B0(u8* self) { s32 v = *(s32*)(self + 0x288) - 1; *(s32*)(self + 0x288) = v; if (v > 0) return; u8* base = D_0047A418; func_0011B028(base, self); func_0011E1F0(base - 0x18, self); }

extern void func_001C7938();
void func_001EE968()
{
    func_001C7938();
    u8* global = D_00475480;
    s32 value = *(s32*)(global + 0x4510) + 1;
    u8* item = *(u8**)(global + 0x4DFC);
    *(s32*)(global + 0x4510) = value;
    *(s32*)(item + 0x28) = value;
}

extern void func_001ED170(s32, s32, s32);
extern void func_001ED1F0(s32, s32, s32);
void func_001ED320(s32 a0, s32 a1, s32 mode)
{
    if (!mode)
        func_001ED170(a0, a1, 0);
    else
        func_001ED1F0(a0, a1, 0);
}

extern void func_001EFAB8(void*,s32);
extern void func_00238980(void*);
extern void func_00252FC0(void*,s32);
void func_001EF910(u8* p) { func_001EFAB8(p,-1); func_00238980(p); func_00252FC0(*(void**)(p+0x10),0x32); }

extern void func_0028FD70(void*);
extern void func_0011AF38(void*,s32);
void func_001ECC10(u8* p) { func_0028FD70(p); *(s32*)(p+0x100)=-1; func_0011AF38(p+0x108,0x60); *(s32*)(p+0x114)=-1; }

typedef u32 Slot_001EC6D8 __attribute__((mode(TI)));
Slot_001EC6D8* func_001EC6D8(Slot_001EC6D8* self, Slot_001EC6D8 value)
{
    self++;
    *self = value;
    return self;
}

typedef unsigned int Q_1EEA00 __attribute__((mode(TI)));
struct Entry_1EEA00 { Q_1EEA00 value; u8 rest[16]; };
struct State_1EEA00
{
    u8 pad[0x40];
    u32 count;
    u8 pad2[0x1C];
    Entry_1EEA00 entries[6];
};
void func_001EEA00(State_1EEA00* self, Q_1EEA00 value)
{
    u32 i = self->count;
    if (i < 6)
    {
        Entry_1EEA00* dst = &self->entries[i];
        self->count = i + 1;
        dst->value = value;
    }
}

extern void func_00292034(void*, s32, s32);

void func_001EDD18(char* self, s32* output)
{
    func_00292034(output, 0, 0x40);
    s32 value = *(s32*)(self + 0xF0) - 2;
    output[10] = value;
    output[9] = value;
    value = *(s32*)(self + 0xF0);
    output[8] = -1;
    value -= 2;
    output[12] = value;
    output[11] = value;
}

extern void* func_00150690(s32,s32,s32,s32);
extern void* func_001ECEC0(void*);
extern void* func_001D2538(s32*);
extern s32 func_001EDA28(void*);
s32 func_001ED9B8(u8* p)
{
    if (!*(void**)(p+0x4dfc)) {
        void* q = func_00150690(0x10,0,0x321,-1);
        *(void**)(p+0x4df8)=q;
        func_001ECEC0(q);
        s32 req[2]; req[0]=0x30; req[1]=0x10;
        *(void**)(p+0x4dfc)=func_001D2538(req);
    }
    return func_001EDA28(*(void**)(p+0x4dfc));
}

typedef long long Quad_001EE788 __attribute__((vector_size(16)));
extern u8 D_00474FD0[];
extern void func_0022EA88(u32,u32,void*,void*,u32,u32,u32);
Quad_001EE788 func_001EE788(u8* p, u32 arg)
{
    Quad_001EE788 out;
    u32 a=*(u32*)p;
    if (a) {
        func_0022EA88(a,arg,D_00474FD0,&out,0,0,0);
    } else {
        u8* q=*(u8**)(p+4);
        if (q) {
            u8* t=*(u8**)(q+0xc);
            typedef u8* (*Fn)(u8*);
            u8* r=((Fn)*(void**)(t+0x124))(q+*(s16*)(t+0x120));
            out=*(Quad_001EE788*)(r+0x30);
        } else out=*(Quad_001EE788*)(p+0x10);
    }
    return out;
}

typedef long long Quad_001EE7F8 __attribute__((vector_size(16)));
extern f32 func_0022DFD8(void*);
extern void func_0022E330(s32,s32,s32,f32);
Quad_001EE7F8 func_001EE7F8(u8* p)
{
    Quad_001EE7F8 out;
    if (*(u8**)p) {
        f32 v=func_0022DFD8(*(u8**)p)*0.5f;
        func_0022E330(*(s32*)p,(s32)&out,0,v);
    } else {
        u8* q=*(u8**)(p+4);
        if (q) {
            u8* t=*(u8**)(q+0xc);
            typedef u8* (*Fn)(u8*);
            u8* r=((Fn)*(void**)(t+0x124))(q+*(s16*)(t+0x120));
            out=*(Quad_001EE7F8*)(r+0x30);
        } else out=*(Quad_001EE7F8*)(p+0x10);
    }
    return out;
}

extern f32 D_00324E68, D_00324E6C, D_0036BB98;
extern f32 func_0011E940(f32, f32);
void func_001EFC10(u8* self)
{
    if (*(f32*)(self + 0x30) < D_00324E68)
        return;
    u8* object = *(u8**)(self + 0x10);
    f32 value = *(f32*)(object + 0x308);
    if (value == D_00324E68) {
        *(f32*)(self + 0x30) = D_00324E68;
    } else {
        f32 base = D_0036BB98;
        f32 result = func_0011E940(value, *(f32*)(object + 0x30C));
        *(f32*)(self + 0x30) = base + result;
    }
}

void func_001EFC88(u8* self)
{
    if (*(f32*)(self + 0x34) < D_00324E6C)
        return;
    u8* object = *(u8**)(self + 0x10);
    f32 value = *(f32*)(object + 0x310);
    if (value == D_00324E6C) {
        *(f32*)(self + 0x34) = D_00324E6C;
    } else {
        f32 base = D_0036BB98;
        f32 result = func_0011E940(value, *(f32*)(object + 0x314));
        *(f32*)(self + 0x34) = base + result;
    }
}

extern void* func_001EB5B0(s32, s32, Quad_1ECBB8);
extern Quad_1ECBB8 func_001EC188(void*, Quad_1ECBB8);

s32 func_001ECBB8(s32 self, Quad_1ECBB8 value, Quad_1ECBB8* out)
{
    void* item = func_001EB5B0(self, *(s32*)(self + 0x14), value);
    if (item == 0) {
        return 0;
    }
    *out = func_001EC188(item, value);
    return 1;
}
