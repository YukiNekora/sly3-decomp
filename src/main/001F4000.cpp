// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"

s32 func_00169BF8(s32);
s32 func_00274710(s32, s32, s32, s32);
void func_001F5988(s32, s32);
void func_001F6498(s32, s32);
s32 func_0023CC40();
s32 func_001852E0(s32 *);
s32 func_00185328(s32 *, s32);
extern s32 D_0036C700;
s32 func_0022D318(s32);
s32 func_0023DDA0();
s32 func_00273E48(s32, s32, void *, s32);
s32 func_00273ED0(s32, s32, void *, s32);
s32 func_0011AF60(s32 *, void *);
s32 func_0011B028(s32 *, void *);
s32 func_0011B0C0(s32 *, void *);
extern s32 D_00479BE0;
s32 func_001C8970(void *, s32, s32 *, s32);
s32 func_0023C0B8();
void *func_00241268(void *);
s32 func_0028F068(void *, s32, s32);
extern s32 D_00346FC0;

struct T_1F5B88 { u8 pad[0x164]; s32 x164; u8 pad2[0x1B8-0x168]; s32 x1B8; };
struct S_1F5B88 { u8 pad[0x10]; void* x10; u8 pad2[0x3C-0x14]; s32 x3C; };
struct T_1F5B28 { u8 pad[0x10D0]; void* x10D0; };
struct S_1F5B28 { u8 pad[0x10]; void* x10; };
struct S_1F4E20 { u8 pad[8]; s32 f8; s32 fC; };
struct State_F43F8 { u8 pad0[0x16C]; s32 x16C; s32 x170; };
typedef void (*Fn_1F66D8)(u8*, s32, u8*);
extern void func_001F4EC0(S_1F4E20* self);
extern void func_001F4EC0(void*);
extern s32 func_001F43C8(u8*);
extern void func_001F43D0(u8*, s32);
extern void func_0023F400(void* a0, s32 a1);
extern void* func_001D2538(s32* a);
extern void* func_002BCAD8(void*, s32);
extern void func_001854C8(u8*, s32, void*);
extern void func_00238980(void*);
extern void func_00252FC0(void*, s32);
extern void func_00238978(void*);
extern void func_00170360(void*);
extern void func_001F5C58(void*);
extern void func_001F6148(void*, s32, void*);
extern void func_001F5CC8(void*);
void func_001F5B28(S_1F5B28* a0) ;
void func_001F5B88(S_1F5B88* a0) ;
void func_001F4950(u8* s, void* a1) ;
void func_001F43F8(State_F43F8* a, s32 v) ;
void func_001F66D8(u8* self, s32 a1) ;
void func_001F4E48(S_1F4E20* self);
void func_001F4E98(S_1F4E20* self);
void func_001F4E70(S_1F4E20* self);
void func_001F4E20(S_1F4E20* self);
s32 func_001F43C0(void) {
    return 0;
}

s32 func_001F43C8(void* p)
{
    return *(s32*)((char*)p + 0x16C);
}

s32 func_001F4618(void* self)
{
    extern u8 D_0036E6D0[];
    return *(void**)((u8*)self + 0x134) != D_0036E6D0;
}

s32 func_001F43F0(void* self)
{
    return *(s32*)((char*)self + 0x170);
}

s32 func_001F4430(void* p)
{
    return *(s32*)((char*)p + 0x174);
}

s32 func_001F4458(void* self)
{
    return *(s32*)((char*)self + 0x178);
}

void func_001F4500(s32 arg0, s32 arg1) {
    func_00274710(func_00169BF8(0x130), arg1, 1, arg0);
}

void func_001F47C8(char *self, s32 value)
{
    s32 old = *(s32 *)(self + 0x148);
    if (value != old) {
        if (old != 0) {
            func_00273ED0(old, 0, self, 1);
        }
        *(s32 *)(self + 0x148) = value;
        if (value != 0) {
            func_00273E48(value, 0, self, 1);
        }
    }
}

void func_001F48F8(void) {

}

s32 func_001F4B30(void* p) { return *(s32*)((char*)p + 0x110C); }

void func_001F4D28(void) {

}

void func_001F4D30(void) {

}

void func_001F4E10(void* self, s32 value)
{
    *(s32*)((char*)self + 0x10) = value;
}

