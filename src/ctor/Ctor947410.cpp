// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
u64 Fn_NormalizedSafe(void*, void*) __asm__("_Z14NormalizedSafeP9AudioVec3PKS_");

struct Obj947410 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
};

Floats3f Fn_7100947410(Obj947410* self, u8* a1) __asm__("Fn_7100947410");

// 0x7100947410
Floats3f Fn_7100947410(Obj947410* self, u8* a1) {
    alignas(4) u8 loc14[0xC];
    alignas(8) u8 loc8[0xC];
    f32 v0 = At<f32>(a1, 0x0);
    f32 v1 = At<f32>(a1, 0x4);
    f32 v2 = self->mUnk00;
    f32 v3 = self->mUnk04;
    f32 t0 = v1 - v3;
    f32 v4 = At<f32>(a1, 0x8);
    f32 t1 = v0 - v2;
    f32 v5 = self->mUnk08;
    u32 t2 = __builtin_bit_cast(u32, t1);
    f32 t3 = v4 - v5;
    At<f32>(loc8, 0x0) = t1;
    At<f32>(loc8, 0x4) = t0;
    At<f32>(loc8, 0x8) = t3;
    f32 m18;
    f32 m19;
    f32 m20;
    u64 m24;
    if ((u32)(0x7F800000u & (u32)~t2) == 0) {
        goto tail0;  // cold
    }
    {
        u32 t4 = __builtin_bit_cast(u32, t0);
        u32 t5 = (u32)(0x7F800000u & ~ t4);
        u32 t6 = __builtin_bit_cast(u32, t3);
        u32 t7 = (u32)(t6 & 0x7F800000u);
        if ((t5 != 0x0u) ? t7 == 0x7F800000u : 1) {
            goto tail0;  // cold
        }
        f32 t8 = t0 * t0;
        f32 t9 = __builtin_elementwise_fma(t1, t1, t8);
        f32 v6 = At<f32>(G_71013BE960, 0);
        f32 t10 = __builtin_elementwise_fma(t3, t3, t9);
        f32 m0;
        f32 m1;
        f32 m2;
        u64 m5;
        if (!(t10 >= v6)) {
            m0 = 0.0f;
            m1 = 1.0f;
            m2 = 0.0f;
            m5 = (u64)(u64)self;
        } else {
            u64 r0 = Fn_NormalizedSafe((loc14 + 0x0), (loc8 + 0x0));
            f32 v7 = At<f32>(loc14, 0x0);
            f32 v8 = At<f32>(loc14, 0x4);
            f32 v9 = At<f32>(loc14, 0x8);
            m0 = v7;
            m1 = v8;
            m2 = v9;
            m5 = r0;
        }
        m18 = m0;
        m19 = m1;
        m20 = m2;
        m24 = m5;
        goto tail1;
    }
    tail0:;
    {
        m18 = 0.0f;
        m19 = 1.0f;
        m20 = 0.0f;
        m24 = (u64)(u64)self;
    }
    tail1:;
    return {m18, m19, m20};
}

