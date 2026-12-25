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
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BEA1C[] __asm__("g_71013BEA1C") __attribute__((aligned(4)));

struct Obj8C6C00 {
    u8 mPad0[0x1EC];
    f32 mUnk1EC;  // 0x1EC
    f32 mUnk1F0;  // 0x1F0
    f32 mUnk1F4;  // 0x1F4
};

Floats3f Fn_71008C6C00(Obj8C6C00* self, u8* a1) __asm__("Fn_71008C6C00");

// 0x71008C6C00
Floats3f Fn_71008C6C00(Obj8C6C00* self, u8* a1) {
    f32 v0 = At<f32>(a1, 0x18);
    f32 t0 = __builtin_fabsf(v0);
    f32 v1 = At<f32>(G_71013BEA1C, 0);
    v4f m16;
    f32 m17;
    f32 m18;
    void* m21;
    if (t0 >= v1) {
        f32 v2 = self->mUnk1F0;
        f32 v3 = self->mUnk1F4;
        f32 v4 = self->mUnk1EC;
        m16 = vsetq_lane_f32(v4, vdupq_n_f32(0), 0);
        m17 = v2;
        m18 = v3;
        m21 = self;
    } else {
        f32 v5 = At<f32>(a1, 0x8);
        u32 t1 = __builtin_bit_cast(u32, v5);
        v4f m9;
        f32 m10;
        f32 m11;
        if ((u32)(0x7F800000u & (u32)~t1) == 0) {
            m9 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
            m10 = 0.0f;  // cold
            m11 = 0.0f;  // cold
        } else {
            f32 v6 = At<f32>(a1, 0x28);
            u32 t2 = __builtin_bit_cast(u32, v6);
            v4f m4;
            f32 m5;
            f32 m6;
            if ((u32)(0x7F800000u & (u32)~t2) == 0) {
                m4 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));  // cold
                m5 = 0.0f;  // cold
                m6 = 0.0f;  // cold
            } else {
                f32 v7 = At<f32>(G_71013BE960, 0);
                f32 t3 = __builtin_elementwise_fma(v5, v5, 0.0f);
                f32 t4 = __builtin_elementwise_fma(v6, v6, t3);
                v4f m0;
                f32 m1;
                f32 m2;
                if (!(t4 >= v7)) {
                    m0 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull)));
                    m1 = 0.0f;
                    m2 = 0.0f;
                } else {
                    f64 t5 = __builtin_bit_cast(f64, (u64)t2);
                    v4f t6 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v5, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                    v4f t7 = vcombine_f32(vmul_f32(vget_low_f32(t6), vget_low_f32(t6)), vdup_n_f32(0));
                    v4f t8 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t5, vdupq_n_f64(0), 0))), 0), vreinterpretq_u64_f32(t6), 1));
                    v4f t9 = vcombine_f32(vmul_f32(vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t5, vdupq_n_f64(0), 0))), vget_low_f32(vreinterpretq_f32_f64(vsetq_lane_f64(t5, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                    v4f t10 = vcombine_f32(vget_low_f32(vaddq_f32(t9, t7)), vdup_n_f32(0));
                    v4f t11 = vcombine_f32(vpadd_f32(vget_low_f32(t10), vget_low_f32(t10)), vdup_n_f32(0));
                    v4f t12 = vcombine_f32(vrsqrte_f32(vget_low_f32(t11)), vdup_n_f32(0));
                    v4f t13 = vcombine_f32(vmul_f32(vget_low_f32(t12), vget_low_f32(t12)), vdup_n_f32(0));
                    v4f t14 = vcombine_f32(vrsqrts_f32(vget_low_f32(t11), vget_low_f32(t13)), vdup_n_f32(0));
                    v4f t15 = vcombine_f32(vmul_f32(vget_low_f32(t12), vget_low_f32(t14)), vdup_n_f32(0));
                    v4f t16 = vcombine_f32(vmul_f32(vget_low_f32(t15), vget_low_f32(t15)), vdup_n_f32(0));
                    v4f t17 = vcombine_f32(vrsqrts_f32(vget_low_f32(t11), vget_low_f32(t16)), vdup_n_f32(0));
                    v4f t18 = vcombine_f32(vmul_f32(vget_low_f32(t15), vget_low_f32(t17)), vdup_n_f32(0));
                    v4f t19 = vmulxq_laneq_f32(t8, t18, 0);
                    f32 t20 = vgetq_lane_f32(t19, 2);
                    f32 t21 = vgetq_lane_f32(t19, 1);
                    m0 = t19;
                    m1 = t21;
                    m2 = t20;
                }
                m4 = m0;
                m5 = m1;
                m6 = m2;
            }
            m9 = m4;
            m10 = m5;
            m11 = m6;
        }
        m16 = m9;
        m17 = m10;
        m18 = m11;
        m21 = self;
    }
    return {vgetq_lane_f32(m16, 0), m17, m18};
}