void func_001F4EC0(void *obj)
{
    s32 result;
    s32 flag;

    result = func_0011B0C0(&D_00479BE0, obj);
    flag = 0;
    if (*(s32 *)((char *)obj + 0xC) == 0) {
        flag = *(s32 *)((char *)obj + 0x8) > 0;
    }
    if (result != flag) {
        if (flag != 0) {
            func_0011AF60(&D_00479BE0, obj);
        } else {
            func_0011B028(&D_00479BE0, obj);
        }
    }
}

void func_001F5AC0(void) {
    func_001F5988(1, 0xFFFF);
}

void func_001F5CC8(char* self)
{
    s32 v = *(s32*)(self + 0x38);
    if (v != 0) {
        func_0022D318(v);
    }
}

void func_001F65D0(void) {
    func_001F6498(1, 0xFFFF);
}

void func_001F6668(void *pgoal)
{
    s32 f1, f2;
    func_0023C0B8();
    void *pobject = func_00241268(pgoal);
    *(s32 *)((char *)pobject + 0xE0) = 1;
    func_0028F068(pgoal, *(s32 *)((char *)pgoal + 0x48), 0x16);
    func_0028F068(pgoal, *(s32 *)((char *)pgoal + 0x4C), 0);
    func_001C8970(pgoal, 1, &D_00346FC0, 0);
}

void func_001F7568(void) {
    func_0023CC40();
}

void func_001F7748(void* self)
{
    s32 r = func_0023DDA0();
    *(s32*)((char*)self + 0x160) = r;
}

void func_001F7C70(void) {
    func_00185328(&D_0036C700, func_001852E0(&D_0036C700) + 1);
}

void func_001F7FA8(void) {

}


void func_001F43F8(State_F43F8* a, s32 v) { a->x170 = v; func_001F43D0((u8*)a, func_001F43C8((u8*)a)); }
void func_001F4950(u8* s, void* a1) { u32 n = *(u32*)(s+0x4F6C); if (n < 4) { u32* arr = (u32*)(s+0x4F70); *(void**)&arr[n] = a1; *(u32*)(s+0x4F6C) = n+1; void* p = func_002BCAD8(a1, 1); if (*(void**)((u8*)p+8) == 0) { s32 local[2]; local[0]=0x10; local[1]=0x10; void* r = func_001D2538(local); *(void**)((u8*)p+8) = r; } } }
void func_001F4E20(S_1F4E20* self) { self->f8 = self->f8 + 1; func_001F4EC0(self); }
void func_001F4E48(S_1F4E20* self) { self->f8 = self->f8 - 1; func_001F4EC0(self); }
void func_001F4E70(S_1F4E20* self) { self->fC = self->fC + 1; func_001F4EC0(self); }
void func_001F4E98(S_1F4E20* self) { self->fC = self->fC - 1; func_001F4EC0(self); }
void func_001F5B28(S_1F5B28* a0) { func_00238978(a0); func_001854C8((u8*)&D_0036C700, 0x1A, a0->x10); func_00170360(((T_1F5B28*)a0->x10)->x10D0); func_001F5C58(a0); func_001F6148(a0, 0, 0); }
void func_001F5B88(S_1F5B88* a0) { func_00238980(a0); func_001F6148(a0, -1, 0); func_001F5CC8(a0); ((T_1F5B88*)a0->x10)->x164 = a0->x3C; func_001854C8((u8*)&D_0036C700, 0x1B, a0->x10); func_00252FC0(a0->x10, 0x41); ((T_1F5B88*)a0->x10)->x1B8 = 0; }
void func_001F66D8(u8* self, s32 a1) { func_0023F400(self, a1); u32 obj = *(u32*)(self + 0xC); s16 off = *(s16*)(obj + 0x1C0); obj = *(u32*)(obj + 0x1C4); ((Fn_1F66D8)obj)(self + off, a1, self + 0x160); }

extern u8 D_0036E740[];
void func_001F4AD0(s32 unused, s32 index)
{
    func_001F4B30(D_0036E740 + index * 0x11C0);
}

s32 func_001F4430(void*);
void func_001F4438(void*, s32);
void func_001F4460(void* self, s32 value)
{
    *(s32*)((u8*)self + 0x178) = value;
    func_001F4438(self, func_001F4430(self));
}

