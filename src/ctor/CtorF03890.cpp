// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjF03890 {
    u8 mPad0[0x5C];
    f32 mUnk5C;  // 0x5C
};

struct RetF03890 {
    f64 mUnk00;  // 0x00
    f32 mUnk08;  // 0x08
    u8 mPadC[0x8];
    f32 mUnk14;  // 0x14
};

RetF03890 InitF03890(ObjF03890* self);

// 0x7100F03890
RetF03890 InitF03890(ObjF03890* self) {
    RetF03890 ret;
    f32 v0 = At<f32>(self, 0x54);
    f32 v1 = At<f32>(self, 0x58);
    v4f t0 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    f32 v2 = self->mUnk5C;
    u64 v3 = At<u64>(self, 0x44);
    u64 v4 = At<u64>(self, 0x4C);
    f32 t1 = -(v1);
    f32 t2 = -(v0);
    v4f t3 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(v2, vdupq_n_f32(0), 0), 0), t0, 0);
    v4f t4 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t2, vdupq_n_f32(0), 0), 1);
    f32 t5 = -(v2);
    u64 v5 = At<u64>(self, 0x24);
    u64 v6 = At<u64>(self, 0x2C);
    v4f t6 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t5, vdupq_n_f32(0), 0), 0), t0, 0);
    f64 v7 = At<f64>(self, 0x54);
    v4f t7 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t3), 0), vreinterpretq_u64_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v7, vdupq_n_f64(0), 0))), 1));
    v4f t8 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t6), 0), vreinterpretq_u64_f32(t4), 1));
    u64 v8 = At<u64>(self, 0x34);
    u64 v9 = At<u64>(self, 0x3C);
    v4f t9 = vmulq_f32(t7, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v5), vcreate_u64(v6))));
    v4f t10 = vmulq_f32(t7, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v8), vcreate_u64(v9))));
    v4f t11 = vmulq_f32(t7, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v3), vcreate_u64(v4))));
    v4f t12 = vmulq_f32(t8, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v5), vcreate_u64(v6))));
    v4f t13 = vmulq_f32(t8, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v8), vcreate_u64(v9))));
    v4f t14 = vmulq_f32(t8, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v3), vcreate_u64(v4))));
    v4f t15 = vminq_f32(t12, t9);
    v4f t16 = vmaxq_f32(t12, t9);
    v4f t17 = vminq_f32(t13, t10);
    v4f t18 = vmaxq_f32(t13, t10);
    v4f t19 = vminq_f32(t14, t11);
    v4f t20 = vmaxq_f32(t14, t11);
    v4f t21 = vextq_f32(t15, t15, 2);
    v4f t22 = vcombine_f32(vget_low_f32(vaddq_f32(t21, t15)), vdup_n_f32(0));
    v4f t23 = vextq_f32(t16, t16, 2);
    v4f t24 = vcombine_f32(vget_low_f32(vaddq_f32(t23, t16)), vdup_n_f32(0));
    v4f t25 = vextq_f32(t17, t17, 2);
    v4f t26 = vcombine_f32(vpadd_f32(vget_low_f32(t22), vget_low_f32(t22)), vdup_n_f32(0));
    v4f t27 = vcombine_f32(vget_low_f32(vaddq_f32(t25, t17)), vdup_n_f32(0));
    v4f t28 = vextq_f32(t18, t18, 2);
    v4f t29 = vcombine_f32(vpadd_f32(vget_low_f32(t24), vget_low_f32(t24)), vdup_n_f32(0));
    v4f t30 = vcombine_f32(vget_low_f32(vaddq_f32(t28, t18)), vdup_n_f32(0));
    v4f t31 = vextq_f32(t19, t19, 2);
    v4f t32 = vcombine_f32(vpadd_f32(vget_low_f32(t27), vget_low_f32(t27)), vdup_n_f32(0));
    v4f t33 = vcombine_f32(vget_low_f32(vaddq_f32(t31, t19)), vdup_n_f32(0));
    v4f t34 = vextq_f32(t20, t20, 2);
    v4f t35 = vcombine_f32(vpadd_f32(vget_low_f32(t30), vget_low_f32(t30)), vdup_n_f32(0));
    v4f t36 = vcombine_f32(vget_low_f32(vaddq_f32(t34, t20)), vdup_n_f32(0));
    v4f t37 = vcombine_f32(vzip1_f32(vget_low_f32(t26), vget_low_f32(t32)), vdup_n_f32(0));
    v4f t38 = vcombine_f32(vpadd_f32(vget_low_f32(t33), vget_low_f32(t33)), vdup_n_f32(0));
    v4f t39 = vcombine_f32(vzip1_f32(vget_low_f32(t29), vget_low_f32(t35)), vdup_n_f32(0));
    ret.mUnk00 = vgetq_lane_f64(vreinterpretq_f64_f32(t37), 0);
    v4f t40 = vcombine_f32(vpadd_f32(vget_low_f32(t36), vget_low_f32(t36)), vdup_n_f32(0));
    ret.mUnk08 = vgetq_lane_f32(t38, 0);
    At<f64>(&ret, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t39), 0);
    ret.mUnk14 = vgetq_lane_f32(t40, 0);
    return ret;
}
