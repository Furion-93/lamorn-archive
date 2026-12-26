// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include <arm_neon.h>

#include "types.h"
#include "util/RawMemory.h"
typedef float32x4_t v4f;

struct Floats3f {
    f32 f0, f1, f2;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

extern u8 kRsqrtMin[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
Floats3f AttachPoint571368(u64, u64) __asm__("_Z17AttachPoint571368RK8Xf571368i");

struct ObjCCD870 {
    u8 mPad00[0x110];
    u32 mUnk110;  // 0x110
    u8 mPad114[0x128];
    f32 mUnk23C;  // 0x23C
    f32 mUnk240;  // 0x240
    f32 mUnk244;  // 0x244
};

Floats4f GetCCD870(ObjCCD870* self, u64 a1, f32 f0, f32 f1, f32 f2, f32 f3);

// 0x7100CCD870
Floats4f GetCCD870(ObjCCD870* self, u64 a1, f32 f0, f32 f1, f32 f2, f32 f3) {
    Floats3f r0 = AttachPoint571368(a1, (u64)self->mUnk110);
    f32 t0 = r0.f0 - self->mUnk23C;
    f32 t1 = r0.f1 - self->mUnk240;
    f32 v3 = self->mUnk244;
    f32 t2 = t0 * t0;
    f32 t3 = r0.f2 - v3;
    f32 t5 = __builtin_elementwise_fma(t3, t3, __builtin_elementwise_fma(t1, t1, t2));
    f32 m0;
    v4f m1;
    v4f m2;
    v4f m3;
    if (!(t5 > 0.0f)) {
        m0 = 0.0f;  // cold
        m1 = vsetq_lane_f32(t1, vdupq_n_f32(0), 0);  // cold
        m2 = vsetq_lane_f32(t3, vdupq_n_f32(0), 0);  // cold
        m3 = vsetq_lane_f32(v3, vdupq_n_f32(0), 0);  // cold
    } else {
        v4f t6 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
        f64 v4 = At<f64>(kRsqrtMin, 0);
        v4f t7 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t5, vdupq_n_f32(0), 0), 0), t6, 0);
        v4f t8 = vcombine_f32(vget_low_f32(vmaxq_f32(t7, vreinterpretq_f32_f64(vsetq_lane_f64(v4, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
        v4f t9 = vcombine_f32(vrsqrte_f32(vget_low_f32(t8)), vdup_n_f32(0));
        v4f t10 = vcombine_f32(vmul_f32(vget_low_f32(t9), vget_low_f32(t9)), vdup_n_f32(0));
        v4f t11 = vcombine_f32(vrsqrts_f32(vget_low_f32(t8), vget_low_f32(t10)), vdup_n_f32(0));
        v4f t12 = vcombine_f32(vmul_f32(vget_low_f32(t9), vget_low_f32(t11)), vdup_n_f32(0));
        v4f t13 = vcombine_f32(vmul_f32(vget_low_f32(t12), vget_low_f32(t12)), vdup_n_f32(0));
        v4f t14 = vcombine_f32(vrsqrts_f32(vget_low_f32(t8), vget_low_f32(t13)), vdup_n_f32(0));
        v4f t15 = vcombine_f32(vmul_f32(vget_low_f32(t12), vget_low_f32(t14)), vdup_n_f32(0));
        m0 = t5 * vgetq_lane_f32(t15, 0);
        m1 = t15;
        m2 = t12;
        m3 = t13;
    }
    return {m0, vgetq_lane_f32(m1, 0), vgetq_lane_f32(m2, 0), vgetq_lane_f32(m3, 0)};
}