extern void* func_001C9A50(s32);
extern void func_002B86C8(void*);
extern u8 D_00350860[];
void* func_001F4900(void* arg) { void* p=func_001C9A50(0x30); func_002B86C8(p); *(void**)((u8*)p+0x20)=arg; *(void**)((u8*)p+0xC)=D_00350860; return p; }

extern u8 D_0036E740[];
extern void func_001F4B38(void*, s32);
void func_001F4B00(s32 unused, s32 index, s32 value)
{
    func_001F4B38(D_0036E740 + index * 0x11C0, value);
}


void func_001F4438(void* self, s32 value)
{
    s32 v = *(s32*)((u8*)self + 0x178);
    *(s32*)((u8*)self + 0x17C) = 0;
    v = value < v ? value : v;
    if (!(0 < v)) v = 0;
    *(s32*)((u8*)self + 0x174) = v;
}

extern void func_00238970(void*);
extern void func_00252E40(void*, s32);
void func_001F5AE0(u8* self)
{
    func_00238970(self);
    func_00252E40(*(void**)(self + 0x10), 0x41);
    u8* item = *(u8**)(self + 0x10);
    *(s32*)(self + 0x30) = -1;
    *(s32*)(self + 0x3C) = *(s32*)(item + 0x164);
}

struct Dispatch_001F67F0 { u8 prefix[0x280]; s16 offset; u16 pad; void (*call)(void*, s32); };
struct Object_001F67F0 { u8 prefix[0xC]; Dispatch_001F67F0* dispatch; };
extern void func_001FCB20(void*);
void func_001F67F0(Object_001F67F0* self)
{
    func_001FCB20(self);
    Dispatch_001F67F0* dispatch = self->dispatch;
    dispatch->call((u8*)self + dispatch->offset, -1);
}


void func_001F7700(u8* self, s32 value)
{
    if (*(s32*)(self + 0x130) == 1)
        return;
    *(s32*)(self + 0x16C) = value;
    u8* table = *(u8**)(self + 0xC);
    s16 offset = *(s16*)(table + 0x280);
    void (*callback)(u8*, s32) = *(void (**)(u8*, s32))(table + 0x284);
    callback(self + offset, 1);
}

void func_001F43D0(u8* p,s32 value) { s32 v=*(s32*)(p+0x170); v=value<v?value:v; if(!(0<v)) v=0;*(s32*)(p+0x16C)=v; }

