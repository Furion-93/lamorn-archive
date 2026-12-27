// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include <arm_neon.h>

#include "types.h"
#include "util/RawMemory.h"
typedef float32x4_t v4f;

struct Floats4f {
    f32 f0, f1, f2, f3;
};

extern u8 kRsqrtMin[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));

struct Obj136F040 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
};

Floats4f Get136F040(Obj136F040* self, u8* a1);

// 0x710136F040
Floats4f Get136F040(Obj136F040* self, u8* a1) {
    f32 v0 = At<f32>(a1, 0);
    f32 v1 = At<f32>(a1, 0x4);
    f32 v2 = self->mUnk00;
    f32 t0 = v1 - self->mUnk04;
    f32 v4 = self->mUnk08;
    f32 t1 = v0 - v2;
    f32 v5 = At<f32>(a1, 0x8);
    f32 t2 = v5 - v4;
    f32 t4 = __builtin_elementwise_fma(t0, t0, t1 * t1);
    f32 t5 = __builtin_elementwise_fma(t2, t2, t4);
    f32 m0;
    f32 m3;
    if (!(t5 > 0.0f)) {
        m0 = -7.0f;  // cold
        m3 = v4;  // cold
    } else {
        v4f t6 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        f64 v6 = At<f64>(kRsqrtMin, 0);
        v4f t7 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t5, vdupq_n_f32(0), 0), 0), t6, 0);
        v4f t8 =
            vcombine_f32(vget_low_f32(vmaxq_f32(t7,
                                                vreinterpretq_f32_f64(vsetq_lane_f64(v6, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t9 = vcombine_f32(vrsqrte_f32(vget_low_f32(t8)), vdup_n_f32(0));
        v4f t10 = vcombine_f32(vmul_f32(vget_low_f32(t9), vget_low_f32(t9)), vdup_n_f32(0));
        v4f t11 = vcombine_f32(vrsqrts_f32(vget_low_f32(t8), vget_low_f32(t10)), vdup_n_f32(0));
        v4f t12 = vcombine_f32(vmul_f32(vget_low_f32(t9), vget_low_f32(t11)), vdup_n_f32(0));
        v4f t13 = vcombine_f32(vmul_f32(vget_low_f32(t12), vget_low_f32(t12)), vdup_n_f32(0));
        v4f t14 = vcombine_f32(vrsqrts_f32(vget_low_f32(t8), vget_low_f32(t13)), vdup_n_f32(0));
        v4f t15 = vcombine_f32(vmul_f32(vget_low_f32(t12), vget_low_f32(t14)), vdup_n_f32(0));
        f32 t16 = t5 * vgetq_lane_f32(t15, 0);
        f32 t17 = t16 + -7.0f;
        m0 = t17;
        m3 = vgetq_lane_f32(t13, 0);
    }
    f32 t18 = m0 / 3.0f;
    f32 t20 = (m0 >= 0.0f) ? (t18 + 1.0f) : 1.0f;
    f32 t21 = t20 + -10.0f;
    f32 t22 = (t21 >= 0.0f) ? 10.0f : t20;
    return {t22, 10.0f, 1.0f, m3};
}
