// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"

struct Target_172CE0
{
    u8 pad0[0xE0];
    s32 xe0;
};
struct Owner_172CE0
{
    u8 pad0[0x50];
    Target_172CE0* target;
};
struct State_001727C8
{
    u8 pad0[0x5C];
    s32 count;
    u8* buffer;
};
struct Child_001733C8
{
    u8 pad0[0x20];
    s32 value20;
    u8 pad24[4];
    s32 value28;
};
struct State_001733C8
{
    u8 pad0[0x44];
    s32 fallback;
    u8 pad48[0x54 - 0x48];
    s32 mode;
    Child_001733C8* child;
};
void func_00170C98(s32, s32);
s32 func_00170F60(s32, s32);
s32 func_001FC968();
s32 func_00171538(s32, s32);
typedef unsigned int Quad_173E48 __attribute__((mode(TI)));
void func_00173778(s32, Quad_173E48, s32, s32*);
s32 func_001F3C80();
void func_001718D8(s32, s32);
f32 func_00171C98();
s32 func_00171DD8(s32, f32);
void func_00172328(s32, s32);
void func_00172480(s32, s32);
void func_001735B8(s32, s32);
s32 func_0011B0C0(s32 *, s32);
extern s32 D_00479C04;
s32 func_0011AF60(s32 *, s32);
s32 func_001C78A0();
extern s32 D_00479B80;
s32 func_0011B028(s32 *, s32);
s32 func_00174048(s32, s32);
s32 func_001C7938();
void *func_00170528();
s32 func_001A9878();
s32 func_001A99D0(void *, s32);
s32 func_001731B0();
void func_00173228(void *);
s32 func_001C9118(void *, s32);
s32 func_0028FD70();
s32 func_00170410(void *, void *, s32);
s32 func_001C8970(void *, s32, s32 *, s32);
s32 func_0023AAE8(s32, void *, s32, s32, void *);
s32 func_0023C580();
extern s32 D_00344880;

struct Res_72E60 { u8 pad0[0xC]; s32 fC; };
struct Node_72E60 { u8 pad0[0xE0]; s32 fE0; };
extern void func_001C7340(void*);
extern void func_00170F60(void*,s32);
extern void func_00239FE0(s32,s32);
extern void func_00292034(void*,s32,s32);
extern void func_001727F8(s32, s32, s32, s32);
extern void func_001F3B50();
extern void func_001C7340();
extern void func_0023AE08();
extern void func_002BAA50(void*, s32);
extern void func_002BBF40(void*, s32);
extern void func_0013BDE0(void*);
extern void func_0011E1F0(void*, void*);
extern u8 D_00479C10[];
extern s32 func_00173428(void* a);
extern s32 func_00172F48(void* a);
extern s32 func_00173068(void* a);
extern void func_00172D68(void* a, void* b, s32 c);
extern Res_72E60* func_00185720(void* a, void* b);
extern u8 D_0036C700[];
struct P_173710 { u64 x; } __attribute__((packed));
extern P_173710 D_00321150;
struct S_001731B0 {
    u8 dummy;
};
struct S_00172E60 {
    u8 pad0[0x4C];
    void* f4C;
    void* f50;
    s32 f54;
};
s32 func_001731B0(S_001731B0* self) ;
void func_00172E60(S_00172E60* self, void* arg) ;
void func_001738F0(u8* self) ;
void func_00172878(s32 p0, s32 p1, s32 p2);
void func_00171050(u8* s);
void func_00173710(u8* self);
void func_00171108(s32 p0);
void func_00171A30(u8* a);
void func_001728C8(s32 p0, s32 p1, s32 p2);
void func_001725D8(s32 p0);
void func_00172850(s32 p0, s32 p1);
void func_001728A0(s32 p0, s32 p1);
void func_00170DF0(s32 p0);
void func_00170118(void *self, void *other, void *arg)
{
    if (other != 0) {
        if (other != *(void **)((char *)self + 0xD0)) {
            if (func_00170528() == 0) {
                u32 n = *(u32 *)((char *)self + 0xD8);
                if (n < 32) {
                    *(u32 *)((char *)self + 0xD8) = n + 1;
                    u32 *entry = (u32 *)((char *)self + ((n * 0x14) + 0xDC));
                    entry[0] = (u32)other;
                    entry[1] = (u32)arg;
                    func_00170410(self, entry, 0);
                }
            }
        }
    }
}

