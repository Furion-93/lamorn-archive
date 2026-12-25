// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern const f64 G_71013BF300 __asm__("g_71013BF300");

struct Obj6E5CE8 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
};

struct Ret6E5CE8 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    u8 mPadC[0x8];
    f32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
};

Ret6E5CE8 Fn_71006E5CE8(Obj6E5CE8* self, u8* a1, f32 f0) __asm__("Fn_71006E5CE8");

// 0x71006E5CE8
Ret6E5CE8 Fn_71006E5CE8(Obj6E5CE8* self, u8* a1, f32 f0) {
    Ret6E5CE8 ret;
    f32 v0 = self->mUnk00;
    f32 v1 = self->mUnk04;
    f32 v2 = At<f32>(a1, 0x0);
    f32 v3 = At<f32>(a1, 0x4);
    f32 v4 = self->mUnk08;
    f32 t0 = v2 - v0;
    f32 v5 = At<f32>(a1, 0x8);
    u32 t1 = __builtin_bit_cast(u32, t0);
    f64 v6 = G_71013BF300;
    v4f m16;
    f32 m15;
    f32 m18;
    if ((u32)(0x7F800000u & (u32)~t1) == 0) {
        m16 = vreinterpretq_f32_f64(vsetq_lane_f64(v6, vdupq_n_f64(0), 0));
        m15 = 0.0f;
        m18 = 0.0f;
    } else {
        f32 t2 = v3 - v1;
        u32 t3 = __builtin_bit_cast(u32, t2);
        v4f m10;
        f32 m9;
        f32 m12;
        if ((u32)(0x7F800000u & (u32)~t3) == 0) {
            m10 = vreinterpretq_f32_f64(vsetq_lane_f64(v6, vdupq_n_f64(0), 0));
            m9 = 0.0f;
            m12 = 0.0f;
        } else {
            f32 t4 = v5 - v4;
            u32 t5 = __builtin_bit_cast(u32, t4);
            v4f m5;
            f32 m4;
            f32 m7;
            if ((u32)(0x7F800000u & (u32)~t5) == 0) {
                m5 = vreinterpretq_f32_f64(vsetq_lane_f64(v6, vdupq_n_f64(0), 0));
                m4 = 0.0f;
                m7 = 0.0f;
            } else {
                f32 t6 = t2 * t2;
                f32 t7 = __builtin_elementwise_fma(t0, t0, t6);
                f32 v7 = G_71013BE960;
                f32 t8 = __builtin_elementwise_fma(t4, t4, t7);
                v4f m1;
                f32 m0;
                f32 m3;
                if (!(t8 >= v7)) {
                    m1 = vreinterpretq_f32_f64(vsetq_lane_f64(v6, vdupq_n_f64(0), 0));
                    m0 = 0.0f;
                    m3 = 0.0f;
                } else {
                    v4f t9 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t2, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t0, vdupq_n_f32(0), 0), 1);
                    v4f t10 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t4, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                    v4f t11 = vcombine_f32(vmul_f32(vget_low_f32(t9), vget_low_f32(t9)), vdup_n_f32(0));
                    v4f t12 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t10), 0), vreinterpretq_u64_f32(t9), 1));
                    v4f t13 = vcombine_f32(vmul_f32(vget_low_f32(t10), vget_low_f32(t10)), vdup_n_f32(0));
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
                    v4f t24 = vcombine_f32(vmul_f32(vget_low_f32(t15), vget_low_f32(t22)), vdup_n_f32(0));
                    f32 t25 = vgetq_lane_f32(t23, 2);
                    f32 t26 = 0.5f * vgetq_lane_f32(t24, 0);
                    m1 = t23;
                    m0 = t25;
                    m3 = t26;
                }
                m5 = m1;
                m4 = m0;
                m7 = m3;
            }
            m10 = m5;
            m9 = m4;
            m12 = m7;
        }
        m16 = m10;
        m15 = m9;
        m18 = m12;
    }
    f32 t27 = v0 + v2;
    f32 t28 = v4 + v5;
    At<f64>(&ret, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(m16), 0);
    f32 t29 = v1 + v3;
    ret.mUnk14 = m15;
    f32 t30 = t27 * 0.5f;
    f32 t31 = t29 * 0.5f;
    ret.mUnk18 = m18;
    ret.mUnk1C = f0;
    ret.mUnk00 = t30;
    f32 t32 = t28 * 0.5f;
    ret.mUnk04 = t31;
    ret.mUnk08 = t32;
    return ret;
}