struct List_1F4630 { u8 pad[0x45E8]; s32 count; s32 values[32]; };
extern List_1F4630 D_00475480;
s32 func_001F4630(s32 value)
{
    s32 i = D_00475480.count;
    while (--i >= 0)
        if (D_00475480.values[i] == value) return 1;
    return 0;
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
void func_001F5988(s32 arg0, s32 arg1) {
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

void func_001F6498(s32 arg0, s32 arg1) {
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

void func_0013BEC0(u8*,s32,u8*);
void func_00244CA8(void*,f32);
void func_002BBCD8(void*,s32);
void func_001F4278(u8* self,s32 mode,u8* data)
{
    func_0013BEC0(self,mode,data);
    if (mode == 7) {
        u8* p = self + 0x150;
        if (p && *(u8**)p) {
            func_00244CA8(*(u8**)p,0.0f);
            func_002BBCD8(p,0);
        }
    }
}

s32 func_001FE728(void*,s32);
struct SelectTable_001F6830
{
    u8 pad[0x280];
    s16 offset;
    u8 padding[2];
    void (*call)(u8*, s32);
};
void func_001F6830(u8* self, s32 mode, u8* data)
{
    func_0013BEC0(self,mode,data);
    if (mode == 0xB && *(s32*)data == *(s32*)(self + 0x140) && *(s32*)(data + 8) == 0x9D)
    {
        u8* p = *(u8**)(self + 0x198);
        if (p != 0)
            func_001FE728(p, 1);
        SelectTable_001F6830* t = *(SelectTable_001F6830**)(self + 0xC);
        t->call(self + t->offset, -1);
    }
}

s32 func_001F57E0(u8*, s32);
s32 func_001F5838(u8* self, s32 mode)
{
    switch (mode)
    {
        case 0:
#ifdef SLY3_PAL
            return 0x25F;
#else
            return 0x264;
#endif
        case 8:
            if (*(s32*)(self + 0x284))
            {
#ifdef SLY3_PAL
                return 0x260;
#else
                return 0x265;
#endif
            }
            break;
    }
    return func_001F57E0(self, mode);
}

void func_001D2898(void*, void*, s32, s32);
void func_001F4670(s32 value, s32 enabled)
{
    if (enabled == func_001F4630(value)) return;
    if (enabled != 0) {
        s32 count = D_00475480.count;
        if ((u32)count < 16) {
            D_00475480.values[count] = value;
            D_00475480.count = count + 1;
        }
    } else {
        for (s32 i = 0; i < D_00475480.count; ++i) {
            if (D_00475480.values[i] == value) {
                func_001D2898(&D_00475480.values[i], &D_00475480.values[i + 1],
                              (D_00475480.count - i - 1) * 4, i * 4);
                --D_00475480.count;
                return;
            }
        }
    }
}

void func_001F7388(void*);
extern f32 D_0036BB9C;
struct TimerTable_1F7A20 {
    u8 pad[0x280];
    s16 offset;
    u8 gap[2];
    void (*change)(void*, s32);
};
void func_001F7A20(u8* self)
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

void func_001F7D50(u8* self)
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

extern void func_0023C580(u8*);
extern s32 func_0017E5D8(s32, s32, s32, s32);
extern s32 func_0028F068(s32, s32, s32);
void func_001F6728(u8* self)
{
    func_0023C580(self);
    u8* object = (u8*)func_0017E5D8((s32)&D_00475480, 1, 0x11, (s32)self);
    *(u8**)(self + 0x144) = object;
    if (object) {
        u8* table = *(u8**)(object + 0xC);
        typedef void (*Call)(u8*);
        (*(Call*)(table + 0x4C))(object + *(s16*)(table + 0x48));
    }
    func_0028F068((s32)self, *(s32*)(self + 0x48), 2);
}

extern s32 func_001A91D8(void*);
extern u8 D_0036E740[];
extern s32 func_00165B28(s32*);

void func_001F4A80(u8* self)
{
    s32 index = *(s32*)(self + 0x130);
    if (index == -1) index = 0;
    if (!func_001A91D8(D_0036E740 + index * 0x11C0))
        func_00165B28((s32*)&D_00475480);
}

struct Dispatch_1F6798 {
    u8 pad[0x280];
    s16 adjustment;
    u16 pad1;
    void (*reset)(void*, s32);
};

extern void func_001FC968(void*);
extern s32 func_0028F068(s32, s32, s32);
extern f32 D_00325520;

void func_001F6798(u8* self)
{
    func_001FC968(self);
    Dispatch_1F6798* dispatch = *(Dispatch_1F6798**)(self + 0xC);
    dispatch->reset(self + dispatch->adjustment, 0);
    *(f32*)(self + 0x168) = D_00325520;
    func_0028F068((s32)self, *(s32*)(self + 0x4C), 0);
}

extern void func_00259D10(void*);
void func_001F5C58(u8* self) {
    func_001F4B00((s32)&D_00475480, *(s32*)(*(u8**)(self + 0x38) + 0x130), (s32)*(u8**)(self + 0x10));
    func_00259D10(*(u8**)(self + 0x10) + 0x4B0);
    *(s32*)(*(u8**)(self + 0x10) + 0x164) = *(s32*)(*(u8**)(self + 0x38) + 0x164);
    if (*(s32*)(*(u8**)(self + 0x10) + 0x11CC) == 3)
        *(s32*)(*(u8**)(self + 0x10) + 0x1B8) = 1;
}

extern void func_00259D50(void*);
void func_001F5CF0(u8* self) {
    u8* source = *(u8**)(self + 0x38);
    if (source) {
        u8* object = *(u8**)(self + 0x10);
        if (*(s32*)(object + 0x130) != -1)
            func_001F4B00((s32)&D_00475480, *(s32*)(object + 0x130), (s32)source);
        func_00259D50(*(u8**)(self + 0x10) + 0x4B0);
        if (*(s32*)(*(u8**)(self + 0x10) + 0x11CC) == 2)
            func_001F6148(self, -1, 0);
        *(u8**)(self + 0x38) = 0;
    }
}