extern void func_00170360(void*);
void func_00170328(void* self)
{
    *(s32*)((u8*)self + 0x380) = 0;
    *(s32*)((u8*)self + 0x3A4) = 0;
    *(s32*)((u8*)self + 0x35C) = 0;
    func_00170360(self);
    *(s32*)((u8*)self + 0xD8) = 0;
}

s32 func_00170500(void)
{
    void *p = func_00170528();
    if (p != 0) {
        return *(s32 *)((char *)p + 8);
    }
    return -1;
}

void func_00170DD0(void) {
    func_00170C98(1, 0xFFFF);
}

void func_00170E20(char *self)
{
    s32 v = func_0023C580();
    func_001C8970(self, 2, &D_00344880, 0);
    *(s32 *)(self + 0x144) = 0;
    func_0023AAE8(*(s32 *)(self + 0x138), self, 0x73D, 0, self + 0x13C);
    s32 flags = *(s32 *)(self + 0x3C);
    if ((flags ^ 1) & 1) {
        *(s32 *)flags = *(s32 *)flags | 2;
    } else {
        *(s32 *)(self + 0x3C) = flags | 2;
    }
}

void func_00170EA0(s32 arg0) {
    func_001FC968();
    func_00170F60(arg0, -1);
    func_00170F60(arg0, 3);
}

s32 func_001710E0(char* self)
{
    s32 r = 0;
    if (*(s32*)(self + 0x130) == 3) {
        r = *(s32*)(self + 0x140) == *(s32*)(self + 0x144);
    }
    return r;
}

void func_00171188(s32 arg0) {
    func_001F3C80();
    func_00171538(arg0, -1);
}

void func_00171508(void *obj)
{
    func_001A9878();
    func_001A99D0((char *)obj + 0x1D4, *(s32 *)((char *)obj + 0x134));
}

void func_001716F8(s32 self, s32 value)
{
    *(s32*)((u8*)self + 0x1A0) = value;
    func_00171538(self, 2);
}

s32 func_001738C0(s32 a0, Quad_173E48 a1, s32 a2)
{
    s32 result;
    func_00173778(a0, a1, a2, &result);
    return result;
}

void func_00171718(void* self, s32 value) { u32 i = *(u32*)((char*)self + 0x1A4); if (i < 6U) { *(u32*)((char*)self + (i << 2) + 0x1A8) = value; *(u32*)((char*)self + 0x1A4) = i + 1; } }

void func_00171A10(void) {
    func_001718D8(1, 0xFFFF);
}

void func_00171A50(void* self)
{
    *(int*)((char*)self + 8) = 0;
}

void func_00171D98(s32 arg0, f32 fparg0) {
    func_00171DD8(arg0, func_00171C98() + fparg0);
}

void func_00172460(void) {
    func_00172328(1, 0xFFFF);
}

void func_001725B8(void) {
    func_00172480(1, 0xFFFF);
}

void func_001727C8(State_001727C8* self, s32 index, s32 value)
{
    if (self->count != 0)
    {
        s32 scaled_index = index * 8;
        u8* buffer = self->buffer;
        s32 offset = self->count * 0xF0 - 0xF0;
        *(s32*)(buffer + offset + scaled_index) = value;
    }
}

s32 func_00172CC8(void* self)
{
    s32* p = *(s32**)((char*)self + 0x58);
    s32 r = -1;
    if (p != 0)
        r = *(s32*)((char*)p + 0xE0);
    return r;
}

