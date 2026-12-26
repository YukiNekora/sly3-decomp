// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"

extern void func_00267370(void*, s32, s32);
extern void func_002673F8(void*, s32, s32);
extern void func_00267818(void*, s32);
extern void func_00267888(void*, s32);

void func_00267348(void* self)
{
    if (*(u32*)((u8*)self + 0x28) != 0)
        func_00267370(self, 0, 0);
}

void func_002673D0(void* self)
{
    if (*(u32*)((u8*)self + 0x28) != 0)
        func_002673F8(self, 0, 0);
}

void func_002677F0(void* self)
{
    if (*(u32*)((u8*)self + 0x28) != 0)
        func_00267818(self, 0);
}

void func_00267860(void* self)
{
    if (*(u32*)((u8*)self + 0x28) != 0)
        func_00267888(self, 0);
}

s32 func_0025FBF8(s32, s32, s32);
f32 func_00265DE0(s32, s32);

s32 func_002643C8(void) {
    return 0;
}

void func_002643D0(s32 arg0, s32 arg1) {
    func_0025FBF8(arg1, 2, arg0 + 0x100);
}

f32 func_00264E78(char* self, s32 value)
{
    return func_00265DE0(*(s32*)(self + 0x8), value & 0xFFFF) * *(f32*)(self + 0x88);
}

struct P_264B70 { u32 x; } __attribute__((packed));

struct P_264B18 { u32 x; } __attribute__((packed));

extern void func_00264F10(void*);

void func_00264B18(u8* self, s32 arg1) { if (arg1) *(s32*)(self + 0x0) = arg1; *(s32*)(self + 0x4) = *(s32*)(self + 0x0); *(s32*)(self + 0x8) = *(s32*)(self + 0xC); *(P_264B18*)(self + 0x14) = *(P_264B18*)(self + 0x18); *(s32*)(self + 0x1C) = (s32)0x80000000; *(u8*)(self + 0x1F) = *(u8*)(self + 0x17); func_00264F10(self); }

void func_00264B70(u8* self, u8* src) { *(P_264B70*)(self + 0x18) = *(P_264B70*)src; *(P_264B70*)(self + 0x14) = *(P_264B70*)(self + 0x18); func_00264F10(self); }

s32 func_00267960(u8* p) { return *(s32*)(*(u8**)(p+0x8)+0x10); }

s32 func_00267938(u8* self)
{
    u8* object = *(u8**)(self + 8);
    if (*(s16*)(object + 8) > 0)
    {
        if (*(void**)(object + 0x10) == 0)
            return 1;
    }
    return 0;
}

s32 func_00267270(u8* p)
{
    s32 index = 0;
    while (index < *(u16*)(p + 2))
    {
        if (*(s16*)(*(u8**)(p + 8) + index * 0x18 + 8) < 0)
            return index;
        ++index;
    }
    return 0;
}

struct Entry_265D68 { u16 key; u8 rest[10]; };
struct Table_265D68 { u8 pad[12]; s32 count; Entry_265D68* entries; };
extern Entry_265D68* func_00265D68(Table_265D68*, u16);
float func_00265DE0(char* self,unsigned short index)
{
    void* entry;
    if (index<256)
        entry=*(void**)(*(char**)(self+0x14)+index*4);
    else entry=func_00265D68((Table_265D68*)self, index);
    return entry ? *(float*)((char*)entry+4) : *(float*)(self+0x18);
}

extern void func_00267608(u8*, s32, s32, u32*, u32*);
void func_002675C0(u8* self, s32 value)
{
    if (*(u32*)(self + 0x28)) {
        u32 first[4], second[4];
        first[0] = 0x7F7F7F7F;
        second[0] = 0xFFFFFFFF;
        func_00267608(self, 0, value, first, second);
    }
}

struct Entry_266F20 { u8 pad[16]; s32 key; };
struct Table_266F20 { u16 count; u16 pad; Entry_266F20* entries; u8 rest[0x20]; void* active; };
extern void func_00266FA0(Table_266F20*, s32);
void func_00266F20(Table_266F20* self, s32 key)
{
    if (!self->active) return;
    s32 index = 0;
    if (key != 0x37B) {
        while (index < self->count && key != self->entries[index].key) ++index;
        if (index >= self->count) index = 0;
    }
    func_00266FA0(self, index);
}

extern u8 D_00317FC0[];
extern void func_00267860(u8*);
extern void func_00267110(u8*, s32, s32, u8*, u32*, u32*, f32);
void func_00266FA0(u8* self, s32 index)
{
    if (!*(u32*)(self + 0x28)) return;
    if (*(s16*)(*(u8**)(self + 8) + 8) >= 0)
        func_00267860(self);
    u32 first[4], second[4];
    first[0] = 0x7F7F7F7F;
    second[0] = 0xFFFFFFFF;
    func_00267110(self, index, 0, D_00317FC0, first, second, 0.0f);
}

Entry_265D68* func_00265D68(Table_265D68* self, u16 key)
{
    s32 low = 0;
    s32 high = self->count - 1;
    while (low <= high) {
        s32 mid = (high + low) / 2;
        s32 diff = key - self->entries[mid].key;
        if (!diff) return &self->entries[mid];
        if (diff > 0) low = mid + 1;
        else high = mid - 1;
    }
    return 0;
}

extern void func_00264B18(u8*, s32);
extern s32 func_00264BB0(u8*);
extern f32 func_00264E78(char*, s32);
f32 func_00264EB0(u8* self)
{
    f32 sum = 0.0f;
    func_00264B18(self, 0);
    s32 value;
    while ((value = func_00264BB0(self)) != 0)
        sum += func_00264E78((char*)self, value);
    return sum;
}

struct Item_264DE0 { s32 index; s32 value; };
struct Queue_264DE0 {
    s32 start;
    u8 pad[0x80];
    f32 scale;
    u8 rest[8];
    f32 total;
    s32 count;
    Item_264DE0 items[1];
};
void func_00264DE0(Queue_264DE0* self, s32 index)
{
    Item_264DE0* src = &self->items[index];
    Item_264DE0* dst = self->items;
    Item_264DE0* end = &self->items[self->count];
    s32 offset = src->index;
    self->start += offset * 2;
    while (src < end) {
        *dst = *src;
        dst->index -= offset;
        ++src;
        ++dst;
    }
    self->count -= index;
    self->total = (f32)self->count * self->scale;
}

struct TrimItem { s32 index; s32 value; };
struct TrimState {
    u16* start;
    u16* cursor;
    u8 pad[0x7C];
    f32 scale;
    u8 pad2[8];
    f32 total;
    s32 count;
    TrimItem items[1];
};
extern void func_00264B18(u8*, s32);
extern s32 func_00264BB0(u8*);
void func_00264D00(TrimState* self, s32 limit)
{
    func_00264B18((u8*)self, 0);
    TrimItem* item = self->items + 1;
    TrimItem* end = self->items + self->count;
    s32 i = 0;
    while (i < limit) {
        if (!func_00264BB0((u8*)self)) break;
        s32 position = (self->cursor - self->start) - 1;
        if (item < end && item->index <= position) ++item;
        ++i;
    }
    self->count = item - self->items;
    self->total = (f32)self->count * self->scale;
    *self->cursor = 0;
}

extern void func_00269F88(void*, s32);
void func_00267818(u8* self, s32 index)
{
    s16 slot = *(s16*)(*(u8**)(self + 8) + index * 0x18 + 8);
    if (slot >= 0)
        func_00269F88(*(u8**)(self + 4) + slot * 0x14, index);
}
