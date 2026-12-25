// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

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

extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF508[] __asm__("g_71013BF508") __attribute__((aligned(8)));
f64 Fn_acos(f64) __asm__("acos");

struct Obj10DA28 {
    f64 mUnk00;  // 0x00
    f64 mUnk08;  // 0x08
    f64 mUnk10;  // 0x10
    f64 mUnk18;  // 0x18
    f64 mUnk20;  // 0x20
    f64 mUnk28;  // 0x28
    f64 mUnk30;  // 0x30
    f64 mUnk38;  // 0x38
    f64 mUnk40;  // 0x40
};

Floats3f Get10DA28(Obj10DA28* self);

// 0x710010DA28
Floats3f Get10DA28(Obj10DA28* self) {
    f64 v0 = self->mUnk00;
    f64 v1 = self->mUnk20;
    f64 t0 = v0 + v1;
    f64 v2 = self->mUnk40;
    f64 t1 = t0 + v2;
    f64 t2 = t1 + -1.0;
    f64 t3 = t2 * 0.5;
    f32 m22;
    f32 m23;
    f32 m25;
    u64 m31;
    if (t3 > 1.0) {
        m22 = 0.0f;
        m23 = 0.0f;
        m25 = 0.0f;
        m31 = (u64)(u64)self;
    } else {
        f64 t4 = t3 + -1.0;
        f64 v3 = At<f64>(G_71013BF508, 0);
        f64 t5 = __builtin_fabs(t4);
        f32 m5;
        f32 m6;
        f32 m8;
        u64 m12;
        if (t5 < v3) {
            m5 = 0.0f;
            m6 = 0.0f;
            m8 = 0.0f;
            m12 = (u64)(u64)self;
        } else {
            f64 t6 = -1.0 - t3;
            f64 t7 = (t6 >= 0.0) ? -1.0 : t3;
            f64 t8 = t7 + -1.0;
            f64 t9 = (t8 >= 0.0) ? 1.0 : t7;
            f64 r0 = Fn_acos(t9);
            u64 xj0_0 = JUNK_X(0);
            f64 v4 = self->mUnk28;
            f64 v5 = self->mUnk30;
            f64 v6 = self->mUnk38;
            f64 t10 = v6 - v4;
            f64 v7 = self->mUnk08;
            f64 v8 = self->mUnk10;
            f64 t11 = v8 - v5;
            f64 t12 = t10 * t10;
            f64 t13 = t11 * t11;
            f64 t14 = t12 + t13;
            f64 v9 = self->mUnk18;
            f64 t15 = v9 - v7;
            f64 t16 = t15 * t15;
            f64 t17 = t14 + t16;
            f64 m1;
            if (!(t17 > 0.0)) {
                m1 = 0.0;  // cold
            } else {
                f32 t18 = (f32)t17;
                v4f t19 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                f64 t20 = t17 * 0.5;
                v4f t21 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t18, vdupq_n_f32(0), 0), 0), t19, 0);
                v4f t22 = vcombine_f32(vrsqrte_f32(vget_low_f32(t21)), vdup_n_f32(0));
                f64 t23 = (f64)vgetq_lane_f32(t22, 0);
                f64 t24 = -(t23 * t23);
                [[gnu::nodebug]] f64 t25 = __builtin_elementwise_fma(t24, t20, 1.5);
                f64 t26 = t25 * t23;
                f64 t27 = -(t26 * t26);
                f64 t28 = __builtin_elementwise_fma(t27, t20, 1.5);
                f64 t29 = t26 * t28;
                f64 t30 = -(t29 * t29);
                [[gnu::nodebug]] f64 t31 = __builtin_elementwise_fma(t30, t20, 1.5);
                f64 t32 = t29 * t31;
                [[gnu::nodebug]] f64 t33 = -(t32 * t32);
                f64 t34 = __builtin_elementwise_fma(t33, t20, 1.5);
                f64 t35 = t32 * t34;
                m1 = t35;
            }
            f64 t36 = r0 * m1;
            f64 t37 = t10 * t36;
            f64 t38 = t11 * t36;
            f64 t39 = t15 * t36;
            f32 t40 = (f32)t37;
            f32 t41 = (f32)t38;
            f32 t42 = (f32)t39;
            m5 = t40;
            m6 = t41;
            m8 = t42;
            m12 = xj0_0;
        }
        m22 = m5;
        m23 = m6;
        m25 = m8;
        m31 = m12;
    }
    return {m22, m23, m25};
}