s32 func_00172CE0(Owner_172CE0* self)
{
    s32 result = -1;
    Target_172CE0* target = self->target;
    if (target)
        result = target->xe0;
    return result;
}

s32 func_00172CF8(char* self) { s32 r = -1; if (*(s32*)(self + 0x50)) r = *(s32*)(*(char**)(self + 0x50) + 0xEC); return r; }

struct State_00173228 { u8 pad0[0x4C]; u8* object; };
struct Object_00173228 { u8 pad0[0x0C]; s32* vtable; };
struct Vtable_00173228 { u8 pad0[0x318]; s16 offset; u8 pad31A[2]; void (*invoke)(u8*, s32); };
void func_00173228(State_00173228* self)
{
    u8* object = self->object;
    Vtable_00173228* vtable = (Vtable_00173228*)((Object_00173228*)object)->vtable;
    vtable->invoke(object + vtable->offset, -1);
    object = self->object;
    vtable = (Vtable_00173228*)((Object_00173228*)object)->vtable;
    vtable->invoke(object + vtable->offset, 0);
}

s32 func_00173428(char* self)
{
    s32 one = 0;
    if (*(s32*)(self + 0x50) != 0) {
        one = *(s32*)(self + 0x64) == 0;
    }
    return one;
}

void func_00173448(char *self)
{
    if (++*(s32 *)(self + 0x64) == 1) {
        if (func_001731B0() != 0) {
            func_00173228(self);
        }
    }
}

void func_00173498(void *obj)
{
    s32 count = *(s32 *)((char *)obj + 0x64) - 1;
    *(s32 *)((char *)obj + 0x64) = count;
    if (count == 0) {
        if (func_001731B0() != 0) {
            func_00173228(obj);
        }
    }
}

void func_001736F0(void) {
    func_001735B8(1, 0xFFFF);
}

void func_001738E0(void* self)
{
    s32 n = *(s32*)((char*)self + 0x10);
    *(s32*)((char*)self + 0x10) = n + 1;
}

s32 func_00173A98(s32 arg0) {
    return func_0011B0C0(&D_00479C04, arg0) == 0;
}

void func_00173F30(char *self)
{
    func_0028FD70();
    s32 flags = func_001C9118(self, 0);
    s32 bit = *(s32 *)(self + 0x3C);
    if ((bit ^ 1) & 1) {
        *(s32 *)bit |= 2;
        return;
    }
    *(s32 *)(self + 0x3C) = bit | 2;
}

void func_00173F88(s32 arg0) {
    func_001C78A0();
    func_0011AF60(&D_00479B80, arg0);
}

void func_00173FC0(s32 arg0) {
    func_001C7938();
    func_00174048(arg0, 1);
    func_0011B028(&D_00479B80, arg0);
}


