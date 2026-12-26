// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
s32 func_00197838(s32, s32, s32, s32);
s32 func_001985F0();
s32 func_002387A8(s32, s32);
void func_00198640(s32, s32);
s32 func_0019A030(s32);
s32 func_001C7938();
void func_0019A0B0(s32, s32);
void func_0019B2C8(s32, s32);
s32 func_0019C570(s32, s32);
extern void func_0019B668(void*);

void func_0019BE58(void* self)
{
    func_0019B668(self);
    func_0019C570((s32)self, *(s32*)((u8*)self + 0x130) != -1);
}
s32 func_001F3C80();
s32 func_001977A0(s32, s32);
s32 func_00238AE8(void *);
s32 func_00238AD8();
s32 func_0023E110();
s32 func_00169BF8(s32);
s32 func_0019F8B0(s32, s32, s32, void *, s32);
s32 func_001F4500();

extern void func_00238970();
extern void func_00292034(void*, s32, s32);
extern void func_0019A2D0(u8*, s32*);
extern void func_00238980(u8*);
extern void func_00238978(u8*);
extern void* func_002387A8(u8*, s32);
void func_0019A280(u8* self) ;
void func_0019A238(u8* self) ;
void func_00198540(u8* self, s32 p1) ;
void func_0019A208(s32 p0);
void func_00198348(char *self, s32 value)
{
    if (*(s32 *)(self + 0x30) != 0) {
        if (*(s32 *)(self + 0x40) != 0) {
            func_00238AE8(self + 0x18);
            *(s32 *)(self + 0x40) = 0;
        }
        *(s32 *)(self + 0x38) = func_001977A0(*(s32 *)(self + 0x30), value);
    }
}

s32 func_00198500(char* self, s32 value)
{
    if (value < 0x14) {
        if (value >= 0x12) {
            if (*(s32*)(self + 0x48) != 0)
                return 1;
        }
    }
    return func_00238AD8();
}

void func_001985A8(s32 arg0) {
    if (func_001985F0() != 0) {
        func_00197838(func_002387A8(arg0 + 0x29C, 0xD3), 0, 0, 0);
    }
}

void func_00198778(void) {
    func_00198640(1, 0xFFFF);
}

void func_00198938(char *self, s32 a1)
{
    s32 count = *(s32 *)(self + 0x40);
    if (count < 0x80) {
        *(s32 *)(self + 0x40) = count + 1;
        s32 *slot = (s32 *)(*(char **)(self + 0x44) + count * 0x24);
        slot[0] = 0;
        slot[1] = a1;
    }
}

void func_001989F0(char *self, s32 value)
{
    s32 count = *(s32 *)(self + 0x80);
    if (count < 8) {
        *(s32 *)(count * 4 + *(s32 *)(self + 0x84)) = value;
        *(s32 *)(self + 0x80) = count + 1;
    }
}

void func_0019A000(s32 arg0) {
    func_001C7938();
    func_0019A030(arg0);
}

void func_0019A1E8(void) {
    func_0019A0B0(1, 0xFFFF);
}

s32 func_0019AED0(char* p)
{
    s32 r = 0;
    char* s = *(char**)(p + 0x10);
    if (*(s32*)(s + 0x1118) != 0 || *(s32*)(s + 0x1104) != 0) r = 1;
    return r;
}

void func_0019B400(void) {
    func_0019B2C8(1, 0xFFFF);
}

void func_0019B6B0(void* self, s32* out)
{
    (void)func_0023E110();
    *(s32*)((char*)out + 0x94) = 0;
    *(s32*)((char*)out + 0x98) = 0;
}

void func_0019BC60(void* self, s32 value)
{
    *(s32*)((char*)self + 0x190) = value;
}

void func_0019BED8(s32 arg0) {
    func_001F3C80();
    func_0019C570(arg0, -1);
}

void func_0019BF08(char *self, s32 arg1)
{
    if (*(s32 *)(self + 0x30C) == 0) {
        func_001F4500();
    } else {
        func_0019F8B0(func_00169BF8(0x50), arg1, 0xC, self, *(s32 *)(self + 0x30C));
    }
}


