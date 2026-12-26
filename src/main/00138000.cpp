// SPDX-License-Identifier: AGPL-3.0-or-later
#include "common.h"


s32 func_0011B0C0(s32 *, s32);
extern s32 D_00479994;
void func_00138F78(s32, s32);
void func_001390D0(s32, s32);
void func_001395E8(s32, s32);
s32 func_0013A178(s32);
void func_0013AE08(s32, s32);
void func_0013B398(s32, s32);
s32 func_0013CD10(s32 *, void *);
extern s32 D_00475480;
extern void func_001A93C8(void*, s32, s32);
extern void func_001A9420(void*, s32, s32);
s32 func_0011AF38(void *, s32);
s32 func_002BB7F0();
s32 func_002BBF40(void *, s32);
s32 func_002BBFA8(s32);
s32 func_0012B0F0(s32 *, s32);
s32 func_0012BC20(s32 *);
s32 func_0024AD00(s32 *, s32, s32, s32 *, ...);
s32 func_0013B100(s32 *);
s32 func_0013B298(s32 *);
s32 func_0012B088(s32 *, s32);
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

struct Node_BA8 { u8 p0[0x4]; s32 f4; s32 f8; s32 fC; u8 p10[0x28 - 0x10]; Node_BA8* f28; };
struct Self_BA8 { u8 p0[0x34]; Node_BA8* f34; };
extern void func_0028EE98(s32 a0, s32 a1);
extern void func_001D2818(void* self);
extern void func_0013B078(u8* self);
extern s32 func_00139A40(s32);
extern void func_0023AE08(void*);
extern void func_0013CD10(void*,void*);
extern void func_0023C580(void*);
void func_00139510(u8* a, s32 v);
void func_00139260(u8* self);
extern void func_0023E110(void);
extern void* func_00129B58(void*, s32, s32);
extern void func_0015DCD0(void*, void*, u64, s32);
struct __attribute__((packed)) PackedU64_00139388 { u64 value; };
extern PackedU64_00139388 D_0031F9F0;
void func_0013AFA8(u8* self, s32 arg);
void func_00138BA8(Self_BA8* self, s32 val);
void func_00139228(u8* s);
void func_00139A98(u8* s, s32 v);
s32 func_00138AC8(s32 arg0) {
    return func_0011B0C0(&D_00479994, arg0) == 0;
}

void func_00138AF0(void* self, void* value)
{
    if (func_00138AC8((s32)self) != 0)
        return;
    if (value == *(void**)((u8*)self + 0x58))
        return;
    if (value != 0)
        func_001A93C8(&D_00475480, -1, 3);
    else
        func_001A9420(&D_00475480, -1, 3);
    *(void**)((u8*)self + 0x58) = value;
}

void func_00138B68(void* self, f32 x)
{
    f32 a = *(f32*)((char*)self + 0x48);
    f32 b = *(f32*)((char*)self + 0x4C);
    *(f32*)((char*)self + 0x44) = x;
    *(f32*)((char*)self + 0x40) = x * a * b;
}

void func_001390B0(void) {
    func_00138F78(1, 0xFFFF);
}

void func_00139208(void) {
    func_001390D0(1, 0xFFFF);
}

void func_00139388(void* self)
{
    func_0023E110();
    void* root = *(void**)self;
    if (root == 0)
        return;
    if (func_00129B58(root, 5, 1) != 0)
        func_0015DCD0(&D_00475480, self, D_0031F9F0.value, 0);
}

void func_00139590(void *obj)
{
    *(s32 *)((char *)obj + 0x130) = 0;
    func_0013CD10(&D_00475480, obj);
}

void func_001395C0(char* base, s32 value)
{
    s32 count = *(s32*)(base + 0x144);
    if ((u32)count < 4) {
        *(s32*)(base + (count << 2) + 0x148) = value;
        *(s32*)(base + 0x144) = count + 1;
    }
}

void func_00139720(void) {
    func_001395E8(1, 0xFFFF);
}