void func_00170DF0(s32 p0) { func_0023AE08(); *(s32*)((u8*)(p0) + 0x130) = -0x1; }
void func_00171050(u8* s) { extern s32 D_003210E4; s32 g = D_003210E4; *(s32*)(s+0x144)=0; func_00239FE0(*(s32*)(s+0x13C), g); func_00170F60(s, 3); }
void func_00171108(s32 p0) { func_001F3B50(); *(s32*)((u8*)(p0) + 0x190) = -0x1; *(s32*)((u8*)(p0) + 0x198) = -0x1; }
void func_00171A30(u8* a) { func_00292034(a, 0, 0x18); }
void func_001725D8(s32 p0) { func_001C7340(); *(s32*)((u8*)(p0) + 0x48) = -0x1; }
struct Entry_001727F8 { s32 a; s32 b; s32 c; };
struct Group_001727F8;
struct State_001727F8 { u8 pad0[0x5C]; s32 count; Group_001727F8* groups; };
struct Group_001727F8 { u8 pad0[0xE4]; s32 count; Entry_001727F8* entries; u8 padEC[4]; };
void func_001727F8(s32 address, s32 a, s32 b, s32 c)
{
    State_001727F8* self = (State_001727F8*)address;
    if (self->count)
    {
        Group_001727F8* group = self->groups + (self->count - 1);
        if (group->count < 32)
        {
            s32 index = group->count;
            group->count = index + 1;
            Entry_001727F8* entry = (Entry_001727F8*)((u8*)group->entries + index * 12);
            entry->a = a;
            entry->b = b;
            entry->c = c;
        }
    }
}
void func_00172850(s32 p0, s32 p1) { func_001727F8(p0, 0, p1, -0x1); }
void func_00172878(s32 p0, s32 p1, s32 p2) { func_001727F8(p0, 0x2, p1, p2); }
void func_001728A0(s32 p0, s32 p1) { func_001727F8(p0, 0x1, p1, -0x1); }
void func_001728C8(s32 p0, s32 p1, s32 p2) { func_001727F8(p0, 0x3, p1, p2); }
void func_00172E60(S_00172E60* self, void* arg) { if (arg == self->f50) return; s32 s2 = -1; s32 s4 = func_00172F48(self); s32 s3 = func_00173068(self); func_00172D68(self, self->f50, 1); self->f50 = arg; self->f54 = 0; func_00172D68(self, arg, 0); void* p = self->f50; if (p) { s32 v1 = ((Node_72E60*)p)->fE0; if ((v1 ^ 0x75C) != 0) s2 = v1; } Res_72E60* r = func_00185720(D_0036C700, self->f4C); r->fC = s2; s32 v0 = func_00173428(self); if ((s4 && !v0) || (s3 && v0)) func_00173228(self); }
s32 func_001731B0(S_001731B0* self) { s32 a = func_00172F48(self); s32 c = func_00173068(self); s32 b = func_00173428(self); return (a && !b) || (c && b); }
s32 func_001733C8(State_001733C8* self)
{
    s32 result = 0;
    if (self->child != 0)
    {
        if (self->mode == 0)
        {
            result = self->child->value28;
        }
        else
        {
            result = self->child->value20;
        }
    }
    if (result == 0)
    {
        result = self->fallback;
    }
    return result;
}
void func_00173710(u8* self) { func_001C7340(self); *(f32*)(self + 0x44) = 1500.0f; *(P_173710*)(self + 0x48) = D_00321150; *(f32*)(self + 0x50) = 0.25f; *(s32*)(self + 0x3C) |= 0x80; }
void func_001738F0(u8* self) { s32 v = *(s32*)(self + 0x10) - 1; *(s32*)(self + 0x10) = v; if (v > 0) return; func_002BAA50(self, 0); func_002BBF40(self + 4, 0); func_0013BDE0(self); func_0011E1F0(D_00479C10, self); }

extern u8 D_003571E8[];
extern void func_001744C0(void*);
void* func_00174480(void* self)
{
    *(s32*)((u8*)self + 0x10) = 0;
    *(s32*)((u8*)self + 0x14) = 0;
    *(void**)((u8*)self + 0x18) = D_003571E8;
    func_001744C0(self);
    return self;
}

extern s32 func_0025CE90(s32);
extern s32 func_0013B868(s32);
s32 func_00170968(s32 arg0, void* arg1)
{
    if (func_0025CE90(arg0) == 0) {
        return 0;
    }
    return func_0013B868(*(s32*)((u8*)arg1 + 4)) == 0x30;
}

extern s32 D_00344898;
extern s32 D_00321130;
extern s32 func_0021CCD0(void*, s32);
void func_00171A58(u8* self)
{
    *(void**)(self + 0x14) = &D_00344898;
    *(s32*)(self + 8) = func_0021CCD0(&D_00321130, 0);
    *(s32*)(self + 0x10) = 1;
}

extern void func_001F3C48(void*);
extern void func_00171538(void*,s32);
extern void func_00171670(void*,s32);
void func_00171138(u8* p) { func_001F3C48(p); func_00171538(p,-1); func_00171538(p,*(s32*)(p+0x1C8)!=0); func_00171670(p,-1); }

