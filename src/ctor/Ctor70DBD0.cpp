// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats4f {
    f32 f0, f1, f2, f3;
};

struct Obj70DBD0 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
};

Floats4f Fn_710070DBD0(Obj70DBD0* self) __asm__("Fn_710070DBD0");

// 0x710070DBD0
Floats4f Fn_710070DBD0(Obj70DBD0* self) {
    f32 v0 = self->mUnk08;
    f32 v3 = self->mUnk04;
    f32 v1 = self->mUnk0C;
    v4f t0 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    f32 t1 = v1 - v3;
    f32 t2 = v0 - (f32)(self->mUnk00);
    f32 m0;
    if (!(t2 > 0.0f)) {
        m0 = 0.0f;  // cold
    } else {
        v4f t3 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t2, vdupq_n_f32(0), 0), 0), t0, 0);
        v4f t4 = vcombine_f32(vrecpe_f32(vget_low_f32(t3)), vdup_n_f32(0));
        v4f t5 = vcombine_f32(vrecps_f32(vget_low_f32(t4), vget_low_f32(t3)), vdup_n_f32(0));
        v4f t6 = vcombine_f32(vmul_f32(vget_low_f32(t4), vget_low_f32(t5)), vdup_n_f32(0));
        v4f t7 = vcombine_f32(vrecps_f32(vget_low_f32(t6), vget_low_f32(t3)), vdup_n_f32(0));  // cold
        m0 = vgetq_lane_f32(vcombine_f32(vmul_f32(vget_low_f32(t6), vget_low_f32(t7)), vdup_n_f32(0)), 0);  // cold
    }
    f32 m3;
    if (!(t1 > 0.0f)) {
        m3 = 0.0f;
    } else {
        v4f t9 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1, vdupq_n_f32(0), 0), 0), t0, 0);
        v4f t10 = vcombine_f32(vrecpe_f32(vget_low_f32(t9)), vdup_n_f32(0));
        v4f t11 = vcombine_f32(vrecps_f32(vget_low_f32(t10), vget_low_f32(t9)), vdup_n_f32(0));
        v4f t12 = vcombine_f32(vmul_f32(vget_low_f32(t10), vget_low_f32(t11)), vdup_n_f32(0));
        v4f t13 = vcombine_f32(vrecps_f32(vget_low_f32(t12), vget_low_f32(t9)), vdup_n_f32(0));
        m3 = vgetq_lane_f32(vcombine_f32(vmul_f32(vget_low_f32(t12), vget_low_f32(t13)), vdup_n_f32(0)), 0);
    }
    auto rhs = m0;
    auto lhs = (f32)(self->mUnk00);
    return {(-(lhs * rhs)), -(v3 * m3), m0, m3};
}
