// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"
s32 func_001FB710(s32, s32);
s32 func_001FBFF0();
void func_001FCB90(s32, s32);
s32 func_0011E118(s32 *);
s32 func_00200868(s32, s32, s32);
extern s32 D_00479C44;
s32 func_00202220(s32, s32, s32);
extern s32 D_00479C5C;
s32 func_001FC8F8();
s32 func_001FECC0(s32, s32);
s32 func_001FCAC8();
void func_001FEDA0(s32, s32);
s32 func_001FC118();
void *func_001FDC18();
void func_001FCEE8(void*);
s32 func_001C9118(void *, s32);
s32 func_0028FD70();
s32 func_0011B028(s32, void *);
s32 func_001C85C0();

struct Src_1FEEF8 { u8 pad[8]; s16 f8; };
struct Self_1FEEF8 { void* f0; void* f4; u8 pad8[4]; s32 fC; u8 pad10[4]; s32 f14; u8 pad18[8]; s32 f20; u8 pad24[0x40 - 0x24]; void* f40; };
struct Self_1FE6B0 { u8 pad[0xD8]; s32 state; u8 pad2[0xF4 - 0xDC]; void* list; };
struct Inner_001FE158 { u8 pad0[0x1C]; void* f1C; };
struct Self_001FE158 { u8 pad0[0x20]; Inner_001FE158* f20; };
struct Inner_001FE190 { u8 pad0[0x1C]; void* f1C; };
struct Self_001FE190 { u8 pad0[0x20]; Inner_001FE190* f20; };
struct Inner_001FE1C8 { u8 pad0[0x1C]; void* f1C; };
struct Self_001FE1C8 { u8 pad0[0x20]; Inner_001FE1C8* f20; };
struct Inner_001FE200 { u8 pad0[0x1C]; void* f1C; };
struct Self_001FE200 { u8 pad0[0x20]; Inner_001FE200* f20; };
extern void func_001FF3E0(void*);
extern void func_001C85E8();
extern s32 func_001FE728(void*, s32);
extern void func_0011AF60(void*, void*);
extern u8 D_003615F8[];
extern void func_001FDFD0(void* a0, s32 a1);
extern void func_001FD4F0(void* a0, s32 a1);
Self_1FEEF8* func_001FEEF8(Self_1FEEF8* self, void* item, Src_1FEEF8* src) ;
s32 func_001FD5F8(void* a0, s32 a1) ;
s32 func_001FD630(void* a0, s32 a1) ;
s32 func_001FD668(void* a0, s32 a1) ;
void func_001FD4D0(s32 p0, s32 p1);
void func_001FE6B0(Self_1FE6B0* self);
s32 func_001FC0B8();
void* func_001FE158(Self_001FE158* self, s32 a1);
void func_001FC060();
void* func_001FE190(Self_001FE190* self, s32 a1);
void func_001FD7B0(s32 p0);
void* func_001FE200(Self_001FE200* self, s32 a1);
void func_001FC090();
void* func_001FE1C8(Self_001FE1C8* self, s32 a1);
void func_001FC0E0(s32 arg0) {
    s32 temp_v0;

    temp_v0 = func_001FBFF0();
    if (temp_v0 != 0) {
        func_001FB710(arg0, temp_v0);
    }
}

s32 func_001FC1F0(char* self, s32 value)
{
    char* p = *(char**)(self + 0x38);
    if (p == 0 || *(s32*)(p + 0x24) == 0) {
        return 1;
    }
    if (value == 0) {
        return 0;
    }
    return value == func_001FC118();
}

void func_001FCCC8(void) {
    func_001FCB90(1, 0xFFFF);
}

void func_001FD940(s32 arg0, s32 arg1) {
    func_00200868(func_0011E118(&D_00479C44), arg1, arg0);
}

s32 func_001FDD20() { return *(s32 *)((char *)func_001FDC18() + 0x20); }



void func_001FCEE8(void* self)
{
    u16* object = *(u16**)((u8*)self + 0x10);
    *(u16*)((u8*)object + 0x50) += 1;
    object = *(u16**)((u8*)self + 0x14);
    *(u16*)((u8*)object + 0x80) += 1;
}