extern void func_00239FE0(void*,s32);
extern void func_00170F60(void*,s32);
struct Entry_171090 { s32 first; s32 second; };
extern Entry_171090 D_003210E0[];
void func_00171090(u8* p) { s32 n=*(s32*)(p+0x140); *(s32*)(p+0x144)=n; func_00239FE0(*(void**)(p+0x13C), D_003210E0[n].second); func_00170F60(p,3); }

extern void func_00172C30(void*);
extern s32 func_00172A90(void*,s32);
extern void func_00172E60(void*,s32);
extern void func_00173280(void*,s32);
void func_00172D10(void* p,s32 n) { func_00172C30(p); s32 v=func_00172A90(p,n); func_00172E60(p,v); func_00173280(p,-1); }

extern s32 func_00170528(u8*,s32); extern void func_00170410(u8*,s32,s32);
void func_001703C8(u8* self,s32 key,s32 value) { s32 p=func_00170528(self,key); if(p) func_00170410(self,p,value); }

s32 func_00173560(s32 value)
{
    switch (value)
    {
    case 0x26: return 0x759;
    case 0x27: return 0x75A;
    case 0x28: return 0x75B;
    default: return -1;
    }
}

s32 func_001733B8(u8* self)
{
    return *(s32*)(*(u8**)(self + 0x50) + 0x18);
}

s32 func_001733F8(u8* self)
{
    return *(s32*)(*(u8**)(self + 0x50) + 0x4);
}

void* func_00173408(void* self)
{
    u8* p = *(u8**)((u8*)self + 0x50);
    if (*(u32*)(p + 0x34) == 0)
        return 0;
    return p + 0x30;
}

struct Group_172A90 { u8 pad[0xE0]; s32 id; u8 rest[12]; };
struct State_172A90 { u8 pad[0x5C]; s32 count; Group_172A90* groups; };
Group_172A90* func_00172A90(State_172A90* self,s32 id)
{
    if (id==-1) return 0;
    s32 count=self->count;
    for (s32 i=0;i<count;++i)
    {
        Group_172A90* group=self->groups+i;
        if (group->id==id) return group;
    }
    return 0;
}

struct State_00170C28
{
    u8 pad0[0x380];
    s32 count1;
    s32 values1[8];
    s32 count2;
    s32 values2[8];
};

s32 func_00170C28(State_00170C28* self, s32 value)
{
    for (s32 i = 0; i < self->count1; ++i)
        if (value == self->values1[i])
            return 1;
    for (s32 i = 0; i < self->count2; ++i)
        if (value == self->values2[i])
            return 1;
    return 0;
}

s32 func_00170528(u8* self, s32 key)
{
    if (!key)
        return 0;
    s32 count = *(s32*)(self + 0xD8);
    for (s32 i = 0; i < count; ++i)
    {
        s32 offset = i * 0x14 + 0xDC;
        if (*(s32*)(self + offset) == key)
            return (s32)(self + offset);
    }
    return 0;
}

void func_00170360(void* self)
{
    s32 count = *(s32*)((u8*)self + 0xD8);
    if (count > 0)
    {
        s32 i = 0;
        do
        {
            func_00170410(self, (u8*)self + (count * 0x14 + 0xDC), 0);
            ++i;
            count = *(s32*)((u8*)self + 0xD8);
        } while (i < count);
    }
}

struct Entry_001702A0 { u8 bytes[0x14]; };
extern void func_00291F38(void*, void*, s32);
void func_001702A0(u8* self, s32 key)
{
    Entry_001702A0* entry = (Entry_001702A0*)func_00170528(self, key);
    if (entry)
    {
        func_00170410(self, entry, 0);
        s32 count = --*(s32*)(self + 0xD8);
        Entry_001702A0* end = (Entry_001702A0*)(self + 0xDC + count * 0x14);
        func_00291F38(entry, entry + 1, (end - entry) * sizeof(*entry));
    }
}

