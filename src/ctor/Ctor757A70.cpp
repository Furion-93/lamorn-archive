// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE8F4[] __asm__("g_71013BE8F4") __attribute__((aligned(4)));
extern u8 G_71013BE9B0[] __asm__("g_71013BE9B0") __attribute__((aligned(8)));
extern u8 G_71013BED30[] __asm__("g_71013BED30") __attribute__((aligned(8)));
f32 Fn_sinf(f32) __asm__("sinf");

struct Obj757A70 {
    u8 mData[1];
};

f32 Fn_7100757A70(Obj757A70* self, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5) __asm__("Fn_7100757A70");

// 0x7100757A70
f32 Fn_7100757A70(Obj757A70* self, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5) {
    f32 t0 = 0.0f - f0;
    f32 t1 = (t0 >= 0.0f) ? 0.0f : f0;
    f32 t2 = t1 + -1.0f;
    f32 t3 = 0.0f - f1;
    f32 t4 = (t2 >= 0.0f) ? 1.0f : t1;
    f32 t5 = (t3 >= 0.0f) ? 0.0f : f1;
    f32 t6 = t5 + -1.0f;
    f32 t7 = 0.0f - f2;
    f32 t8 = (t6 >= 0.0f) ? 1.0f : t5;
    f32 t9 = (t7 >= 0.0f) ? 0.0f : f2;
    f32 t10 = t9 + -1.0f;
    f32 t11 = (t10 >= 0.0f) ? 1.0f : t9;
    f32 m55;
    u64 m67;
    if ((u32)(u64)(u64)self != 0) {
        f32 m14;  // cold
        if ((u32)(u64)(u64)self != 0x1u) {  // cold
            m14 = t4;  // cold
        } else {
            f32 m7;  // warm 1
            if (t4 <= t8) {  // warm 1
                f32 t12 = t4 * t4;  // warm 1
                f32 t13 = t8 + t8;  // warm 1
                f32 t14 = t12 / t13;  // warm 1
                f32 t15 = t14 * f5;  // warm 1
                m7 = t15;  // warm 1
            } else {
                f32 m0;  // warm 2
                if (t4 >= t11) {  // warm 2
                    f32 t16 = t8 * f5;  // warm 2
                    f32 t17 = t11 - t8;  // warm 2
                    f32 t18 = t4 - t11;  // warm 2
                    f32 t19 = 1.0f - t11;  // warm 2
                    [[gnu::nodebug]] f32 t20 = t17 * f5;  // warm 2
                    f32 t21 = t18 / t19;  // warm 2
                    [[gnu::nodebug]] f32 t22 = __builtin_elementwise_fma(t16, 0.5f, t20);  // warm 2
                    [[gnu::nodebug]] f32 t23 = t21 * f5;  // warm 2
                    [[gnu::nodebug]] f32 t24 = __builtin_elementwise_fma(t23, -0.5f, f5);  // warm 2
                    f32 t25 = __builtin_elementwise_fma(t24, t18, t22);  // warm 2
                    m0 = t25;  // warm 2
                } else {
                    f32 t26 = t4 - t8;  // warm 3
                    f32 t27 = t8 * 0.5f;  // warm 3
                    f32 t28 = t26 * f5;  // warm 3
                    f32 t29 = __builtin_elementwise_fma(f5, t27, t28);  // warm 3
                    m0 = t29;  // warm 3
                }
                m7 = m0;  // warm 4
            }
            m14 = m7;  // warm 5
        }
        m55 = m14;  // warm 6
        m67 = (u64)(u64)self;  // warm 6
    } else {
        f32 t30 = t8 + t8;
        f32 v0 = At<f32>(G_71013BED30, 0);
        f32 t31 = t30 / v0;
        f32 t32 = t11 + t31;
        f32 t33 = t32 - t8;
        f32 t34 = 1.0f - t11;
        f32 t35 = t34 + t34;
        f32 t36 = t35 / v0;
        f32 t37 = t33 + t36;
        f32 m38;
        u64 m46;
        if (t4 <= t8) {
            f32 t38 = t4 / t8;  // warm 7
            f32 v1 = At<f32>(G_71013BE8F4, 0);  // warm 7
            f32 v2 = At<f32>(G_71013BE9B0, 0);  // warm 7
            f32 t39 = __builtin_elementwise_fma(t38, v2, v1);  // warm 7
            f32 r0 = Fn_sinf(t39);  // warm 7
            u64 xj0_0 = JUNK_X(0);  // warm 7
            f32 t40 = r0 + 1.0f;  // warm 7
            f32 t41 = t31 * t40;  // warm 7
            m38 = t41;  // warm 7
            m46 = xj0_0;  // warm 7
        } else {
            f32 m21;
            u64 m29;
            if (!(t4 >= t11)) {
                f32 t42 = t4 + t31;  // warm 8
                f32 t43 = t42 - t8;  // warm 8
                m21 = t43;  // warm 8
                m29 = (u64)(u64)self;  // warm 8
            } else {
                f32 t44 = t4 - t11;
                f32 v3 = At<f32>(G_71013BE9B0, 0);
                f32 t45 = t44 / t34;
                f32 t46 = t45 * v3;
                f32 r1 = Fn_sinf(t46);
                u64 xj1_0 = JUNK_X(0);
                f32 t47 = __builtin_elementwise_fma(t36, r1, t33);
                m21 = t47;
                m29 = xj1_0;
            }
            m38 = m21;
            m46 = m29;
        }
        f32 t48 = m38 / t37;
        m55 = t48;
        m67 = m46;
    }
    f32 t49 = f3 - f4;
    f32 t50 = 0.0f - m55;
    f32 t51 = (t49 >= 0.0f) ? f3 : f4;
    f32 t52 = (t49 >= 0.0f) ? f4 : f3;
    f32 t53 = (t50 >= 0.0f) ? 0.0f : m55;
    f32 t54 = t51 - t52;
    f32 t55 = t53 + -1.0f;
    f32 t56 = (t55 >= 0.0f) ? 1.0f : t53;
    f32 t57 = __builtin_elementwise_fma(t56, t54, t52);
    return t57;
}

