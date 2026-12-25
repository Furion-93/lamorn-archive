// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_7100348264(u64, void*, u64) __asm__("Fn_7100348264");
void Fn_7100364550(u64, void*, u32) __asm__("Fn_7100364550");
u64 Fn_71006BE930(u64, void*) __asm__("Fn_71006BE930");
f32 Fn_71009A83F0(void*, void*) __asm__("Fn_71009A83F0");

struct Obj9A8310 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u32 mUnk48;  // 0x48
    u8 mPad4C[0x4];
    u32 mUnk50;  // 0x50
    u8 mPad54[0x40];
    u32 mUnk94;  // 0x94
};

void Fn_71009A8310(Obj9A8310* self, u8* a1) __asm__("Fn_71009A8310");

// 0x71009A8310
void Fn_71009A8310(Obj9A8310* self, u8* a1) {
    alignas(4) u8 locC[0x4];
    u32 v0 = self->mUnk50;
    u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
    u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
    u64 v1 = At<u64>((void*)t2, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x0);
    u64 v3 = At<u64>((void*)v2, 0x10);
    ((void (*)(u64))v3)(v1);
    Fn_7100364550(v1, a1, 0x0);
    Fn_7100348264(v1, a1, 0x2);
    f32 r3 = Fn_71009A83F0(self, a1);
    u64 v4 = self->mUnk30;
    f32 v5 = At<f32>((void*)v4, 0x1C);
    f32 t3 = v5 * v5;
    if (!(!(r3 <= t3))) {
        Fn_7100364550(v1, a1, 0x1);
        u32 v6 = self->mUnk48;
        u64 t4 = (u64)((u64)v6 & 0x1FFFFull);
        u64 t6 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t4];
        u64 v7 = At<u64>((void*)t6, 0x0);
        u64 v8 = At<u64>((void*)v7, 0x0);
        u64 v9 = At<u64>((void*)v8, 0x10);
        ((void (*)(u64))v9)(v7);
        u32 v10 = At<u32>((void*)v7, 0x120);
        At<u32>(locC, 0x0) = v10;
        Fn_71006BE930(v1, (locC + 0x0));
    }
    self->mUnk94 = 0x0;
}