extern s32 func_0013B500(void*, s32);
s32 func_00170BC8(void* self, void* object)
{
    if (!func_0013B500(object, 0x33))
        return 0;
    u8* descriptor = *(u8**)((u8*)object + 0x0C);
    s32 offset = *(s16*)(descriptor + 0x3C0);
    s32 (*callback)(void*, void*) = *(s32 (**)(void*, void*))(descriptor + 0x3C4);
    return callback((u8*)object + offset, self) != 0;
}

struct State_001717A8 { u8 pad[0x1A4]; s32 count; u8* items[1]; };
extern void func_00171050(u8*);
extern void func_00171090(u8*);
void func_001717A8(State_001717A8* self)
{
    for (s32 i = 0; i < self->count; ++i)
        func_00171050(self->items[i]);
}
void func_00171808(State_001717A8* self)
{
    for (s32 i = 0; i < self->count; ++i)
        func_00171090(self->items[i]);
}

extern s32 func_001710E0(char*);
s32 func_00171868(State_001717A8* self)
{
    for (s32 i = 0; i < self->count; ++i)
        if (!func_001710E0((char*)self->items[i]))
            return 0;
    return 1;
}

struct Item_171670 { u8 pad[0x148]; s32 value; };
struct State_171670
{
    u8 pad[0x198];
    s32 mode;
    f32 time;
    u8* child;
    s32 count;
    Item_171670* items[7];
    s32 index;
};
extern f32 D_0036BB98;
extern void func_00154B48(u8*, s32);
void func_00171670(State_171670* self, s32 mode)
{
    if (self->mode == mode)
        return;
    if (self->mode == 2)
    {
        func_00154B48(self->child, self->items[self->index]->value);
        self->mode = mode;
    }
    else
        self->mode = mode;
    self->time = D_0036BB98;
    if (mode == -1)
    {
        self->index = -1;
        func_00154B48(self->child, 0);
    }
}

extern u8 D_004BC230[];
struct Global_171DD8 { u8 pad[0x4044]; u8* target; };
extern Global_171DD8 D_00475480;

extern s32 func_002852B0(void*);
extern f32 func_0011EE68(void*, f32);
void func_00171DD8(u8* self, f32 value)
{
    if (!func_002852B0(D_004BC230) && D_00475480.target)
    {
        f32 result = func_0011EE68(*(void**)(self + 0x14), value);
        u8* target = D_00475480.target;
        **(f32**)(target + 0xAC) = result;
    }
}

struct Node_172BA8 { u8 pad[0xE0]; s32 id; };
struct State_172BA8
{
    u8 pad[0x40];
    u8* child;
    u8 pad44[0xC];
    void* current;
    s32 pending;
    Node_172BA8* node;
};
extern void func_00183668(s32);
extern void func_002589D0(u8*);
extern void func_0016F120(void*);
void func_00172BA8(State_172BA8* self, s32 id)
{
    if (!self->node || id != self->node->id)
        return;
    if (self->current || self->pending)
    {
        func_00172E60((S_00172E60*)self, (void*)0);
        self->pending = 0;
    }
    func_00183668(0);
    if (self->child)
    {
        func_002589D0((u8*)self->node + 0x30);
        func_0016F120(self->child);
    }
    self->node = 0;
}

extern void func_0016F2B0(void*, s32);
extern void func_00258A10(void*, void*);
void func_00172C30(State_172BA8* self, s32 id)
{
    if (id == -1) return;
    Node_172BA8* node = (Node_172BA8*)func_00172A90((void*)self, id);
    if (node && node != self->node)
    {
        if (self->node) func_00172BA8(self, self->node->id);
        if (node && self->child)
        {
            func_0016F2B0(self->child, node->id);
            func_00258A10((u8*)node + 0x30, self->child + 0x50);
        }
        self->node = node;
    }
}