void func_001FDEE8(s32* self)
{
    func_001FCEE8(self);
    *(u16*)((char*)*(s32*)((char*)self + 0x1C) + 0x20) = (*(u16*)((char*)*(s32*)((char*)self + 0x1C) + 0x20) + 1);
}

void func_001FDF20(void) {

}

void func_001FDF28(s32 arg0, s32 arg1) {
    func_00202220(func_0011E118(&D_00479C5C), arg1, arg0);
}

void func_001FE238(void *self)
{
    (void)func_0028FD70();
    *(void **)((char *)self + 0xE4) = self;
    *(void **)((char *)self + 0xE0) = self;
    func_001C9118(self, 0);
}

void func_001FE670(char *arg0)
{
    func_001C85C0();
    if (*(s32 *)(arg0 + 0xD8) == 2) {
        func_0011B028(*(s32 *)(arg0 + 0xF4), arg0);
    }
}

void func_001FEB30(s32 arg0) {
    func_001FC8F8();
    func_001FECC0(arg0, 1);
}

void func_001FEB60(s32 arg0) {
    func_001FCAC8();
    func_001FECC0(arg0, -1);
}

void func_001FED68(char* self, u32 a, u32 b)
{
    u32 n = *(u32*)(self + 0xD8);
    if (n < 4U) {
        *(u32*)(self + 0xD8) = n + 1;
        u32* p = (u32*)(self + (n * 12 + 0xDC));
        p[0] = a;
        p[1] = b;
        p[2] = 0;
    }
}

void func_001FEED8(void) {
    func_001FEDA0(1, 0xFFFF);
}


void func_001FC060() { void* p = (void*)func_001FBFF0(); if (p) *(s32*)((u8*)p+8) = 1; }
void func_001FC090() { void* p = (void*)func_001FBFF0(); if (p) *(s32*)((u8*)p+8) = 0; }
s32 func_001FC0B8() { void* p = (void*)func_001FBFF0(); if (p) return *(s32*)((u8*)p+8); return 0; }
void func_001FD4D0(s32 p0, s32 p1) { *(u16*)((u8*)(*(s32*)((u8*)(p0) + 0x20)) + 0x8) = p1; }
s32 func_001FD5F8(void* a0, s32 a1) { s32 v = 1; if (a1 == v) { func_001FD4F0(a0, 0); } v = *(s32*)((char*)a0 + 0x20); return *(s32*)(v + 0x10); }
s32 func_001FD630(void* a0, s32 a1) { s32 v = 1; if (a1 == v) { func_001FD4F0(a0, 1); } v = *(s32*)((char*)a0 + 0x20); return *(s32*)(v + 0x10); }
s32 func_001FD668(void* a0, s32 a1) { s32 v = 1; if (a1 == v) { func_001FD4F0(a0, 2); } v = *(s32*)((char*)a0 + 0x20); return *(s32*)(v + 0x10); }
void func_001FD7B0(s32 p0) { func_001FCEE8((void*)p0); *(u16*)((u8*)(*(s32*)((u8*)(p0) + 0x1C)) + 0x2C) = (*(u16*)((u8*)(*(s32*)((u8*)(p0) + 0x1C)) + 0x2C) + 0x1); }
void* func_001FE158(Self_001FE158* self, s32 a1) { if (a1 == 1) func_001FDFD0(self, 2); return self->f20->f1C; }
void* func_001FE190(Self_001FE190* self, s32 a1) { if (a1 == 1) func_001FDFD0(self, 7); return self->f20->f1C; }
void* func_001FE1C8(Self_001FE1C8* self, s32 a1) { if (a1 == 1) func_001FDFD0(self, 1); return self->f20->f1C; }
void* func_001FE200(Self_001FE200* self, s32 a1) { if (a1 == 1) func_001FDFD0(self, 0xA); return self->f20->f1C; }
void func_001FE6B0(Self_1FE6B0* self) { func_001C85E8(); switch (self->state) { case 2: func_0011AF60(self->list, self); case 1: case 3: func_001FE728(self, 1); break; } }
Self_1FEEF8* func_001FEEF8(Self_1FEEF8* self, void* item, Src_1FEEF8* src) { self->f0 = item; self->f4 = src; self->f40 = &D_003615F8; self->fC = 0; self->f20 = src->f8; func_0011AF60((char*)item + 0x6C, self); self->f14 = -1; func_001FF3E0(self); return self; }

