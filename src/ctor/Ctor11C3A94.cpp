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
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));

struct Obj11C3A94 {
    u8 mData[1];
};

Floats4f Init11C3A94(Obj11C3A94* self, u8* a1, u8* a2);

// 0x71011C3A94
Floats4f Init11C3A94(Obj11C3A94* self, u8* a1, u8* a2) {
    u64 v0 = At<u64>(a1, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x18);
    u64 r0 = ((u64 (*)(void*))v1)(a1);
    u64 v2 = At<u64>((void*)r0, 0x38);
    f32 v3 = At<f32>((void*)v2, 0x8);
    u32 t0 = __builtin_bit_cast(u32, v3);
    f32 m18;
    v4f m20;
    f32 m22;
    if ((u32)(0x7F800000u & (u32)~t0) == 0) {
        m18 = 0.0f;  // cold
        m20 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
        m22 = 0.0f;  // cold
    } else {
        f32 v4 = At<f32>((void*)v2, 0x18);
        u32 t1 = __builtin_bit_cast(u32, v4);
        f32 m11;
        v4f m13;
        f32 m15;
        if ((u32)(0x7F800000u & (u32)~t1) == 0) {
            m11 = 0.0f;  // cold
            m13 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
            m15 = 0.0f;  // cold
        } else {
            f32 v5 = At<f32>((void*)v2, 0x28);
            u32 t2 = __builtin_bit_cast(u32, v5);
            f32 m5;
            v4f m7;
            f32 m9;
            if ((u32)(0x7F800000u & (u32)~t2) == 0) {
                m5 = 0.0f;  // cold
                m7 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
                m9 = 0.0f;  // cold
            } else {
                f32 t3 = v4 * v4;
                f32 t4 = __builtin_elementwise_fma(v3, v3, t3);
                f32 t5 = __builtin_elementwise_fma(v5, v5, t4);
                f32 v6 = At<f32>(G_71013BE960, 0);
                f32 m0;
                v4f m2;
                f32 m4;
                if (!(t5 >= v6)) {
                    m0 = 0.0f;
                    m2 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m4 = 0.0f;
                } else {
                    v4f t6 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v4, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(v3, vdupq_n_f32(0), 0), 1);
                    f64 t7 = __builtin_bit_cast(f64, (u64)t2);
                    v4f t8 = vcombine_f32(vmul_f32(vget_low_f32(t6), vget_low_f32(t6)), vdup_n_f32(0));
                    v4f t9 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t7, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t6), 1));
                    v4f t10 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t7, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t7, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t11 = vcombine_f32(vget_low_f32(vaddq_f32(t10, t8)), vdup_n_f32(0));
                    v4f t12 = vcombine_f32(vpadd_f32(vget_low_f32(t11), vget_low_f32(t11)), vdup_n_f32(0));
                    v4f t13 = vcombine_f32(vrsqrte_f32(vget_low_f32(t12)), vdup_n_f32(0));
                    v4f t14 = vcombine_f32(vmul_f32(vget_low_f32(t13), vget_low_f32(t13)), vdup_n_f32(0));
                    v4f t15 = vcombine_f32(vrsqrts_f32(vget_low_f32(t12), vget_low_f32(t14)), vdup_n_f32(0));
                    v4f t16 = vcombine_f32(vmul_f32(vget_low_f32(t13), vget_low_f32(t15)), vdup_n_f32(0));
                    v4f t17 = vcombine_f32(vmul_f32(vget_low_f32(t16), vget_low_f32(t16)), vdup_n_f32(0));
                    v4f t18 = vcombine_f32(vrsqrts_f32(vget_low_f32(t12), vget_low_f32(t17)), vdup_n_f32(0));
                    v4f t19 = vcombine_f32(vmul_f32(vget_low_f32(t16), vget_low_f32(t18)), vdup_n_f32(0));
                    v4f t20 = vmulxq_laneq_f32(t9, t19, 0);
                    f32 t21 = vgetq_lane_f32(t20, 2);
                    f32 t22 = vgetq_lane_f32(t20, 1);
                    m0 = t22;
                    m2 = t20;
                    m4 = t21;
                }
                m5 = m0;
                m7 = m2;
                m9 = m4;
            }
            m11 = m5;
            m13 = m7;
            m15 = m9;
        }
        m18 = m11;
        m20 = m13;
        m22 = m15;
    }
    f32 v7 = At<f32>(a2, 0x0);
    f32 v8 = At<f32>(a2, 0x4);
    f32 t23 = m18 * v8;
    f32 v9 = At<f32>(a2, 0x8);
    f32 t24 = __builtin_elementwise_fma(v7, vgetq_lane_f32(m20, 0), t23);
    f32 t25 = __builtin_elementwise_fma(v9, m22, t24);
    f32 t26 = vgetq_lane_f32(m20, 0) * t25;
    f32 t27 = m18 * t25;
    f32 t28 = m22 * t25;
    f32 t29 = v7 - t26;
    f32 t30 = v8 - t27;
    At<f32>(a2, 0x0) = t29;
    At<f32>(a2, 0x4) = t30;
    f32 t31 = v9 - t28;
    At<f32>(a2, 0x8) = t31;
    return {t31, t29, t26, v8};
}