s32 func_001398C8(char* self)
{
    s32 r = 0;
    if (*(s32*)(self + 0x84) != 0 || *(s32*)(self + 0x88) != 0) {
        r = 1;
    }
    return r;
}

s32 func_001398F0(void* p)
{
    s32 r = 0;
    if (*(s32*)((char*)p + 0xA4) != 0 || *(s32*)((char*)p + 0xA8) != 0) {
        r = 1;
    }
    return r;
}

s32 func_00139918(void* p)
{
    return *(s32*)((char*)p + 0xC4) != 0;
}

void func_00139B70(void *arg0, s32 arg1) {
    *(s32 *)arg0 = arg1;
    func_0011AF38((char *)arg0 + 0x1C, 0xFC);
}

void func_00139B98(void* p)
{
    *(int*)((char*)p + 4) = -1;
    *(float*)((char*)p + 0x14) = 0.5f;
}

void func_00139FC0(s32 arg0) {
    func_0013A178(arg0 + 0x10D0);
}

void func_0013AF40(void) {
    func_0013AE08(1, 0xFFFF);
}

s32 func_0013B1C0(void* pso)
{
    return *(s32*)((unsigned char*)pso + 0xC) != 0;
}

void func_0013B320(s32 *arg0) {
    s32 temp_v1;

    temp_v1 = *arg0;
    switch (temp_v1) {                              /* irregular */
    case 0:
        func_0013B100(arg0);
        func_0013B298(arg0);
        return;
    case 1:
        func_0013B298(arg0);
        func_0013B100(arg0);
        return;
    }
}

void func_0013B388(void* self, s32 size)
{
    s32 old = *(s32*)((char*)self + 0x24);
    *(s32*)((char*)self + 0x24) = old + size;
}

void func_0013B4D0(void) {
    func_0013B398(1, 0xFFFF);
}

void func_0013B4F0(void) {

}

void func_0013B4F8(void) {

}

void func_0013B540(char *arg0) {
    char *temp_s1;

    temp_s1 = arg0 + 4;
    if (*(s32 *)(arg0 + 4) == 0) {
        func_002BBF40(temp_s1, func_002BB7F0());
        func_002BBFA8(*(s32 *)(arg0 + 4));
    }
}

void func_0013B690(s32 a, s32 b, s32 c)
{
    s32 out[2];
    s32 tmp[2];
    func_0012B088(out, c);
    func_0024AD00(tmp, a, b, out);
    func_0012BC20(tmp);
    func_0012BC20(out);
}

void func_0013B6F0(s32 a, s32 b, s32 c)
{
    s32 t[2];
    s32 u[2];
    func_0012B0F0(t, c);
    func_0024AD00(u, a, b, t);
    func_0012BC20(u);
    func_0012BC20(t);
}

s32 func_0013B898(s32 arg0) {
    return arg0;
}

void func_0013BEC0(void) {

}

