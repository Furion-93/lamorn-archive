// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE960 __asm__("g_71013BE960");

struct Obj2C16F0 {
    u64 mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
    u32 mUnk20;  // 0x20
};

Floats4f Fn_71002C16F0(Obj2C16F0* self, u8* a1, u8* a2, f32 f0, f32 f1, f32 f2) __asm__("Fn_71002C16F0");

// 0x71002C16F0
Floats4f Fn_71002C16F0(Obj2C16F0* self, u8* a1, u8* a2, f32 f0, f32 f1, f32 f2) {
    f32 v0 = At<f32>(a2, 0x0);
    f32 v1 = At<f32>(a1, 0x0);
    f32 t0 = v0 - v1;
    u32 t1 = __builtin_bit_cast(u32, t0);
    v4f m23;
    f32 m20;
    f32 m24;
    v4f m21;
    v4f m22;
    if ((u32)(0x7F800000u & (u32)~t1) == 0) {
        m23 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
        m20 = 0.0f;
        m24 = 0.0f;
        m21 = vsetq_lane_f32(t0, vdupq_n_f32(0), 0);
        m22 = vsetq_lane_f32(f2, vdupq_n_f32(0), 0);
    } else {
        f32 v2 = At<f32>(a2, 0x4);
        f32 v3 = At<f32>(a1, 0x4);
        f32 t2 = v2 - v3;
        u32 t3 = __builtin_bit_cast(u32, t2);
        v4f m15;
        f32 m12;
        f32 m16;
        v4f m13;
        v4f m14;
        if ((u32)(0x7F800000u & (u32)~t3) == 0) {
            m15 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
            m12 = 0.0f;
            m16 = 0.0f;
            m13 = vsetq_lane_f32(t0, vdupq_n_f32(0), 0);
            m14 = vsetq_lane_f32(t2, vdupq_n_f32(0), 0);
        } else {
            f32 v4 = At<f32>(a2, 0x8);
            f32 v5 = At<f32>(a1, 0x8);
            f32 t4 = v4 - v5;
            u32 t5 = __builtin_bit_cast(u32, t4);
            v4f m8;
            f32 m5;
            f32 m9;
            v4f m6;
            v4f m7;
            if ((u32)(0x7F800000u & (u32)~t5) == 0) {
                m8 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m5 = 0.0f;
                m9 = 0.0f;
                m6 = vsetq_lane_f32(t0, vdupq_n_f32(0), 0);
                m7 = vsetq_lane_f32(t2, vdupq_n_f32(0), 0);
            } else {
                f32 t6 = t2 * t2;
                f32 t7 = __builtin_elementwise_fma(t0, t0, t6);
                f32 v6 = G_71013BE960;
                f32 t8 = __builtin_elementwise_fma(t4, t4, t7);
                v4f m3;
                f32 m0;
                f32 m4;
                v4f m1;
                v4f m2;
                if (!(t8 >= v6)) {
                    m3 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m0 = 0.0f;
                    m4 = 0.0f;
                    m1 = vsetq_lane_f32(t0, vdupq_n_f32(0), 0);
                    m2 = vsetq_lane_f32(t2, vdupq_n_f32(0), 0);
                } else {
                    v4f t9 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t2, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t0, vdupq_n_f32(0), 0), 1);
                    f64 t10 = __builtin_bit_cast(f64, (u64)t5);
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
                    f32 t25 = vgetq_lane_f32(t23, 1);
                    m3 = t23;
                    m0 = t25;
                    m4 = t24;
                    m1 = t19;
                    m2 = t12;
                }
                m8 = m3;
                m5 = m0;
                m9 = m4;
                m6 = m1;
                m7 = m2;
            }
            m15 = m8;
            m12 = m5;
            m16 = m9;
            m13 = m6;
            m14 = m7;
        }
        m23 = m15;
        m20 = m12;
        m24 = m16;
        m21 = m13;
        m22 = m14;
    }
    u64 v7 = At<u64>(a1, 0x0);
    u32 v8 = At<u32>(a1, 0x8);
    self->mUnk0C = vgetq_lane_f32(m23, 0);
    self->mUnk10 = m20;
    self->mUnk14 = m24;
    self->mUnk08 = v8;
    self->mUnk00 = v7;
    u64 v9 = At<u64>(a2, 0x0);
    u32 v10 = At<u32>(a2, 0x8);
    self->mUnk20 = v10;
    self->mUnk18 = v9;
    return {m20, vgetq_lane_f32(m21, 0), vgetq_lane_f32(m22, 0), vgetq_lane_f32(m23, 0)};
}
