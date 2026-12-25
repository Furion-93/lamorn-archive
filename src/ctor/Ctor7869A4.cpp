// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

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
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71006A9DF8[] __asm__("g_71006A9DF8");
extern u8 G_7100C098C4[] __asm__("g_7100C098C4");
extern u8 G_7100C09D8C[] __asm__("g_7100C09D8C");
void Fn_7100786BFC(void*, void*) __asm__("Fn_7100786BFC");
void Fn_7100786E44(void*, void*) __asm__("Fn_7100786E44");
void Fn_7100803060(void*, u64) __asm__("Fn_7100803060");
Result Fn_AddListCallback(void*, u32, u32, void*) __asm__("_Z15AddListCallbackP17CallbackListOwneriiRK8CallbackIFvvEE");
void Fn_ResetState786D9C(void*) __asm__("_Z16ResetState786D9CP11State786D9C");

struct Obj7869A4 {
    u8 mPad0[0x20];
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

void Fn_71007869A4(Obj7869A4* self, u64 a1, u64 a2, u8* a3, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71007869A4");

// 0x71007869A4
void Fn_71007869A4(Obj7869A4* self, u64 a1, u64 a2, u8* a3, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(8) u8 loc8[0x20];
    alignas(4) u8 loc2C[0x9C];
    alignas(8) u8 locC8[0x8];
    Fn_7100803060((u8*)self + 0x160, a2);
    u64 v0 = self->mUnk160;
    u64 v1 = self->mUnk20;
    f32 v2 = At<f32>(a3, 0x0);
    f32 v3 = At<f32>(a3, 0x4);
    f32 v4 = At<f32>(a3, 0x8);
    u64 v5 = At<u64>((void*)v1, 0x38);
    u64 v6 = At<u64>((void*)v0, 0x0);
    u64 v7 = At<u64>((void*)v6, 0x38);
    new ((loc2C + 0x0)) Result(((Result (*)(u64, u64, u64, f32, f32, f32))v7)(v0, a1, v5, v2, v3, v4));
    u32 v8 = (u32)self->mUnk18C;
    if (v8 != 0) {
        u64 v9 = self->mUnk180;  // cold
        At<u64>(loc2C, 0xC) = v9;  // cold
        u32 v10 = (u32)At<u8>(loc2C, 0x18);  // cold
        u32 v11 = self->mUnk188;  // cold
        At<u32>(loc2C, 0x14) = v11;  // cold
        if (!(v10 != 0)) {  // cold
            At<u8>(loc2C, 0x18) = 0x1;  // cold
        }
    }
    u32 v12 = (u32)self->mUnk19C;
    if (!(v12 == 0)) {
        u64 v13 = self->mUnk190;
        At<u64>(loc2C, 0x1C) = v13;
        u32 v14 = (u32)At<u8>(loc2C, 0x28);
        u32 v15 = self->mUnk198;
        At<u32>(loc2C, 0x24) = v15;
        if (!(v14 != 0)) {
            At<u8>(loc2C, 0x28) = 0x1;
        }
    }
    u32 v16 = (u32)self->mUnk1AC;
    if (v16 != 0) {
        u64 v17 = self->mUnk1A0;  // cold
        At<u64>(loc2C, 0x2C) = v17;  // cold
        u32 v18 = (u32)At<u8>(loc2C, 0x38);  // cold
        u32 v19 = self->mUnk1A8;  // cold
        At<u32>(loc2C, 0x34) = v19;  // cold
        if (!(v18 != 0)) {  // cold
            At<u8>(loc2C, 0x38) = 0x1;  // cold
        }
    }
    u32 v20 = self->mUnk110;
    u32 v21 = self->mUnk1D0;
    u64 t0 = (u64)((u64)v20 & 0x1FFFFull);
    At<u32>(loc2C, 0x68) = v21;
    u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
    u64 t2 = (u64)((u8*)t1) + 0x570160ull;
    u64 v22 = At<u64>((void*)t2, 0x0);
    u64 v23 = At<u64>((void*)v22, 0x0);
    u64 v24 = At<u64>((void*)v23, 0x10);
    Floats4f r2 = ((Floats4f (*)(u64))v24)(v22);
    u64 v25 = At<u64>((void*)v22, 0x2E8);
    u64 v26 = At<u64>((void*)v25, 0x0);
    Fn_7100786BFC((u8*)v26 + 0x88, (loc2C + 0x0));
    At<void*>(loc8, 0x0) = self;
    At<void*>(loc8, 0x8) = G_7100C09D8C;
    At<u64>(loc8, 0x10) = 0x0;
    At<u64>(loc8, 0x18) = 0x0;
    new ((locC8 + 0x0)) Result(Fn_AddListCallback((u8*)v26 + 0x88, 0x0, 0x0, (loc8 + 0x0)));
    u64 v27 = At<u64>(locC8, 0x0);
    At<u64>(locC8, 0x0) = 0x0;
    u64 v28 = self->mUnkC0;
    if (v28 != v27) {
        self->mUnkC0 = v27;  // cold
        if (!(v28 == 0)) {  // cold
            u64 v29 = At<u64>((void*)v28, 0x0);  // cold
            u64 v30 = At<u64>((void*)v29, 0x8);  // cold
            ((void (*)(u64))v30)(v28);  // cold
            u64 v31 = At<u64>(locC8, 0x0);  // cold
            if (!(v31 == 0)) {  // cold
                At<u64>(locC8, 0x0) = 0x0;  // cold
                u64 v32 = At<u64>((void*)v31, 0x0);  // cold
                u64 v33 = At<u64>((void*)v32, 0x8);  // cold
                ((void (*)(u64))v33)(v31);  // cold
            }
        }
    }
    u32 v34 = (u32)self->mUnk218;
    if (v34 != 0) {
        At<void*>(loc8, 0x0) = self;  // cold
        At<void*>(loc8, 0x8) = G_71006A9DF8;  // cold
        At<u64>(loc8, 0x10) = 0x0;  // cold
        At<u64>(loc8, 0x18) = 0x0;  // cold
        Fn_7100786E44((u8*)v26 + 0x88, (loc8 + 0x0));  // cold
    }
    u64 v35 = self->mUnk160;
    u64 v36 = At<u64>((void*)v35, 0x0);
    u64 v37 = At<u64>((void*)v36, 0x30);
    ((void (*)(u64, u64, void*, void*, u32))v37)(v35, a1, self, (u8*)v26 + 0x88, 0x0);
    At<void*>(loc8, 0x0) = self;
    At<void*>(loc8, 0x8) = G_7100C098C4;
    At<u64>(loc8, 0x10) = 0x0;
    At<u64>(loc8, 0x18) = 0x0;
    new ((locC8 + 0x0)) Result(Fn_AddListCallback((u8*)v26 + 0x88, 0x6, 0x0, (loc8 + 0x0)));
    u64 v38 = At<u64>(locC8, 0x0);
    At<u64>(locC8, 0x0) = 0x0;
    u64 v39 = self->mUnkC8;
    if (v39 != v38) {
        self->mUnkC8 = v38;  // warm 1
        if (!(v39 == 0)) {  // warm 1
            u64 v40 = At<u64>((void*)v39, 0x0);  // warm 1
            u64 v41 = At<u64>((void*)v40, 0x8);  // warm 1
            ((void (*)(u64))v41)(v39);  // warm 1
            u64 v42 = At<u64>(locC8, 0x0);  // warm 1
            if (!(v42 == 0)) {  // warm 1
                At<u64>(locC8, 0x0) = 0x0;  // warm 1
                u64 v43 = At<u64>((void*)v42, 0x0);  // warm 1
                u64 v44 = At<u64>((void*)v43, 0x8);  // warm 1
                ((void (*)(u64))v44)(v42);  // warm 1
            }
        }
    }
    Fn_ResetState786D9C(self);
}
