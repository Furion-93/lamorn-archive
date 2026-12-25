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

extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));

struct Obj80E650 {
    f32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    f32 mUnk08;  // 0x08
};

Floats4f Get80E650(Obj80E650* self, u8* a1, u32 a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6);

// 0x710080E650
Floats4f Get80E650(Obj80E650* self, u8* a1, u32 a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6) {
    f32 v0 = self->mUnk00;
    f32 v1 = At<f32>(a1, 0x0);
    f32 t0 = v0 - v1;
    f32 v2 = self->mUnk08;
    f32 v3 = At<f32>(a1, 0x8);
    f32 t1 = v2 - v3;
    f32 t2 = t0 * t0;
    f32 t3 = __builtin_elementwise_fma(t1, t1, t2);
    f32 m2;
    if (!(t3 > 0.0f)) {
        m2 = 0.0f;  // cold
    } else {
        v4f t4 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        f64 v4 = At<f64>(G_71013BF2E0, 0);
        v4f t5 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t3, vdupq_n_f32(0), 0), 0), t4, 0);
        v4f t6 = vcombine_f32(vget_low_f32(vmaxq_f32(t5, vreinterpretq_f32_f64(vsetq_lane_f64(v4, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t7 = vcombine_f32(vrsqrte_f32(vget_low_f32(t6)), vdup_n_f32(0));
        v4f t8 = vcombine_f32(vmul_f32(vget_low_f32(t7), vget_low_f32(t7)), vdup_n_f32(0));
        v4f t9 = vcombine_f32(vrsqrts_f32(vget_low_f32(t6), vget_low_f32(t8)), vdup_n_f32(0));
        v4f t10 = vcombine_f32(vmul_f32(vget_low_f32(t7), vget_low_f32(t9)), vdup_n_f32(0));
        v4f t11 = vcombine_f32(vmul_f32(vget_low_f32(t10), vget_low_f32(t10)), vdup_n_f32(0));
        v4f t12 = vcombine_f32(vrsqrts_f32(vget_low_f32(t6), vget_low_f32(t11)), vdup_n_f32(0));
        v4f t13 = vcombine_f32(vmul_f32(vget_low_f32(t10), vget_low_f32(t12)), vdup_n_f32(0));
        f32 t14 = t3 * vgetq_lane_f32(t13, 0);
        m2 = t14;
    }
    f32 t15 = f1 - f2;
    f32 v5 = At<f32>(G_71013BEEAC, 0);
    f32 t16 = (t15 >= 0.0f) ? f2 : f1;
    f32 t17 = (t15 >= 0.0f) ? f1 : f2;
    f32 t18 = __builtin_fabsf(t17 - t16);
    f32 m3;
    f32 m5;
    if (t18 < v5) {
        m3 = 1.0f;  // cold
        m5 = t18;  // cold
    } else {
        f32 t19 = t16 - m2;
        f32 t20 = t17 - t16;
        f32 t21 = (t19 >= 0.0f) ? t16 : m2;
        f32 t22 = t21 - t17;
        f32 t23 = (t22 >= 0.0f) ? t17 : t21;
        f32 t24 = t23 - t16;
        f32 t25 = t24 / t20;
        m3 = t25;
        m5 = t20;
    }
    f32 t26 = m3 * f5;
    f32 m8;
    f32 m9;
    f32 m10;
    if (t26 < f0) {
        m8 = t26;
        m9 = m5;
        m10 = f3;
    } else {
        f32 t27 = f3 + f4;
        f32 t28 = 0.0f - t27;
        f32 t29 = (t28 >= 0.0f) ? 0.0f : t27;
        f32 t30 = t29 + -20.0f;
        f32 t31 = t29 / 20.0f;
        f32 t32 = (t30 >= 0.0f) ? 1.0f : t31;
        f32 t33 = t32 * f6;
        f32 t34 = t33 + f0;
        f32 t35 = t34 - t26;
        f32 t36 = (t35 >= 0.0f) ? t26 : t34;
        m8 = t36;
        m9 = t35;
        m10 = 1.0f;
    }
    f32 t37 = ((u32)((u32)a2 & 0x1u) != 0) ? m8 : 1.0f;
    return {t37, m8, m9, m10};
}
