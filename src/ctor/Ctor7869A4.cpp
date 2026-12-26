// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f {
    f32 f0, f1, f2, f3;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_71006A9DF8[] __asm__("g_71006A9DF8");
extern u8 G_7100C098C4[] __asm__("g_7100C098C4");
extern u8 G_7100C09D8C[] __asm__("g_7100C09D8C");
void Fn_7100786BFC(void*, void*) __asm__("Fn_7100786BFC");
void Fn_7100786E44(void*, void*) __asm__("Fn_7100786E44");
void Fn_7100803060(void*, u64) __asm__("Fn_7100803060");
Result AddListCallback(void*, u32, u32, void*) __asm__("_Z15AddListCallbackP17CallbackListOwneriiRK8CallbackIFvvEE");
void ResetState786D9C(void*) __asm__("_Z16ResetState786D9CP11State786D9C");

struct Obj7869A4 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x98];
    u64 mUnkC0;  // 0xC0
    u64 mUnkC8;  // 0xC8
    u8 mPadD0[0x40];
    u32 mUnk110;  // 0x110
    u8 mPad114[0x4C];
    u64 mUnk160;  // 0x160
    u8 mPad168[0x18];
    u64 mUnk180;  // 0x180
    u32 mUnk188;  // 0x188
    u8 mUnk18C;  // 0x18C
    u8 mPad18D[0x3];
    u64 mUnk190;  // 0x190
    u32 mUnk198;  // 0x198
    u8 mUnk19C;  // 0x19C
    u8 mPad19D[0x3];
    u64 mUnk1A0;  // 0x1A0
    u32 mUnk1A8;  // 0x1A8
    u8 mUnk1AC;  // 0x1AC
    u8 mPad1AD[0x23];
    u32 mUnk1D0;  // 0x1D0
    u8 mPad1D4[0x44];
    u8 mUnk218;  // 0x218
};

struct Arg3_7869A4 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
};

void Fn_71007869A4(Obj7869A4* self, u64 a1, u64 a2, Arg3_7869A4* a3, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5,
                   f32 f6, f32 f7) __asm__("Fn_71007869A4");

// 0x71007869A4
void Fn_71007869A4(Obj7869A4* self, u64 a1, u64 a2, Arg3_7869A4* a3, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5,
                   f32 f6, f32 f7) {
    alignas(8) u8 loc8[0x20];
    alignas(4) u8 loc2C[0x9C];
    alignas(8) u8 locC8[0x8];
    Fn_7100803060((u8*)self + 0x160, a2);
    u64 v0 = self->mUnk160;
    f32 v3 = a3->mUnk04;
    u64 v5 = At<u64>((u8*)self->mUnk20, 0x38);
    u64 v7 = (u64)VtableEntry(v0, 0x38);
    new (loc2C) Result(((Result (*)(u64, u64, u64, f32, f32, f32))v7)(v0, a1, v5, a3->mUnk00, v3, a3->mUnk08));
    if (self->mUnk18C != 0) {
        At<u64>(loc2C, 0xC) = self->mUnk180;  // cold
        u32 v10 = At<u8>(loc2C, 0x18);  // cold
        At<u32>(loc2C, 0x14) = self->mUnk188;  // cold
        if (v10 == 0) {  // cold
            At<u8>(loc2C, 0x18) = 1;  // cold
        }
    }
    if (self->mUnk19C != 0) {
        At<u64>(loc2C, 0x1C) = self->mUnk190;
        u32 v14 = At<u8>(loc2C, 0x28);
        At<u32>(loc2C, 0x24) = self->mUnk198;
        if (v14 == 0) {
            At<u8>(loc2C, 0x28) = 1;
        }
    }
    if (self->mUnk1AC != 0) {
        At<u64>(loc2C, 0x2C) = self->mUnk1A0;  // cold
        u32 v18 = At<u8>(loc2C, 0x38);  // cold
        At<u32>(loc2C, 0x34) = self->mUnk1A8;  // cold
        if (v18 == 0) {  // cold
            At<u8>(loc2C, 0x38) = 1;  // cold
        }
    }
    u32 v20 = self->mUnk110;
    At<u32>(loc2C, 0x68) = self->mUnk1D0;
    u8* t1 = (u8*)((u64)((Stride<16>*)(u64)a1 + ((u64)v20 & 0x1FFFFull)));
    u8* t2 = (u8*)((u64)(t1) + 0x570160ull);
    u64 v22 = At<u64>(t2, 0);
    Floats4f r2 = ((Floats4f (*)(u64))VtableEntry(v22, 0x10))(v22);
    u8* v26 = At<u8*>(At<u8*>(v22, 0x2E8), 0);
    Fn_7100786BFC(v26 + 0x88, loc2C);
    At<void*>(loc8, 0) = self;
    At<void*>(loc8, 0x8) = G_7100C09D8C;
    At<u64>(loc8, 0x10) = 0;
    At<u64>(loc8, 0x18) = 0;
    new (locC8) Result(AddListCallback(v26 + 0x88, 0, 0, loc8));
    u64 v27 = At<u64>(locC8, 0);
    At<u64>(locC8, 0) = 0;
    u64 v28 = self->mUnkC0;
    if (v28 != v27) {
        self->mUnkC0 = v27;  // cold
        if (v28 != 0) {  // cold
            ((void (*)(u64))VtableEntry(v28, 0x8))(v28);  // cold
            u64 v31 = At<u64>(locC8, 0);  // cold
            if (v31 != 0) {  // cold
                At<u64>(locC8, 0) = 0;  // cold
                ((void (*)(u64))VtableEntry(v31, 0x8))(v31);  // cold
            }
        }
    }
    if (self->mUnk218 != 0) {
        At<void*>(loc8, 0) = self;  // cold
        At<void*>(loc8, 0x8) = G_71006A9DF8;  // cold
        At<u64>(loc8, 0x10) = 0;  // cold
        At<u64>(loc8, 0x18) = 0;  // cold
        Fn_7100786E44(v26 + 0x88, loc8);  // cold
    }
    u64 v35 = self->mUnk160;
    ((void (*)(u64, u64, void*, void*, u32))VtableEntry(v35, 0x30))(v35, a1, self, v26 + 0x88, 0);
    At<void*>(loc8, 0) = self;
    At<void*>(loc8, 0x8) = G_7100C098C4;
    At<u64>(loc8, 0x10) = 0;
    At<u64>(loc8, 0x18) = 0;
    new (locC8) Result(AddListCallback(v26 + 0x88, 6, 0, loc8));
    u64 v38 = At<u64>(locC8, 0);
    At<u64>(locC8, 0) = 0;
    u64 v39 = self->mUnkC8;
    if (v39 != v38) {
        self->mUnkC8 = v38;  // warm 1
        if (v39 != 0) {  // warm 1
            ((void (*)(u64))VtableEntry(v39, 0x8))(v39);  // warm 1
            u64 v42 = At<u64>(locC8, 0);  // warm 1
            if (v42 != 0) {  // warm 1
                At<u64>(locC8, 0) = 0;  // warm 1
                ((void (*)(u64))VtableEntry(v42, 0x8))(v42);  // warm 1
            }
        }
    }
    ResetState786D9C(self);
}
