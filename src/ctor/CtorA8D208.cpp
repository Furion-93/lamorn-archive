// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include <arm_neon.h>

#include "types.h"
typedef float32x4_t v4f;

extern const f64 G_71013BF2E0 __asm__("g_71013BF2E0");

struct ObjA8D208 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
};

f32 Fn_7100A8D208(ObjA8D208* self) __asm__("Fn_7100A8D208");

// 0x7100A8D208
f32 Fn_7100A8D208(ObjA8D208* self) {
    f32 t0 = self->mUnk0C - self->mUnk00;
    f32 t1 = self->mUnk10 - self->mUnk04;
    f32 t2 = self->mUnk14 - self->mUnk08;
    [[gnu::nodebug]] f32 t3 = t1 * t1;
    f32 t6 = __builtin_elementwise_fma(t2, t2, __builtin_elementwise_fma(t0, t0, t3)) * 0.25f;
    if (!(t6 > 0.0f)) {
        return 0.0f;  // cold
    }
    v4f t7 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    f64 v6 = G_71013BF2E0;
    v4f t8 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t6, vdupq_n_f32(0), 0), 0), t7, 0);
    v4f t9 = vcombine_f32(vget_low_f32(vmaxq_f32(t8, vreinterpretq_f32_f64(vsetq_lane_f64(v6, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
    v4f t10 = vcombine_f32(vrsqrte_f32(vget_low_f32(t9)), vdup_n_f32(0));
    v4f t11 = vcombine_f32(vmul_f32(vget_low_f32(t10), vget_low_f32(t10)), vdup_n_f32(0));
    v4f t12 = vcombine_f32(vrsqrts_f32(vget_low_f32(t9), vget_low_f32(t11)), vdup_n_f32(0));
    v4f t13 = vcombine_f32(vmul_f32(vget_low_f32(t10), vget_low_f32(t12)), vdup_n_f32(0));
    v4f t14 = vcombine_f32(vmul_f32(vget_low_f32(t13), vget_low_f32(t13)), vdup_n_f32(0));
    v4f t15 = vcombine_f32(vrsqrts_f32(vget_low_f32(t9), vget_low_f32(t14)), vdup_n_f32(0));
    return t6 * vgetq_lane_f32(vcombine_f32(vmul_f32(vget_low_f32(t13), vget_low_f32(t15)), vdup_n_f32(0)), 0);
}