s32 func_001FC1A8(u8* self, s32 value)
{
    s32 count = *(s32*)(self + 0x462C);
    for (s32 index = 0; index < count; ++index)
    {
        u8* entry = *(u8**)(self + 0x4630) + index * 0x6C;
        if (*(s32*)(entry + 0x10) == value)
            return index;
    }
    return -1;
}

extern void func_001FDB80(u8*, s32);
void* func_001FDCE8(u8* self, s32 mode)
{
    if (mode == 1)
        func_001FDB80(self, 1);
    return *(void**)(*(u8**)(self + 0x20) + 0x1C);
}

void* func_001FDCB0(u8* self, s32 mode)
{
    extern void func_001FDB80(u8*, s32);
    if (mode == 1)
        func_001FDB80(self, 2);
    return *(void**)(*(u8**)(self + 0x20) + 0x1C);
}

struct Item_001FF4C0 { u8 prefix[0xA]; s16 value; };
struct Obj_001FF4C0 { u32 unused; Item_001FF4C0* item; };
void func_001FF4C0(u8* self) { u8* q=*(u8**)(self+4); s16 v=*(s16*)(q+0xA); *(s32*)(self+0x20)=0; *(s32*)(self+0x14)=v; }

struct Chain_001FD4E0 { u8 prefix[0x20]; u8* item; };
void* func_001FD4E0(Chain_001FD4E0* self) { u8* q=*(u8**)((u8*)self+0x20); q=*(u8**)(q+0x10); return *(void**)(q+0x48); }
void* func_001FDB70(Chain_001FD4E0* self) { u8* q=*(u8**)((u8*)self+0x20); q=*(u8**)(q+0x1C); return *(void**)(q+0x24); }
void* func_001FDFC0(Chain_001FD4E0* self) { u8* q=*(u8**)((u8*)self+0x20); q=*(u8**)(q+0x1C); return *(void**)(q+0x1C); }

extern void* func_001C9A50(s32);
extern void func_002B8808(void*);
extern u8 D_00361448[];
void* func_001FD988(void* arg) { void* p=func_001C9A50(0x30); func_002B8808(p); *(void**)((u8*)p+0x20)=arg; *(void**)((u8*)p+0xC)=D_00361448; return p; }

extern void* func_001C9A50(s32);
extern void func_002B8808(void*);
extern u8 D_003505D0[];
void* func_001FDF70(void* arg) { void* p=func_001C9A50(0x30); func_002B8808(p); *(void**)((u8*)p+0x20)=arg; *(void**)((u8*)p+0xC)=D_003505D0; return p; }

extern s32 func_001FC1F0(char*, s32);
void func_001FC248(char* self, s32 value, u32** cursor) {
    if (func_001FC1F0(self, value)) {
        u32* p = *cursor;
        p[0] = (u32)self;
        *cursor = p + 1;
    }
}

extern u8* func_001FD540(u8*, s32);
extern void func_00292034(u8*, s32, s32);
void func_001FD4F0(u8* self, s32 value) {
    u8* p = *(u8**)(*(u8**)(self + 0x20) + 0x10);
    if (*(s32*)(p + 0x48) != value) {
        p = func_001FD540(self, 1);
        *(s32*)(p + 0x48) = value;
        func_00292034(p, 0, 0x20);
    }
}

struct Buffer_001FD250 { u8 pad[10]; s16 count; u8* data; };
struct Entry_001FD250 { u32 words[7]; };
void func_001FD250(u8* self, const Entry_001FD250* value) {
    Buffer_001FD250* buf = *(Buffer_001FD250**)(self + 0x20);
    s32 count = buf->count;
    if (count < 32) {
        buf->count++;
        *(Entry_001FD250*)(buf->data + count * 28) = *value;
    }
}


struct Dispatch_001FC8D0 {
    u8 pad0[0xF8];
    s16 offset;
    u8 pad0FA[2];
    s32 (*method)(void*);
};
struct Object_001FC8D0 {
    u8 pad0[0xC];
    Dispatch_001FC8D0* dispatch;
};
s32 func_001FC8D0(Object_001FC8D0* self) {
    return self->dispatch->method((u8*)self + self->dispatch->offset);
}

