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

extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));

struct ObjB0C86C {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
};

Floats4f GetB0C86C(ObjB0C86C* self, u8* a1, f32 f0);

// 0x7100B0C86C
Floats4f GetB0C86C(ObjB0C86C* self, u8* a1, f32 f0) {
    f32 v0 = self->mUnk00;
    f32 v1 = self->mUnk04;
    f32 v2 = At<f32>(a1, 0x0);
    f32 v3 = At<f32>(a1, 0x4);
    f32 t0 = v1 * v3;
    f32 v4 = self->mUnk08;
    f32 v5 = self->mUnk0C;
    f32 t1 = __builtin_elementwise_fma(v0, v2, t0);
    f32 v6 = At<f32>(a1, 0x8);
    f32 v7 = At<f32>(a1, 0xC);
    f32 t2 = __builtin_elementwise_fma(v4, v6, t1);
    f32 t3 = __builtin_elementwise_fma(v5, v7, t2);
    f32 m0;
    f32 m3;
    f32 m2;
    f32 m1;
    if (t3 < 0.0f) {
        f32 t4 = -(v2);  // cold
        f32 t5 = -(v3);  // cold
        f32 t6 = -(v6);  // cold
        f32 t7 = -(v7);  // cold
        m0 = t4;  // cold
        m3 = t5;  // cold
        m2 = t6;  // cold
        m1 = t7;  // cold
    } else {
        m0 = v2;
        m3 = v3;
        m2 = v6;
        m1 = v7;
    }
    f32 t8 = m0 - v0;
    f32 t9 = m3 - v1;
    f32 t10 = m2 - v4;
    f32 t11 = m1 - v5;
    f32 t12 = __builtin_elementwise_fma(f0, t8, v0);
    f32 t13 = __builtin_elementwise_fma(f0, t9, v1);
    f32 t14 = __builtin_elementwise_fma(f0, t10, v4);
    f32 t15 = __builtin_elementwise_fma(f0, t11, v5);
    v4f t16 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    f32 t17 = t13 * t13;
    f32 t18 = __builtin_elementwise_fma(t12, t12, t17);
    f32 t19 = __builtin_elementwise_fma(t14, t14, t18);
    f32 t20 = __builtin_elementwise_fma(t15, t15, t19);
    v4f t21 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t20, vdupq_n_f32(0), 0), 0), t16, 0);
    f64 v8 = At<f64>(G_71013BF2E0, 0);
    v4f t22 = vcombine_f32(vget_low_f32(vmaxq_f32(t21, vreinterpretq_f32_f64(vsetq_lane_f64(v8, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    v4f t23 = vcombine_f32(vrsqrte_f32(vget_low_f32(t22)), vdup_n_f32(0));
    v4f t24 = vcombine_f32(vmul_f32(vget_low_f32(t23), vget_low_f32(t23)), vdup_n_f32(0));
    v4f t25 = vcombine_f32(vrsqrts_f32(vget_low_f32(t22), vget_low_f32(t24)), vdup_n_f32(0));
    v4f t26 = vcombine_f32(vmul_f32(vget_low_f32(t23), vget_low_f32(t25)), vdup_n_f32(0));
    v4f t27 = vcombine_f32(vmul_f32(vget_low_f32(t26), vget_low_f32(t26)), vdup_n_f32(0));
    v4f t28 = vcombine_f32(vrsqrts_f32(vget_low_f32(t22), vget_low_f32(t27)), vdup_n_f32(0));
    v4f t29 = vcombine_f32(vmul_f32(vget_low_f32(t26), vget_low_f32(t28)), vdup_n_f32(0));
    f32 t30 = t12 * vgetq_lane_f32(t29, 0);
    f32 t31 = t13 * vgetq_lane_f32(t29, 0);
    f32 t32 = t14 * vgetq_lane_f32(t29, 0);
    f32 t33 = t15 * vgetq_lane_f32(t29, 0);
    return {t30, t31, t32, t33};
}
