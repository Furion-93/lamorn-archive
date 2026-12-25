// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BE8B0 __asm__("g_71013BE8B0");
extern const f32 G_71013BE960 __asm__("g_71013BE960");
extern const f32 G_71013BE978 __asm__("g_71013BE978");

struct ObjF4F5EC {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x40];
    u32 mUnk68;  // 0x68
};

u32 Fn_7100F4F5EC(ObjF4F5EC* self, f32 f0, f32 f1, f32 f2, f32 f3) __asm__("Fn_7100F4F5EC");

// 0x7100F4F5EC
u32 Fn_7100F4F5EC(ObjF4F5EC* self, f32 f0, f32 f1, f32 f2, f32 f3) {
    u32 v0 = self->mUnk68;
    u32 t0 = (u32)(v0 & 0xFFFFFFFEu);
    if (t0 != 0x2u) {
        return 0x0;
    } else {
        u64 v1 = self->mUnk20;
        u64 v2 = At<u64>((void*)v1, 0x38);
        f32 v3 = At<f32>((void*)v2, 0x4);
        u32 t1 = __builtin_bit_cast(u32, v3);
        f32 m19;
        v4f m21;
        v4f m22;
        if ((u32)(0x7F800000u & (u32)~t1) == 0) {
            m19 = 0.0f;
            m21 = vsetq_lane_f32(f2, vdupq_n_f32(0), 0);
            m22 = vsetq_lane_f32(f3, vdupq_n_f32(0), 0);
        } else {
            f32 v4 = At<f32>((void*)v2, 0x14);
            u32 t2 = __builtin_bit_cast(u32, v4);
            f32 m11;
            v4f m13;
            v4f m14;
            if ((u32)(0x7F800000u & (u32)~t2) == 0) {
                m11 = 0.0f;
                m13 = vsetq_lane_f32(v4, vdupq_n_f32(0), 0);
                m14 = vsetq_lane_f32(f3, vdupq_n_f32(0), 0);
            } else {
                f32 v5 = At<f32>((void*)v2, 0x24);
                u32 t3 = __builtin_bit_cast(u32, v5);
                f32 m4;
                v4f m6;
                v4f m7;
                if ((u32)(0x7F800000u & (u32)~t3) == 0) {
                    m4 = 0.0f;
                    m6 = vsetq_lane_f32(v4, vdupq_n_f32(0), 0);
                    m7 = vsetq_lane_f32(v5, vdupq_n_f32(0), 0);
                } else {
                    f32 t4 = v4 * v4;
                    f32 t5 = __builtin_elementwise_fma(v3, v3, t4);
                    f32 v6 = G_71013BE960;
                    f32 t6 = __builtin_elementwise_fma(v5, v5, t5);
                    f32 m0;
                    v4f m2;
                    v4f m3;
                    if (!(t6 >= v6)) {
                        m0 = 0.0f;
                        m2 = vsetq_lane_f32(v4, vdupq_n_f32(0), 0);
                        m3 = vsetq_lane_f32(t6, vdupq_n_f32(0), 0);
                    } else {
                        v4f t7 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v4, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(v3, vdupq_n_f32(0), 0), 1);
                        f64 t8 = __builtin_bit_cast(f64, (u64)t3);
                        v4f t9 = vcombine_f32(vmul_f32(vget_low_f32(t7), vget_low_f32(t7)), vdup_n_f32(0));
                        v4f t10 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t8, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t7), 1));
                        v4f t11 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t8, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t8, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                        v4f t12 = vcombine_f32(vget_low_f32(vaddq_f32(t11, t9)), vdup_n_f32(0));
                        v4f t13 = vcombine_f32(vpadd_f32(vget_low_f32(t12), vget_low_f32(t12)), vdup_n_f32(0));
                        v4f t14 = vcombine_f32(vrsqrte_f32(vget_low_f32(t13)), vdup_n_f32(0));
                        v4f t15 = vcombine_f32(vmul_f32(vget_low_f32(t14), vget_low_f32(t14)), vdup_n_f32(0));
                        v4f t16 = vcombine_f32(vrsqrts_f32(vget_low_f32(t13), vget_low_f32(t15)), vdup_n_f32(0));
                        v4f t17 = vcombine_f32(vmul_f32(vget_low_f32(t14), vget_low_f32(t16)), vdup_n_f32(0));
                        v4f t18 = vcombine_f32(vmul_f32(vget_low_f32(t17), vget_low_f32(t17)), vdup_n_f32(0));
                        v4f t19 = vcombine_f32(vrsqrts_f32(vget_low_f32(t13), vget_low_f32(t18)), vdup_n_f32(0));
                        v4f t20 = vcombine_f32(vmul_f32(vget_low_f32(t17), vget_low_f32(t19)), vdup_n_f32(0));
                        v4f t21 = vmulxq_laneq_f32(t10, t20, 0);
                        f32 t22 = vgetq_lane_f32(t21, 1);
                        m0 = t22;
                        m2 = t10;
                        m3 = t18;
                    }
                    m4 = m0;
                    m6 = m2;
                    m7 = m3;
                }
                m11 = m4;
                m13 = m6;
                m14 = m7;
            }
            m19 = m11;
            m21 = m13;
            m22 = m14;
        }
        f32 v7 = G_71013BE978;
        f32 v8 = G_71013BE8B0;
        u32 t23 = (u32)((!(m19 <= v7)) ? 1 : 0);
        u32 t24 = (u32)((m19 >= v8) ? t23 : 0x0u + 1);
        u32 t25 = (u32)((!(m19 < v8)) ? 0x0u : t24);
        return t25;
    }
}