void func_0013BEF8(s32 arg0, s32 arg1) {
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


void func_00138BA8(Self_BA8* self, s32 val) { Node_BA8* n = self->f34; if (n == 0) return; n->fC = val; for (;;) { func_0028EE98(n->f4, n->f8); n = n->f28; if (n == 0) break; n->fC = val; } }
void func_00139228(u8* s) { func_0023AE08(s); s64 v = *(s64*)(s+0x128); *(s64*)(s+0x128) = v | 4; }
void func_00139260(u8* self) { func_0023C580(self); if ((*(s32*)(self+0xD8))) func_0013CD10(&D_00475480, self); }

void func_00139538(void* self, void* input)
{
    u32 count = *(u32*)((u8*)self + 0x130);
    if (count < 4 && input != 0) {
        u8* entries = (u8*)self + 0x134;
        *(s32*)(entries + count * 4) = *(s32*)((u8*)input + 0x18);
        *(s32*)((u8*)self + 0x130) = count + 1;
        func_0013CD10(&D_00475480, self);
    }
}

extern void func_0011B028(void*, void*);

void func_001399A0(void* self)
{
    u8* base = *(u8**)((u8*)self + 0x10) + 0x10EC;
    if (func_0011B0C0((s32*)base, (s32)self) != 0)
        func_0011B028(base, self);
}

extern void func_0011AF90(void*, void*);

void func_001399F0(void* self)
{
    u8* base = *(u8**)((u8*)self + 0x10) + 0x10EC;
    if (func_0011B0C0((s32*)base, (s32)self) == 0)
        func_0011AF90(base, self);
}

void func_00139510(u8* a, s32 v) { u32 n = *(u32*)(a+0x130); if (n < 0x4) { *(s32*)(a + (n<<2) + 0x134) = v; *(u32*)(a+0x130) = n + 1; } }
void func_00139A98(u8* s, s32 v) { s32 r = func_00139A40(v); *(s32*)(s+0x40) = r; }
void func_0013AFA8(u8* self, s32 arg) { func_0013B078(self); if (arg & 1) func_001D2818(self); }



void func_00138B88(u8* self, s32 unused, f32 value)
{
    f32 result = *(f32*)(self + 0x44) * value;
    *(f32*)(self + 0x48) = value;
    result *= *(f32*)(self + 0x4C);
    *(f32*)(self + 0x40) = result;
}

s32 func_0013ADE0(void* self) { u8* p=(u8*)self; s32 r=0; if (*(s32*)(p+0x18)==0 || *(s32*)(p+0x28)!=0) r=1; return r; }

void func_0013B640(s32 object, s32 arg1, f32 value)
{
    u8 storage[0x20];
    s32* local = (s32*)(storage + 0x10);
    *(s16*)storage = 0x14;
    *(f32*)(storage + 4) = value;
    func_0024AD00(local, object, arg1, (s32*)storage);
    func_0012BC20(local);
    func_0012BC20((s32*)storage);
}

void func_0013B750(s32 object, s32 arg1, s32 arg2)
{
    u8 storage[0x20];
    s32* local = (s32*)(storage + 0x10);
    s32* args = (s32*)storage;
    args[1] = arg2;
    *(s16*)storage = 0x13;
    func_0024AD00(local, object, arg1, args);
    func_0012BC20(local);
    func_0012BC20(args);
}

extern s32 func_0012B218(void*, s32);
void func_0013B808(s32 object, s32 arg1)
{
    u8 scratch[0x10];
    s32 local[4];
    func_0012B218(scratch, 0);
    func_0024AD00(local, object, arg1, (s32*)scratch);
    func_0012BC20(local);
    func_0012BC20((s32*)scratch);
}

extern s32 func_001296F0(void*);
extern s32 func_0012B3B0(void*, void*);
void func_0013B9A0(s32 unused0, s32 unused1, s32 unused2, void* object)
{
    u8 local[0x10];
    func_001296F0(local);
    if (object)
        func_0012B3B0(object, local);
    func_0012BC20((s32*)local);
}

extern s32 func_0013B030(void*, s32, s32);
s32 func_0013AFF0(void* self, u8* value)
{
    s32 result = 0;
    if (*(s32*)(value + 8) == 2)
        result = func_0013B030(self, *(s32*)value, *(s32*)(value + 4));
    return result;
}

void func_0013B5E8(s32 object, s32 arg1, s32 arg2)
{
    u8 storage[0x20];
    s32* local = (s32*)(storage + 0x10);
    s32* args = (s32*)storage;
    args[1] = arg2;
    *(s16*)storage = 0x13;
    func_0024AD00(local, object, arg1, args);
    func_0012BC20(local);
    func_0012BC20(args);
}


void* func_00138258(u8* self)
{
    void* value = *(void**)(self + 0x18);
    if (value) return value;
    return *(void**)(self + 0x14);
}

extern void func_0012F2C8(void);
void func_00138DF0(void* self)
{
    if (*(void**)((u8*)self + 0x20) != 0)
    {
        *(s32*)(*(u8**)(*(u8**)((u8*)self + 8) + 0xA8) + 0xA4) = 0;
        *(s32*)(*(u8**)(*(u8**)((u8*)self + 8) + 0xA8) + 0xA8) = 0;
    }
    else
    {
        func_0012F2C8();
    }
}

void func_0013BC80(u8* self)
{
    s32 offset = *(s16*)(*(u8**)(self + 0xC) + 0x18);
    void (*callback)(void*, s32, s32, s32, s32, s32) =
        (void (*)(void*, s32, s32, s32, s32, s32))*(u32*)(*(u8**)(self + 0xC) + 0x1C);
    callback(self + offset, 5, 0, 0, 0, 0);
}

void func_0013BCC0(u8* self)
{
    s32 offset = *(s16*)(*(u8**)(self + 0xC) + 0x18);
    void (*callback)(void*, s32, s32, s32, s32, s32) =
        (void (*)(void*, s32, s32, s32, s32, s32))*(u32*)(*(u8**)(self + 0xC) + 0x1C);
    callback(self + offset, 6, 0, 0, 0, 0);
}

s32 func_0013CD00(s32 a,s32 b) { s32 r=b; if(a>b) r=a; return r; }

extern s32 func_0012F2D0(void*);
extern s32 func_0028F068(s32, s32, s32);
struct Item_00138BF8 { u8 pad0[4]; s32 source; void* data; u8 pad0c[0x1C]; Item_00138BF8* next; };
struct List_00138BF8 { u8 pad0[0x34]; Item_00138BF8* head; };
void func_00138BF8(List_00138BF8* self, f32 value)
{
    Item_00138BF8* item = self->head;
    while (item != 0)
    {
        if (func_0012F2D0(item) == 0)
        {
            item = item->next;
            continue;
        }
        if (8 != *(s16*)((u8*)item->data + 0x98))
        {
            item = item->next;
            continue;
        }
        func_0028F068(item->source, (s32)item->data, 0xA);
        *(f32*)((u8*)item->data + 0xA8) = value;
        item = item->next;
    }
}

extern u8 D_003409E0[];
s32 func_0013BEC8(s32 a,s32 b) { s32 r=0; if(a>=b) { u8* entry=D_003409E0+b*0x14; r=a<*(s32*)(entry+8); } return r; }

s32 func_0013B868(u8* self)
{
    u8* table = *(u8**)(self + 0xC);
    s32 (*callback)(void*) = *(s32 (**)(void*))(table + 0x34);
    s32 result = callback(self + *(s16*)(table + 0x30));
    return *(s32*)((u8*)result + 4);
}


extern s32 func_0013BEC8(s32, s32);
void func_0013B500(u8* self, s32 value)
{
    s16 offset = *(s16*)(*(u8**)(self + 0x0C) + 0x30);
    void* result = (*(void* (**)(u8*))(*(u8**)(self + 0x0C) + 0x34))(self + offset);
    (void)func_0013BEC8(*(s32*)((u8*)result + 4), value);
}

extern void func_0013B100(void*);
s32 func_0013B030(s32* p,s32 a,s32 b)
{
    p[2]=a;
    s32 previous=p[6];
    p[7]=0;
    p[9]=0;
    p[11]=b;
    p[10]=b;
    p[0]=1;
    p[8]=previous;
    func_0013B100(p);
    return 1;
}

extern void func_0012F288(u8*);
void func_00138DA0(u8* self)
{
    s32* fields = (s32*)self;
    if (fields[8])
    {
        s32* state = (s32*)(*(s32*)(fields[2] + 0xA8));
        state[0xA4 / 4] = fields[8];
        *(s32*)(*(s32*)(fields[2] + 0xA8) + 0xA8) = fields[9] + 0x1C;
    }
    else
        func_0012F288(self);
}

void func_0013B590(s32 object, s32 arg1, s32 arg2)
{
    u8 storage[0x20];
    s32* local = (s32*)(storage + 0x10);
    *(s16*)storage = 0x15;
    *(s32*)(storage + 4) = arg2 != 0;
    func_0024AD00(local, object, arg1, (s32*)storage);
    func_0012BC20(local);
    func_0012BC20((s32*)storage);
}

typedef long long Quad_0013B7A8 __attribute__((vector_size(16)));
extern void* func_0012AFA0(void*, Quad_0013B7A8);
void func_0013B7A8(s32 object, s32 arg1, Quad_0013B7A8 value)
{
    u8 scratch[0x10] __attribute__((aligned(16)));
    s32 local[4];
    func_0012AFA0(scratch, value);
    func_0024AD00(local, object, arg1, (s32*)scratch);
    func_0012BC20(local);
    func_0012BC20((s32*)scratch);
}

s32 func_00139A40(s32 value)
{
    if ((value & 3) == 0) value |= 3;
    if ((value & 0xC) == 0) value |= 0xC;
    if ((value & 0xF0) == 0) value |= 0xF0;
    if ((value & 0x1F00) == 0) value |= 0x1F00;
    if ((value & 0x30000) == 0) value |= 0x30000;
    if ((value & 0x300000) == 0) value |= 0x300000;
    return value;
}

struct Node_0013BD00 { void* key; s32 references; Node_0013BD00* next; };
struct Pool_0013BD00 { u32 pad[2]; Node_0013BD00* head; };
extern u8 D_004798D0[];
extern void* func_0011E118(u8*);
void func_0013BD00(Pool_0013BD00* self, void* key)
{
    Node_0013BD00* node = self->head;
    while (node != 0) {
        if (node->key == key) {
            node->references++;
            return;
        }
        node = node->next;
    }
    node = (Node_0013BD00*)func_0011E118(D_004798D0);
    node->key = key;
    node->references = 1;
    node->next = self->head;
    self->head = node;
}

void func_00138F78(s32 arg0, s32 arg1) {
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

void func_001390D0(s32 arg0, s32 arg1) {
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

void func_001395E8(s32 arg0, s32 arg1) {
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

void func_0013AE08(s32 arg0, s32 arg1) {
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

void func_0013B398(s32 arg0, s32 arg1) {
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

void func_00296DB8(s32);
void func_002A0480(s32);
void func_0013B078(u8* self)
{
    switch (*(s32*)self) {
    case 0:
        if (*(s32*)(self+4)>=0) func_00296DB8(*(s32*)(self+4));
        *(s32*)(self+4)=-1;
        break;
    case 1:
        if (func_0013B1C0(self)) {
            func_002A0480(0);
            func_0013B298((s32*)self);
        }
        *(s32*)(self+8)=0;
        break;
    }
    *(s32*)self=-1;
}

void func_0013BE38(char* self, s32 a, s32 b)
{
    typedef void (*Call)(void*, s32, s32);
    char* object = *(char**)(self + 0xC);
    (*(Call*)(object + 0x2C))(self + *(s16*)(object + 0x28), a, b);
    char* node = *(char**)(self + 8);
    while (node != 0)
    {
        char* item = *(char**)node;
        node = *(char**)(node + 8);
        char* info = *(char**)(item + 0xC);
        s16 offset = *(s16*)(info + 0x28);
        Call call = *(Call*)(info + 0x2C);
        call(item + offset, a, b);
    }
}

void func_001C7DC8(u8*);
void func_00147E08(s32, s32, s32, void*, s32, s32, s32, void*);
void func_00139848(u8* self)
{
    func_001C7DC8(self);
    u8* table = *(u8**)(self + 0xC);
    typedef void (*Call)(void*);
    (*(Call*)(table + 0x4C))(self + *(s16*)(table + 0x48));
    func_00147E08(*(s32*)(self + 0x10), 0xC, 2, self + 0x8C, 0, 0, 0, self + 0x88);
    func_00147E08(*(s32*)(self + 0x10), 0xC, 2, self + 0xAC, 0, 0, 0, self + 0xA8);
}

extern s32 func_0021F410(s32);
s32 func_00139928(u8* self)
{
    s32 count = *(s32*)(self + 0xF4);
    if (!count) return 1;
    for (s32 i = 0; i < count; ++i) {
        s32* entries = *(s32**)(self + 0xF8);
        if (func_0021F410(entries[i])) return 1;
        count = *(s32*)(self + 0xF4);
    }
    return 0;
}