void func_00198540(u8* self, s32 p1) { void* p = func_002387A8(self + 0x29C, 0xC8); if (p) { s32 buf[4]; func_00292034(buf, 0, 0x10); buf[1] = p1; buf[0] = 5; func_0019A2D0((u8*)p, buf); } }
void func_0019A208(s32 p0) { func_00238970(); *(s32*)((u8*)(p0) + 0x30) = -0x1; }
void func_0019A238(u8* self) { func_00238978(self); s32 buf[4]; func_00292034(buf, 0, 0x10); buf[0] = 0; func_0019A2D0(self, buf); }
void func_0019A280(u8* self) { s32 buf[4]; func_00292034(buf, 0, 0x10); buf[0] = -1; func_0019A2D0(self, buf); func_00238980(self); }

extern s32 func_001A29B0(void*);

s32 func_0019AF68(void* self)
{
    void* object = *(void**)(*(u8**)((u8*)self + 0x10) + 0x11C8);
    if (object == 0)
        return 0;
    return func_001A29B0(object) != 0;
}

extern void* func_002387A8(void*, s32);
s32 func_001985F0(u8* self, s32 value)
{
    u8* item = (u8*)func_002387A8(self + 0x29C, 0xD3);
    s32 result = 0;
    if (item)
    {
        if (!value || *(s32*)(item + 0x30) == value)
            result = 1;
    }
    return result;
}

extern void func_001F3C48(void*);
extern s32 func_001F43F0(void*);
extern void func_001F43D0(void*,s32);
extern void func_0019BB00(void*,s32,s32);
void func_0019B668(void* p) { func_001F3C48(p); s32 v=func_001F43F0(p); func_001F43D0(p,v); func_0019BB00(p,0,0); }

struct Entry_001990D0 { s32 key; u8 pad04[0x30 - 4]; };
struct State_001990D0 { u8 pad0[0x4C]; s32 count; Entry_001990D0* entries; };
Entry_001990D0* func_001990D0(State_001990D0* self, s32 key)
{
    for (s32 i = 0; i < self->count; ++i)
    {
        Entry_001990D0* entry = (Entry_001990D0*)((u8*)self->entries + i * 0x30);
        if (entry->key == key)
            return entry;
    }
    return 0;
}


struct Callback_0019BC38 {
    u8 pad[0x48];
    s16 offset;
    u16 pad4A;
    void (*callback)(void*);
};

void func_0019BC38(void* self)
{
    Callback_0019BC38* object = *(Callback_0019BC38**)((u8*)self + 0x0C);
    void* argument = (u8*)self + object->offset;
    void (*callback)(void*) = object->callback;
    callback(argument);
}

struct Record_198
{
    s32 type, value;
    u8 rest[28];
};

struct Queue_198
{
    u8 pad[64];
    s32 count;
    Record_198* data;
};

void func_00198970(Queue_198* self, s32 value)
{
    s32 count = self->count;
    if (count < 128)
    {
        Record_198* record = self->data + count;
        self->count = count + 1;
        record->type = 1;
        record->value = value;
    }
}

void func_001989B0(Queue_198* self, s32 value)
{
    s32 count = self->count;
    if (count < 128)
    {
        Record_198* record = self->data + count;
        self->count = count + 1;
        record->type = 2;
        record->value = value;
    }
}
extern void func_0023D338(void*);
extern f32 func_002A3EE8(f32,f32);
void func_0019BE08(u8* p)
{
    func_0023D338(p);
    u8* t=*(u8**)(p+12);
    typedef f32*(*Fn)(void*);
    f32* r=(*(Fn*)(t+0x124))(p+*(s16*)(t+0x120));
    f32 v=func_002A3EE8(r[1],r[0]);
    *(f32*)(p+0x288)=v;
    *(f32*)(p+0x268)=v;
}

