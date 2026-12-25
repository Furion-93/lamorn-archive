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
extern u8 G_71013BE960[] __asm__("g_71013BE960");
Floats3f Fn_71001B9490(void*, u64) __asm__("Fn_71001B9490");
Floats3f Fn_710035ED90(void*, u64, f32) __asm__("Fn_710035ED90");

struct Obj2C76A0 {
    u8 mData[1];
};

Floats3f Fn_71002C76A0(Obj2C76A0* self, u8* a1, f32 f0) __asm__("Fn_71002C76A0");

// 0x71002C76A0
Floats3f Fn_71002C76A0(Obj2C76A0* self, u8* a1, f32 f0) {
    u32 v0 = At<u32>(a1, 0x120);
    f32 m41;
    f32 m34;
    f32 m35;
    u64 m20;
    u64 m43;
    if ((u32)(v0 + 0x1u) == 0) {
        m20 = (u64)(u64)self;  // cold
        goto tail0;  // cold
    }
    {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t1 = (u64)((u64)(u64)self + (t0 << 4));
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v1 = At<u64>((void*)t2, 0x0);
        if (v1 == 0) {
            m20 = (u64)(u64)self;  // cold
            goto tail0;  // cold
        }
        u32 v2 = At<u32>((void*)v1, 0x18);
        if (v2 != v0) {
            m20 = (u64)(u64)self;  // cold
            goto tail0;  // cold
        }
        u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
        u32 t3 = (u32)(v3 & 0x6u);
        if (t3 != 0x2u) {
            m20 = (u64)(u64)self;  // cold
            goto tail0;  // cold
        }
        u64 v4 = At<u64>((void*)v1, 0x20);
        if (v4 == 0) {
            m20 = (u64)(u64)self;  // cold
            goto tail0;  // cold
        }
        u32 v5 = (u32)At<u8>((void*)v4, 0x1C);
        u32 t4 = (u32)(v5 & 0xF8u);
        if (t4 != 0xD8u) {
            m20 = (u64)(u64)self;  // cold
            goto tail0;  // cold
        }
        u64 v6 = At<u64>(a1, 0x20);
        u32 v7 = (u32)At<u16>((void*)v4, 0x8C);
        f32 m0;
        f32 m1;
        f32 m2;
        u64 m5;
        if (((v7 >> 7) & 1) == 0) {
            Floats3f r0 = Fn_71001B9490(self, v4);  // cold
            u64 xj0_0 = JUNK_X(0);  // cold
            u64 v8 = At<u64>((void*)v4, 0x38);  // cold
            f32 t5 = r0.f0 * f0;  // cold
            f32 t6 = r0.f1 * f0;  // cold
            f32 t7 = r0.f2 * f0;  // cold
            f32 v9 = At<f32>((void*)v8, 0x3C);  // cold
            f32 v10 = At<f32>((void*)v8, 0x40);  // cold
            f32 t8 = v10 + t6;  // cold
            f32 t9 = v9 + t5;  // cold
            f32 v11 = At<f32>((void*)v8, 0x44);  // cold
            f32 t10 = t7 + v11;  // cold
            m0 = t9;  // cold
            m1 = t8;  // cold
            m2 = t10;  // cold
            m5 = xj0_0;  // cold
        } else {
            Floats3f r1 = Fn_710035ED90(self, v4, f0);
            u64 xj1_0 = JUNK_X(0);
            m0 = r1.f0;
            m1 = r1.f1;
            m2 = r1.f2;
            m5 = xj1_0;
        }
        u64 v12 = At<u64>((void*)v6, 0x38);
        f32 v13 = At<f32>((void*)v12, 0x3C);
        f32 t11 = m0 - v13;
        u32 t12 = __builtin_bit_cast(u32, t11);
        if ((u32)(0x7F800000u & (u32)~t12) == 0) {
            m20 = m5;  // cold
            goto tail0;  // cold
        }
        f32 v14 = At<f32>((void*)v12, 0x40);
        f32 t13 = m1 - v14;
        u32 t14 = __builtin_bit_cast(u32, t13);
        if ((u32)(0x7F800000u & (u32)~t14) == 0) {
            m20 = m5;  // cold
            goto tail0;  // cold
        }
        f32 v15 = At<f32>((void*)v12, 0x44);
        f32 t15 = m2 - v15;
        u32 t16 = __builtin_bit_cast(u32, t15);
        if ((u32)(0x7F800000u & (u32)~t16) == 0) {
            m20 = m5;  // cold
            goto tail0;  // cold
        }
        f32 t17 = t13 * t13;
        f32 t18 = __builtin_elementwise_fma(t11, t11, t17);
        f32 v16 = At<f32>(G_71013BE960, 0);
        f32 t19 = __builtin_elementwise_fma(t15, t15, t18);
        f32 m10;
        f32 m8;
        f32 m9;
        if (!(t19 >= v16)) {
            m10 = 0.0f;
            m8 = 0.0f;
            m9 = 0.0f;
        } else {
            m10 = t11;
            m8 = t13;
            m9 = t15;
        }
        m41 = m10;
        m34 = m8;
        m35 = m9;
        m43 = m5;
        goto tail3;
    }
    tail0:;
    {
        m41 = 0.0f;
        m34 = 0.0f;
        m35 = 0.0f;
        m43 = m20;
    }
    tail3:;
    return {m41, m34, m35};
}
