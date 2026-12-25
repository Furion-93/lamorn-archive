// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
f32 Fn_cosf(f32) __asm__("cosf");
f32 Fn_sinf(f32) __asm__("sinf");

struct Obj2CF13C {
    u8 mPad0[0x8];
    u32 mUnk08;  // 0x08
};

Floats4f Fn_71002CF13C(Obj2CF13C* self) __asm__("Fn_71002CF13C");

// 0x71002CF13C
Floats4f Fn_71002CF13C(Obj2CF13C* self) {
    alignas(16) u8 frame[0x10];
    u32 v0 = At<u32>(self, 0x0);
    f32 m75, q1 = 0.0f, q2 = 0.0f, q3 = 0.0f;
    u64 m76;
    if ((u32)(0x7F800000u & (u32)~v0) == 0) {
        goto tail0;  // cold
    }
    {
        u32 v1 = At<u32>(self, 0x4);
        if ((u32)(0x7F800000u & (u32)~v1) == 0) {
            goto tail0;  // cold
        }
        u32 v2 = self->mUnk08;
        if ((u32)(0x7F800000u & (u32)~v2) == 0) {
            goto tail0;  // cold
        }
        f32 t0 = __builtin_bit_cast(f32, v0);
        f32 t1 = __builtin_bit_cast(f32, v1);
        f32 t2 = t1 * t1;
        f32 t3 = __builtin_bit_cast(f32, v2);
        f32 t4 = __builtin_elementwise_fma(t0, t0, t2);
        f32 v3 = At<f32>(G_71013BE960, 0);
        f32 t5 = __builtin_elementwise_fma(t3, t3, t4);
        f32 m48;
        u64 m49;
        if (!(t5 >= v3)) {
            m48 = 1.0f;
            m49 = (u64)(u64)self;
        } else {
            f64 v4 = At<f64>(self, 0x0);
            f64 t6 = __builtin_bit_cast(f64, (u64)v2);
            v4f t7 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v4, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(v4, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            f32 t8 = vgetq_lane_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v4, vdupq_n_f64(0), 0)), 1);
            v4f t9 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t6, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v4, vdupq_n_f64(0), 0))), 1));
            v4f t10 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t6, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t6, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
            v4f t11 = vcombine_f32(vget_low_f32(vaddq_f32(t10, t7)), vdup_n_f32(0));
            v4f t12 = vcombine_f32(vpadd_f32(vget_low_f32(t11), vget_low_f32(t11)), vdup_n_f32(0));
            v4f t13 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t12)), vdup_n_f32(0));
            v4f t14 = vcombine_f32(vget_low_f32(vmulq_f32(t13, t13)), vdup_n_f32(0));
            v4f t15 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t12, t14)), vdup_n_f32(0));
            v4f t16 = vcombine_f32(vget_low_f32(vmulq_f32(t13, t15)), vdup_n_f32(0));
            v4f t17 = vcombine_f32(vget_low_f32(vmulq_f32(t16, t16)), vdup_n_f32(0));
            v4f t18 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t12, t17)), vdup_n_f32(0));
            v4f t19 = vcombine_f32(vget_low_f32(vmulq_f32(t16, t18)), vdup_n_f32(0));
            v4f t20 = vmulxq_laneq_f32(t9, t19, 0);
            u32 t21 = __builtin_bit_cast(u32, vgetq_lane_f32(t20, 0));
            v4f m29;
            f32 m23;
            f32 m24;
            if ((u32)(0x7F800000u & (u32)~t21) == 0) {
                m29 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m23 = 0.0f;
                m24 = 0.0f;
            } else {
                f32 t22 = vgetq_lane_f32(t20, 1);
                u32 t23 = __builtin_bit_cast(u32, t22);
                v4f m20;
                f32 m14;
                f32 m15;
                if ((u32)(0x7F800000u & (u32)~t23) == 0) {
                    m20 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m14 = 0.0f;
                    m15 = 0.0f;
                } else {
                    f32 t24 = vgetq_lane_f32(t20, 2);
                    u32 t25 = __builtin_bit_cast(u32, t24);
                    v4f m13;
                    f32 m7;
                    f32 m8;
                    if ((u32)(0x7F800000u & (u32)~t25) == 0) {
                        m13 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                        m7 = 0.0f;
                        m8 = 0.0f;
                    } else {
                        f32 t26 = t22 * t22;
                        f32 t27 = __builtin_elementwise_fma(vgetq_lane_f32(t20, 0), vgetq_lane_f32(t20, 0), t26);
                        f32 t28 = __builtin_elementwise_fma(t24, t24, t27);
                        v4f m6;
                        f32 m0;
                        f32 m1;
                        if (!(t28 >= v3)) {
                            m6 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                            m0 = 0.0f;
                            m1 = 0.0f;
                        } else {
                            f64 t29 = __builtin_bit_cast(f64, (u64)t25);
                            v4f t30 = vcombine_f32(vget_low_f32(vmulq_f32(t20, t20)), vdup_n_f32(0));
                            v4f t31 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t29, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t20), 1));
                            v4f t32 = vcombine_f32(vget_low_f32(vmulq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t29, vdupq_n_f64(0), 0)), vreinterpretq_f32_f64(vsetq_lane_f64(t29, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                            v4f t33 = vcombine_f32(vget_low_f32(vaddq_f32(t32, t30)), vdup_n_f32(0));
                            v4f t34 = vcombine_f32(vpadd_f32(vget_low_f32(t33), vget_low_f32(t33)), vdup_n_f32(0));
                            v4f t35 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t34)), vdup_n_f32(0));
                            v4f t36 = vcombine_f32(vget_low_f32(vmulq_f32(t35, t35)), vdup_n_f32(0));
                            v4f t37 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t34, t36)), vdup_n_f32(0));
                            v4f t38 = vcombine_f32(vget_low_f32(vmulq_f32(t35, t37)), vdup_n_f32(0));
                            v4f t39 = vcombine_f32(vget_low_f32(vmulq_f32(t38, t38)), vdup_n_f32(0));
                            v4f t40 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t34, t39)), vdup_n_f32(0));
                            v4f t41 = vcombine_f32(vget_low_f32(vmulq_f32(t38, t40)), vdup_n_f32(0));
                            v4f t42 = vmulxq_laneq_f32(t31, t41, 0);
                            f32 t43 = vgetq_lane_f32(t42, 2);
                            f32 t44 = vgetq_lane_f32(t42, 1);
                            m6 = t42;
                            m0 = t44;
                            m1 = t43;
                        }
                        m13 = m6;
                        m7 = m0;
                        m8 = m1;
                    }
                    m20 = m13;
                    m14 = m7;
                    m15 = m8;
                }
                m29 = m20;
                m23 = m14;
                m24 = m15;
            }
            f32 t45 = __builtin_elementwise_fma(t8, t8, vgetq_lane_f32(t7, 0));
            f32 t46 = __builtin_elementwise_fma(t3, t3, t45);
            At<u64>(frame, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(m29), 0);
            At<u64>(frame, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(m29), 1);
            f32 m35;
            if (!(t46 > 0.0f)) {
                m35 = 0.0f;
            } else {
                v4f t47 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                f64 v5 = At<f64>(G_71013BF2E0, 0);
                v4f t48 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t46, vdupq_n_f32(0), 0), 0), t47, 0);
                v4f t49 = vcombine_f32(vget_low_f32(vmaxq_f32(t48, vreinterpretq_f32_f64(vsetq_lane_f64(v5, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                v4f t50 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t49)), vdup_n_f32(0));
                v4f t51 = vcombine_f32(vget_low_f32(vmulq_f32(t50, t50)), vdup_n_f32(0));
                v4f t52 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t49, t51)), vdup_n_f32(0));
                v4f t53 = vcombine_f32(vget_low_f32(vmulq_f32(t50, t52)), vdup_n_f32(0));
                v4f t54 = vcombine_f32(vget_low_f32(vmulq_f32(t53, t53)), vdup_n_f32(0));
                v4f t55 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t49, t54)), vdup_n_f32(0));
                v4f t56 = vcombine_f32(vget_low_f32(vmulq_f32(t53, t55)), vdup_n_f32(0));
                [[gnu::nodebug]] f32 t57 = t46 * vgetq_lane_f32(t56, 0);
                f32 t58 = t57 * 0.5f;
                m35 = t58;
            }
            f32 r0 = Fn_cosf(m35);
            f32 r1 = Fn_sinf(m35);
            u64 xj1_0 = JUNK_X(0);
            u64 v6 = At<u64>(frame, 0x0);
            u64 v7 = At<u64>(frame, 0x8);
            f32 t59 = m23 * r1;
            f32 t60 = m24 * r1;
            f32 t61 = __builtin_bit_cast(f32, (u32)v6) * r1;
            m48 = r0;
            m49 = xj1_0;
            q1 = t61;
            q2 = t59;
            q3 = t60;
        }
        m75 = m48;
        m76 = m49;
        goto tail2;
    }
    tail0:;
    {
        m75 = 1.0f;
        m76 = (u64)(u64)self;
    }
    tail2:;
    (void)m76;
    return {m75, q1, q2, q3};
}
