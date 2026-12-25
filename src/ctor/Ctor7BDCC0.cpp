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
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
f32 Fn_RandomRangeF(u64, f32, f32) __asm__("_Z12RandomRangeFPjff");

struct Obj7BDCC0 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

Floats3f Fn_71007BDCC0(Obj7BDCC0* self, u8* a1, u8* a2, u64 a3) __asm__("Fn_71007BDCC0");

// 0x71007BDCC0
Floats3f Fn_71007BDCC0(Obj7BDCC0* self, u8* a1, u8* a2, u64 a3) {
    u64 v0 = self->mUnk08;
    f32 v1 = At<f32>((void*)v0, 0xC);
    f32 m15;
    f32 m16;
    f32 m9;
    u64 m17;
    if (v1 <= 0.0f) {
        goto tail0;  // cold
    }
    {
        f32 v2 = At<f32>(G_71013BEEAC, 0);
        f32 t0 = __builtin_fabsf(0.0f - v1);
        if (t0 < v2) {
            goto tail0;  // cold
        }
        f32 v3 = At<f32>(a1, 0xEC);
        f32 v4 = At<f32>(a1, 0xF0);
        f32 t1 = -(v1);
        f32 v5 = At<f32>(a2, 0x0);
        f32 v6 = At<f32>(a2, 0x4);
        f32 v7 = At<f32>(a2, 0x8);
        f32 t2 = v4 - v6;
        f32 v8 = At<f32>(a1, 0xF4);
        f32 v9 = At<f32>(a1, 0xF8);
        f32 t3 = v3 - v5;
        f32 t4 = v8 - v7;
        f32 t5 = t1 - t3;
        f32 t6 = t1 - t2;
        f32 t7 = (t5 >= 0.0f) ? t1 : t3;
        f32 t8 = (t6 >= 0.0f) ? t1 : t2;
        f32 t9 = t1 - t4;
        f32 t10 = (t9 >= 0.0f) ? t1 : t4;
        f32 v10 = At<f32>(a1, 0xFC);
        f32 v11 = At<f32>(a1, 0x100);
        f32 t11 = v11 - v7;
        f32 t12 = v10 - v6;
        f32 t13 = v9 - v5;
        f32 t14 = v1 - t13;
        f32 t15 = v1 - t12;
        f32 t16 = (t14 >= 0.0f) ? t13 : v1;
        f32 t17 = (t15 >= 0.0f) ? t12 : v1;
        f32 t18 = v1 - t11;
        f32 t19 = (t18 >= 0.0f) ? t11 : v1;
        f32 r0 = Fn_RandomRangeF(a3, t7, t16);
        f32 v12 = At<f32>(a2, 0x4);
        f32 t20 = v5 + r0;
        f32 r1 = Fn_RandomRangeF(a3, t8, t17);
        f32 v13 = At<f32>(a2, 0x8);
        f32 t21 = v12 + r1;
        f32 r2 = Fn_RandomRangeF(a3, t10, t19);
        u64 xj2_0 = JUNK_X(0);
        f32 t22 = v13 + r2;
        m15 = t20;
        m16 = t21;
        m9 = t22;
        m17 = xj2_0;
        goto tail1;
    }
    tail0:;
    {
        f32 v14 = At<f32>(a2, 0x0);
        f32 v15 = At<f32>(a2, 0x4);
        f32 v16 = At<f32>(a2, 0x8);
        m15 = v14;
        m16 = v15;
        m9 = v16;
        m17 = (u64)(u64)self;
    }
    tail1:;
    return {m15, m16, m9};
}