struct Node_172AE8 { u8 pad[0xE0]; s32 id; };
struct State_172AE8 { u8 pad[0x48]; s32 mode; void* handle; Node_172AE8* current; Node_172AE8* pending; };
extern s32 func_001C8610(void*);
void func_00172AE8(State_172AE8* self, s32 id)
{
    func_00172C30((State_172BA8*)self, id);
    Node_172AE8* node = (Node_172AE8*)func_00172A90((void*)self, id);
    switch (self->mode)
    {
    case 0: self->pending = node; break;
    case 1: func_00172E60((S_00172E60*)self, node); break;
    case -1:
        if (self->current != node)
        {
            self->pending = node;
            if (func_001C8610(self->handle)) func_00173280(self, 0);
            else func_00172E60((S_00172E60*)self, node);
        }
        break;
    }
}

struct Entry_1734E0 { u8 pad[0x1108]; void* handle; };
extern Entry_1734E0** D_00344050[];
extern s32 D_00344068;
void func_001734E0()
{
    for (s32 i = 0; i < D_00344068; ++i)
    {
        Entry_1734E0* entry = *D_00344050[i];
        if (entry && entry->handle)
            func_00172D10(entry->handle, -1);
    }
}

struct Child_173950 { u8 pad[0x50]; f32 duration; };
struct State_173950 { u8 pad[0x14]; Child_173950* child; u8 pad18[0x34]; f32 time; };
extern void func_001739A8(State_173950*);
void func_00173950(State_173950* self)
{
    f32 duration = self->child->duration;
    if (duration >= 0.0f && self->time + duration < D_0036BB98)
        func_001739A8(self);
}

struct State_173280 { u8 pad[0x48]; s32 mode; u8* handle; void* current; void* pending; };
extern void func_001B7268(u8*, s32, s32, s32, f32);
void func_00173280(void* ptr, s32 mode)
{
    State_173280* self = (State_173280*)ptr;
    if (mode == self->mode) return;
    self->mode = mode;
    switch (mode)
    {
    case 0: func_001B7268(self->handle + 0x320, 0x10, 0, 0, 1.0f); break;
    case 1: func_00172E60((S_00172E60*)self, self->pending); break;
    case -1: self->pending = 0; break;
    }
}

struct Event_173308 { State_001733C8* payload; u8 pad[4]; s32 kind; u8 padC[8]; s32 value; };
struct Payload_173308 { u8 pad[0x14]; s32 value; };
struct State_173308 { u8 pad[0x48]; s32 mode; };
extern s32 func_001733C8(State_001733C8*);
extern void func_00173280(void*, s32);
void func_00173308(State_173308* self, s32 event, Event_173308* arg)
{
    if (event != 4) {
        if (event == 10) {
            Payload_173308* payload = (Payload_173308*)arg->payload;
            if (payload->value == func_001733C8((State_001733C8*)self)) {
                if (arg->kind == 0x757 && self->mode == 0)
                    func_00173280(self, 1);
            }
        }
    } else {
        if (arg->value == func_001733C8((State_001733C8*)self))
            func_00173280(self, -1);
    }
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
void func_00170C98(s32 arg0, s32 arg1) {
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

void func_001718D8(s32 arg0, s32 arg1) {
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

void func_00172328(s32 arg0, s32 arg1) {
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

void func_00172480(s32 arg0, s32 arg1) {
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

void func_001735B8(s32 arg0, s32 arg1) {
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

struct Dispatch_173E48 {
    u8 pad[8];
    s16 offset;
    u16 padA;
    void (*invoke)(u8*);
    s16 offset2;
    u16 pad12;
    void (*invoke2)(u8*);
};

void func_00173E48(u8* self, Quad_173E48 value, u8* object, u8** current)
{
    if (*current != 0) {
        func_001739A8((State_173950*)*current);
        u8* old = *current;
        Dispatch_173E48* table = *(Dispatch_173E48**)(old + 0xC);
        table->invoke2(old + table->offset2);
        *current = 0;
    }
    if (self != 0) {
        func_00173778((s32)self, value, (s32)object, (s32*)current);
        u8* next = *current;
        Dispatch_173E48* table = *(Dispatch_173E48**)(next + 0xC);
        table->invoke(next + table->offset);
    }
}
