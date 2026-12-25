// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE478[] __asm__("g_71013BE478") __attribute__((aligned(8)));
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BEB2C[] __asm__("g_71013BEB2C") __attribute__((aligned(4)));
extern u8 G_71013BED30[] __asm__("g_71013BED30") __attribute__((aligned(8)));
extern u8 G_71013BEE04[] __asm__("g_71013BEE04") __attribute__((aligned(4)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
f32 Fn_acosf(f32) __asm__("acosf");

struct Obj69F440 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
};

f32 Fn_710069F440(Obj69F440* self) __asm__("Fn_710069F440");

// 0x710069F440
f32 Fn_710069F440(Obj69F440* self) {
    f32 v0 = self->mUnk00;
    f32 v1 = self->mUnk04;
    f32 v2 = self->mUnk08;
    f32 t0 = __builtin_elementwise_fma(v0, 0.0f, v1);
    f32 v3 = At<f32>(G_71013BEEAC, 0);
    f32 t1 = __builtin_elementwise_fma(v2, 0.0f, t0);
    f32 t2 = __builtin_fabsf(t1);
    f32 t3 = t2 + -1.0f;
    f32 t4 = __builtin_fabsf(t3);
    f32 m18;
    u64 m26;
    if (t4 < v3) {
        m18 = 0.0f;
        m26 = (u64)(u64)self;
    } else {
        u32 t5 = __builtin_bit_cast(u32, v0);
        v4f m14;
        f32 m13;
        f32 m15;
        if ((u32)(0x7F800000u & (u32)~t5) == 0) {
            m14 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m13 = 0.0f;
            m15 = 0.0f;
        } else {
            u32 t6 = __builtin_bit_cast(u32, v2);
            v4f m8;
            f32 m7;
            f32 m9;
            if ((u32)(0x7F800000u & (u32)~t6) == 0) {
                m8 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m7 = 0.0f;
                m9 = 0.0f;
            } else {
                f32 t7 = __builtin_elementwise_fma(v0, v0, 0.0f);
                f32 t8 = __builtin_elementwise_fma(v2, v2, t7);
                f32 v4 = At<f32>(G_71013BE960, 0);
                v4f m3;
                f32 m2;
                f32 m4;
                if (!(t8 >= v4)) {
                    m3 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m2 = 0.0f;
                    m4 = 0.0f;
                } else {
                    v4f t9 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v0, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                    f64 t10 = __builtin_bit_cast(f64, (u64)t6);
                    v4f t11 = vcombine_f32(vmul_f32(vget_low_f32(t9), vget_low_f32(t9)), vdup_n_f32(0));
                    v4f t12 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t10, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t9), 1));
                    v4f t13 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t10, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t10, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t14 = vcombine_f32(vget_low_f32(vaddq_f32(t13, t11)), vdup_n_f32(0));
                    v4f t15 = vcombine_f32(vpadd_f32(vget_low_f32(t14), vget_low_f32(t14)), vdup_n_f32(0));
                    v4f t16 = vcombine_f32(vrsqrte_f32(vget_low_f32(t15)), vdup_n_f32(0));
                    v4f t17 = vcombine_f32(vmul_f32(vget_low_f32(t16), vget_low_f32(t16)), vdup_n_f32(0));
                    v4f t18 = vcombine_f32(vrsqrts_f32(vget_low_f32(t15), vget_low_f32(t17)), vdup_n_f32(0));
                    v4f t19 = vcombine_f32(vmul_f32(vget_low_f32(t16), vget_low_f32(t18)), vdup_n_f32(0));
                    v4f t20 = vcombine_f32(vmul_f32(vget_low_f32(t19), vget_low_f32(t19)), vdup_n_f32(0));
                    v4f t21 = vcombine_f32(vrsqrts_f32(vget_low_f32(t15), vget_low_f32(t20)), vdup_n_f32(0));
                    v4f t22 = vcombine_f32(vmul_f32(vget_low_f32(t19), vget_low_f32(t21)), vdup_n_f32(0));
                    v4f t23 = vmulxq_laneq_f32(t12, t22, 0);
                    f32 t24 = vgetq_lane_f32(t23, 2);
                    f32 t25 = 0.0f * vgetq_lane_f32(t23, 1);
                    m3 = t23;
                    m2 = t25;
                    m4 = t24;
                }
                m8 = m3;
                m7 = m2;
                m9 = m4;
            }
            m14 = m8;
            m13 = m7;
            m15 = m9;
        }
        f32 t26 = __builtin_elementwise_fma(vgetq_lane_f32(m14, 0), 0.0f, m13);
        f32 t27 = m15 * 0.0f;
        f32 t28 = vgetq_lane_f32(m14, 0) - t27;
        f32 t29 = m15 + t26;
        f32 t30 = -1.0f - t29;
        f32 t31 = (t30 >= 0.0f) ? -1.0f : t29;
        f32 t32 = t31 + -1.0f;
        f32 t33 = (t32 >= 0.0f) ? 1.0f : t31;
        f32 r0 = Fn_acosf(t33);
        u64 xj0_0 = JUNK_X(0);
        f32 t34 = -(r0);
        f32 t35 = (t28 < 0.0f) ? t34 : r0;
        f32 v5 = At<f32>(G_71013BEB2C, 0);
        f32 t36 = v5 - t35;
        f32 t37 = (t36 >= 0.0f) ? v5 : t35;
        f32 t38 = t37 + v5;
        f32 v6 = At<f32>(G_71013BED30, 0);
        f32 t39 = (t38 >= 0.0f) ? v6 : t37;
        f32 v7 = At<f32>(G_71013BEE04, 0);
        f32 v8 = At<f32>(G_71013BE478, 0);
        f32 t40 = t39 * v7;
        f32 t41 = __builtin_bit_cast(f32, (u32)(t40 != t40 ? 0 : t40 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t40 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t40));
        f32 t42 = (f32)__builtin_bit_cast(s32, t41);
        f32 t43 = __builtin_elementwise_fma(-(t42), v8, t39);
        f32 t44 = t43 + v8;
        f32 t45 = (t43 < 0.0f) ? t44 : t43;
        m18 = t45;
        m26 = xj0_0;
    }
    return m18;
}