extern void func_001F4548(u8*);
void func_0019BE90(u8* self)
{
    func_001F4548(self);
    if (*(s32*)(self + 0x1F0) != -1)
        func_0019C570((s32)self, *(s32*)(self + 0x130) != -1);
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
void func_00198640(s32 arg0, s32 arg1) {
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

void func_0019A0B0(s32 arg0, s32 arg1) {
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

void func_0019B2C8(s32 arg0, s32 arg1) {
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

typedef unsigned int Quad_00198A20 __attribute__((mode(TI)));

void func_00198A20(s32 self, Quad_00198A20 value)
{
    s32 count = *(s32*)(self + 0x88);
    if (count < 16) {
        s32 address = count << 4;
        s32 data = *(s32*)(self + 0x8C);
        *(s32*)(self + 0x88) = count + 1;
        *(Quad_00198A20*)(address + data) = value;
    }
}

extern s32 D_00475480;
extern void func_0025D3F8(void*,s32,void*,void*,s32);
void func_0019E1F8(u8* self)
{
    func_0025D3F8(&D_00475480,*(s32*)(self+0x230),self+0x234,self,1);
    u8* table=*(u8**)(self+0xc);
    typedef void (*Fn)(void*,s32,void*,void*,void*,void*);
    (*(Fn*)(table+0x1c))(self+*(s16*)(table+0x18),5,0,0,0,0);
}

void func_0013BEC0();
s32 func_0013B500(u8*, s32);
void func_00199118(u8*, u8*, s32, s32);
void func_00199F80(u8* self, s32 mode, u8* data)
{
    func_0013BEC0();
    switch (mode)
    {
    case 1:
    case 3:
        {
            s32 item = func_0013B500(data, 0x3A);
            if (item != 0)
            {
                Entry_001990D0* result = func_001990D0((State_001990D0*)self, (s32)data);
                func_00199118(self, (u8*)result, 2, 0);
            }
        }
        break;
    }
}
typedef long long Quad_00198250 __attribute__((vector_size(16)));
struct Dispatch_00198250
{
    u8 pad[0x120];
    s16 offset;
    u8 padding[2];
    u8* (*call)(u8*);
};
void func_001976B8(u8*, Quad_00198250, s32, s32, s32);
void func_00198250(u8* self, s32 a, s32 b, s32 c)
{
    u8* object = *(u8**)(self + 0x10);
    Dispatch_00198250* t = *(Dispatch_00198250**)(object + 0xC);
    u8* result = t->call(object + t->offset);
    func_001976B8(*(u8**)(self + 0x30), *(Quad_00198250*)(result + 0x30), a, b, c);
}

s32 func_00138AC8(s32);
s32 func_00239E70(char*);
s32 func_00239E50(char*);
s32 func_0019BAA0(u8* self)
{
    u8* a = *(u8**)(self + 0x19C);
    if (a) return func_00138AC8((s32)a);
    u8* b = *(u8**)(self + 0x1A0);
    s32 result = 1;
    if (b) {
        s32 first = func_00239E70((char*)b);
        result = first == func_00239E50(*(char**)(self + 0x1A0));
    }
    return result;
}

void func_00199118(void*, void*, s32, s32);
void func_0019A030(u8* self)
{
    if (!*(u8**)(self + 0x50))
        return;
    for (s32 i = 0; i < *(s32*)(self + 0x4C); ++i) {
        u8* entry = *(u8**)(self + 0x50) + i * 0x30;
        if (*(u32*)entry)
            func_00199118(self, entry, 0, 0);
    }
}

extern s32 D_00475480;
extern void func_0019F5F8(s32, u8*);
extern void func_0023BBE0(void*);
extern void func_0019BB00(void*, s32, s32);
void func_0019B600(u8* self)
{
    s32 active = 1;
    if (*(f32*)(self + 0x1D4) == 0.0f) active = 0;
    if (active)
        func_0019F5F8((s32)&D_00475480, self);
    func_0023BBE0(self);
    func_0019BB00(self, 0, 0);
}
