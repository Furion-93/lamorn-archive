// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF308[] __asm__("g_71013BF308");

struct Obj10FCB60 {
    u8 mData[1];
};

Floats3f Get10FCB60(Obj10FCB60* self, u8* a1);

// 0x71010FCB60
Floats3f Get10FCB60(Obj10FCB60* self, u8* a1) {
    f64 v0 = At<f64>(a1, 0x0);
    f32 v1 = At<f32>(a1, 0x8);
    v4f m0;
    f32 m2;
    if ((u32)(u64)(u64)self != 0x1u) {
        v4f t0 = vsetq_lane_f32(0.0f, vreinterpretq_f32_f64(vsetq_lane_f64(v0, vdupq_n_f64(0), 0)), 0);
        f64 t1 = ((u32)(u64)(u64)self == 0x3u) ? vgetq_lane_f64(vreinterpretq_f64_f32(t0), 0) : v0;
        f32 t2 = ((u32)(u64)(u64)self == 0x2u) ? 0.0f : v1;
        f64 t3 = ((u32)(u64)(u64)self == 0x2u) ? v0 : t1;
        m0 = vreinterpretq_f32_f64(vsetq_lane_f64(t3, vdupq_n_f64(0), 0));
        m2 = t2;
    } else {
        v4f t4 = vsetq_lane_f32(0.0f, vreinterpretq_f32_f64(vsetq_lane_f64(v0, vdupq_n_f64(0), 0)), 1);
        m0 = t4;
        m2 = v1;
    }
    f32 t5 = vgetq_lane_f32(m0, 1);
    u32 t6 = __builtin_bit_cast(u32, vgetq_lane_f32(m0, 0));
    u32 t7 = (u32)(0x7F800000u & ~ t6);
    u32 t8 = __builtin_bit_cast(u32, t5);
    u32 t9 = (u32)(0x7F800000u & ~ t8);
    u32 t10 = __builtin_bit_cast(u32, m2);
    u32 t11 = (u32)(0x7F800000u & ~ t10);
    v4f m32;
    f32 m34;
    if (((t7 != 0x0u) ? t9 != 0x0u : 0) ? t11 == 0x0u : 1) {
        v4f m12;
        f32 m13;
        if ((u32)(u64)(u64)self != 0x1u) {
            v4f m9;
            f32 m10;
            if ((u32)(u64)(u64)self == 0x3u) {
                m9 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                m10 = 1.0f;
            } else {
                v4f m6;
                f32 m7;
                v4f m3;
                f32 m4;
                if (((u32)(u64)(u64)self == 0x2u) || (!((u32)(u64)(u64)self != 0))) {
                    f64 v2 = At<f64>(G_71013BF308, 0);
                    m6 = vreinterpretq_f32_f64(vsetq_lane_f64(v2, vdupq_n_f64(0), 0));
                    m7 = 0.0f;
                } else {
                    m3 = m0;
                    m4 = m2;
                    m6 = m3;
                    m7 = m4;
                }
                m9 = m6;
                m10 = m7;
            }
            m12 = m9;
            m13 = m10;
        } else {
            f64 v4 = At<f64>(G_71013BF308, 0);
            m12 = vreinterpretq_f32_f64(vsetq_lane_f64(v4, vdupq_n_f64(0), 0));
            m13 = 0.0f;
        }
        m32 = m12;
        m34 = m13;
    } else {
        f32 t12 = t5 * t5;
        f32 t13 = __builtin_elementwise_fma(vgetq_lane_f32(m0, 0), vgetq_lane_f32(m0, 0), t12);
        f32 v5 = G_71013BE960;
        f32 t14 = __builtin_elementwise_fma(m2, m2, t13);
        v4f m27;
        f32 m29;
        if (!(t14 >= v5)) {
            v4f m24;
            f32 m25;
            if ((u32)(u64)(u64)self != 0x1u) {
                v4f m21;
                f32 m22;
                if ((u32)(u64)(u64)self == 0x3u) {
                    m21 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m22 = 1.0f;
                } else {
                    v4f m18;
                    f32 m19;
                    v4f m15;
                    f32 m16;
                    if (((u32)(u64)(u64)self == 0x2u) || (!((u32)(u64)(u64)self != 0))) {
                        f64 v6 = At<f64>(G_71013BF308, 0);
                        m18 = vreinterpretq_f32_f64(vsetq_lane_f64(v6, vdupq_n_f64(0), 0));
                        m19 = 0.0f;
                    } else {
                        m15 = m0;
                        m16 = m2;
                        m18 = m15;
                        m19 = m16;
                    }
                    m21 = m18;
                    m22 = m19;
                }
                m24 = m21;
                m25 = m22;
            } else {
                f64 v8 = At<f64>(G_71013BF308, 0);
                m24 = vreinterpretq_f32_f64(vsetq_lane_f64(v8, vdupq_n_f64(0), 0));
                m25 = 0.0f;
            }
            m27 = m24;
            m29 = m25;
        } else {
            v4f t15 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m2, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
            v4f t16 = vcombine_f32(vget_low_f32(vmulq_f32(m0, m0)), vdup_n_f32(0));
            v4f t17 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t15), 0), vreinterpretq_u64_f32(m0), 1));
            v4f t18 = vcombine_f32(vget_low_f32(vmulq_f32(t15, t15)), vdup_n_f32(0));
            v4f t19 = vcombine_f32(vget_low_f32(vaddq_f32(t18, t16)), vdup_n_f32(0));
            v4f t20 = vcombine_f32(vpadd_f32(vget_low_f32(t19), vget_low_f32(t19)), vdup_n_f32(0));
            v4f t21 = vcombine_f32(vget_low_f32(vrsqrteq_f32(t20)), vdup_n_f32(0));
            v4f t22 = vcombine_f32(vget_low_f32(vmulq_f32(t21, t21)), vdup_n_f32(0));
            v4f t23 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t20, t22)), vdup_n_f32(0));
            v4f t24 = vcombine_f32(vget_low_f32(vmulq_f32(t21, t23)), vdup_n_f32(0));
            v4f t25 = vcombine_f32(vget_low_f32(vmulq_f32(t24, t24)), vdup_n_f32(0));
            v4f t26 = vcombine_f32(vget_low_f32(vrsqrtsq_f32(t20, t25)), vdup_n_f32(0));
            v4f t27 = vcombine_f32(vget_low_f32(vmulq_f32(t24, t26)), vdup_n_f32(0));
            v4f t28 = vmulxq_laneq_f32(t17, t27, 0);
            f32 t29 = vgetq_lane_f32(t28, 2);
            m27 = t28;
            m29 = t29;
        }
        m32 = m27;
        m34 = m29;
    }
    f32 t30 = vgetq_lane_f32(m32, 1);
    return {vgetq_lane_f32(m32, 0), t30, m34};
}