extern void func_001F65F0(void*);
void func_001F9130(u8* p) { func_001F65F0(p); *(f32*)(p+0x18C)=450.0f; *(f32*)(p+0x154)=0.75f; *(f32*)(p+0x1A0)=50.0f; *(f32*)(p+0x1A4)=150.0f; }

struct __attribute__((packed)) State_001FD400
{
    u64 first;
    u64 second;
    u64 third;
    u32 count __attribute__((aligned(4)));
};

extern State_001FD400 D_003255E8;
extern State_001FD400 D_00325608;
extern void func_001FD250(void*, State_001FD400*);

void func_001FD400(void* self)
{
    State_001FD400 value = D_003255E8;
    func_001FD250(self, &value);
}

struct __attribute__((packed)) Word_001FD460
{
    u64 value;
};

void func_001FD460(void* self, Word_001FD460* first)
{
    State_001FD400 value = D_00325608;
    *(Word_001FD460*)((u8*)&value + 4) = *first;
    func_001FD250(self, &value);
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
void func_001FCB90(s32 arg0, s32 arg1) {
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

void func_001FEDA0(s32 arg0, s32 arg1) {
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

s32 func_001FE950(u8* p, s32 id)
{
    s32 n = *(s32*)(p+0xd0);
    for (s32 i=0; i<n; ++i) {
        u8* q = (*(u8***)(p+0xd4))[i];
        if (*(s32*)(q+4)==id) {
            u8* t = *(u8**)(q+0x18);
            typedef s32 (*Fn)(u8*);
            return ((Fn)*(void**)(t+0x24))(q+*(s16*)(t+0x20));
        }
    }
    return 0;
}

extern void func_00244CA8(u8*,f32);
extern void func_002BE970(u8*,s32);
void func_001FF098(u8* self)
{
    u8* slot=self+0xc;
    if (slot) {
        if (*(u8**)slot) {
            func_00244CA8(*(u8**)slot,0.0f);
            func_002BE970(slot,0);
        }
    }
    func_0011B028((s32)(*(u8**)self+0x6c),self);
}

extern void func_0028FD70(void*);
void func_001FEA08(u8* self)
{
    func_0028FD70(self);
    s32 flags=*(s32*)(self+0x3c);
    *(s32*)(self+0x110)=1;
    *(f32*)(self+0x10c)=100.0f;
    *(s32*)(self+0xd0)=-1;
    *(s32*)(self+0x114)=0;
    if ((flags^1)&1) *(s32*)flags |= 2;
    else *(s32*)(self+0x3c)=flags|2;
}

extern void func_001FCCE8(void*);
extern s32 func_001D24D0(void*,s32);
extern s32 D_00361490;
extern s32 D_00347EF0;
void* func_001FD758(u8* self)
{
    func_001FCCE8(self);
    *(s32*)(self+0x18)=(s32)&D_00361490;
    s32 request[2];
    request[1]=0x10;
    request[0]=0x30;
    *(s32*)(self+0x1c)=func_001D24D0(request,(s32)&D_00347EF0);
    return self;
}

void func_00292034(void*, s32, s32);
void func_001FD2C0(u8* self, f32* value)
{
    s32 local[7];
    func_00292034(local, 0, 0x1C);
    local[1] = (s32)value[0];
    local[2] = (s32)value[1];
    func_001FD250(self, (const Entry_001FD250*)local);
}

struct __attribute__((packed, aligned(4))) EntryCopy_001FD320
{
    u64 first;
    u64 second;
    u64 third;
    u32 fourth;
};
struct __attribute__((packed)) Unaligned_001FD320 { u64 value; };
extern u8 D_003255A8[];
extern u8 D_003255C8[];
void func_001FD320(u8* self, u8* p, f32 x)
{
    EntryCopy_001FD320 local = *(EntryCopy_001FD320*)D_003255A8;
    *(Unaligned_001FD320*)((u8*)&local + 4) = *(Unaligned_001FD320*)p;
    *(f32*)((u8*)&local + 0xC) = x;
    func_001FD250(self, (const Entry_001FD250*)&local);
}
void func_001FD390(u8* self, s32 value, f32 x, f32 y, f32 z, f32 w)
{
    EntryCopy_001FD320 local = *(EntryCopy_001FD320*)D_003255C8;
    *(s32*)((u8*)&local + 4) = value;
    *(f32*)((u8*)&local + 8) = x;
    *(f32*)((u8*)&local + 0xC) = y;
    *(f32*)((u8*)&local + 0x10) = z;
    *(f32*)((u8*)&local + 0x14) = w;
    func_001FD250(self, (const Entry_001FD250*)&local);
}

struct Table_1FC868 {
    u8 pad0[0x18]; s16 secondOffset; u8 pad1[2]; void (*second)(u8*,s32,s32,s32,void*,s32);
    u8 pad2[0xF8-0x20]; s16 firstOffset; u8 pad3[2]; void (*first)(u8*);
};
void func_001FC868(u8* self,s32 value)
{
    struct Local { s32 value; void* ptr; } local;
    local.value = value;
    Table_1FC868* table = *(Table_1FC868**)(self + 0xC);
    table->first(self + table->firstOffset);
    local.ptr = &local;
    table = *(Table_1FC868**)(self + 0xC);
    table->second(self + table->secondOffset,0x11,0,1,&local.ptr,0);
}

struct Table_1FC768 {
    u8 pad0[0x18]; s16 secondOffset; u8 pad1[2]; void (*second)(u8*,s32,s32,s32,void*,s32);
    u8 pad2[0x100-0x20]; s16 firstOffset; u8 pad3[2]; void (*first)(u8*);
};
s32 func_001FC768(u8* self,s32 value)
{
    struct Local { s32 value; void* ptr; } local;
    local.value = value;
    Table_1FC768* table = *(Table_1FC768**)(self + 0xC);
    table->first(self + table->firstOffset);
    local.ptr = &local;
    table = *(Table_1FC768**)(self + 0xC);
    table->second(self + table->secondOffset,0x12,0,1,&local.ptr,0);
    return 1;
}

void* func_001FE840(u8* self, s32 key, s32 kind, s32 context)
{
    if (*(s32*)(self + 0xD8) != 0) return 0;
    u8* node = *(u8**)(self + 0xE8);
    while (node != 0) {
        if (*(s32*)(node + 0x14) == key && *(s32*)(node + 0x60) == kind) {
            return node;
        }
        node = *(u8**)(node + 0x80);
    }
    node = (u8*)func_001FE728(self, context);
    *(s32*)(node + 0x14) = key;
    *(s32*)(node + 0x60) = kind;
    return node;
}

void func_001FC338(void* unused, s32 value, s32 count, u8** entries)
{
    for (s32 i = 0; i < count; ++i) {
        u8* object = entries[i];
        u8* table = *(u8**)(object + 0xC);
        typedef void (*Call)(u8*, s32);
        (*(Call*)(table + 0xEC))(object + *(s16*)(table + 0xE8), value);
    }
}

struct Dispatch_1FC8F8 {
    u8 pad[0x20];
    s16 adjustment;
    u16 pad1;
    void (*notify)(void*, s32, void*);
};

struct State_1FC8F8 {
    u8 pad[0xC];
    Dispatch_1FC8F8* dispatch;
    u8 pad1[0x18];
    u64 flags;
};

extern void func_001C9198(void*, s32);

void func_001FC8F8(State_1FC8F8* self, u8* other)
{
    self->flags |= 0x0800000000000000ULL;
    if (other && (self->flags & 0x0040000000000000ULL) == 0) {
        func_001C9198(self, other[0x2C]);
    }
    Dispatch_1FC8F8* dispatch = self->dispatch;
    dispatch->notify((u8*)self + dispatch->adjustment, 2, self);
}

extern void func_001FCAC8(State_1FC8F8*);
extern void func_00240DB0(State_1FC8F8*);
extern void func_00241460(State_1FC8F8*, f32);
extern void func_0023C750(void*, s32);
extern void func_00242228(State_1FC8F8*);

void func_001FCB20(State_1FC8F8* self)
{
    func_001FCAC8(self);
    func_00240DB0(self);
    *(f32*)((u8*)self + 0x104) = 1.0f;
    func_00241460(self, 0.0f);
    u8* parent = *(u8**)((u8*)self + 0xD8);
    s32 value = parent != 0 ? *(s32*)(parent + 0xDC) : 0;
    if (value != 0) {
        func_0023C750(self, 0);
    }
    func_00242228(self);
}
