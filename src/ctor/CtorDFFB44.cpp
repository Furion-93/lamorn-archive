// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats4f {
    f32 f0, f1, f2, f3;
};


struct ObjDFFB44 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
};

Floats4f Fn_7100DFFB44(ObjDFFB44* self) __asm__("Fn_7100DFFB44");

// 0x7100DFFB44
Floats4f Fn_7100DFFB44(ObjDFFB44* self) {
    v4f t0 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    f32 v0 = self->mUnk00;
    v4f t1 = vsetq_lane_f32(v0, t0, 0);
    v4f t2 = vcombine_f32(vrecpe_f32(vget_low_f32(t1)), vdup_n_f32(0));
    v4f t3 = vcombine_f32(vrecps_f32(vget_low_f32(t2), vget_low_f32(t1)), vdup_n_f32(0));
    v4f t4 = vcombine_f32(vmul_f32(vget_low_f32(t2), vget_low_f32(t3)), vdup_n_f32(0));
    v4f t5 = vcombine_f32(vrecps_f32(vget_low_f32(t4), vget_low_f32(t1)), vdup_n_f32(0));
    v4f t6 = vcombine_f32(vmul_f32(vget_low_f32(t4), vget_low_f32(t5)), vdup_n_f32(0));
    f32 v1 = self->mUnk08;
    v4f t7 = vsetq_lane_f32(v1, t0, 0);
    f32 v2 = self->mUnk04;
    v4f t8 = vsetq_lane_f32(v2, t0, 0);
    v4f t9 = vcombine_f32(vrecpe_f32(vget_low_f32(t8)), vdup_n_f32(0));
    v4f t10 = vcombine_f32(vrecps_f32(vget_low_f32(t9), vget_low_f32(t8)), vdup_n_f32(0));
    v4f t11 = vcombine_f32(vmul_f32(vget_low_f32(t9), vget_low_f32(t10)), vdup_n_f32(0));
    v4f t12 = vcombine_f32(vrecps_f32(vget_low_f32(t11), vget_low_f32(t8)), vdup_n_f32(0));
    v4f t13 = vcombine_f32(vmul_f32(vget_low_f32(t11), vget_low_f32(t12)), vdup_n_f32(0));
    v4f t14 = vcombine_f32(vrecpe_f32(vget_low_f32(t7)), vdup_n_f32(0));
    v4f t15 = vcombine_f32(vrecps_f32(vget_low_f32(t14), vget_low_f32(t7)), vdup_n_f32(0));
    v4f t16 = vcombine_f32(vmul_f32(vget_low_f32(t14), vget_low_f32(t15)), vdup_n_f32(0));
    v4f t17 = vcombine_f32(vrecps_f32(vget_low_f32(t16), vget_low_f32(t7)), vdup_n_f32(0));
    v4f t18 = vcombine_f32(vmul_f32(vget_low_f32(t16), vget_low_f32(t17)), vdup_n_f32(0));
    return {vgetq_lane_f32(t6, 0), vgetq_lane_f32(t13, 0), vgetq_lane_f32(t18, 0), vgetq_lane_f32(t16, 0)};
}
