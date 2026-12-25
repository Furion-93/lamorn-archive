// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj320860 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
};

struct Ret320860 {
    u8 mPad0[0x14];
    f32 mUnk14;  // 0x14
};

Ret320860 Fn_7100320860(Obj320860* self) __asm__("Fn_7100320860");

// 0x7100320860
Ret320860 Fn_7100320860(Obj320860* self) {
    Ret320860 ret;
    f32 v0 = self->mUnk14;
    f32 v1 = self->mUnk18;
    f32 v2 = self->mUnk08;
    f32 v3 = self->mUnk0C;
    f32 v4 = self->mUnk10;
    f32 t0 = v3 - v1;
    f32 t1 = v1 + v3;
    f32 v5 = self->mUnk00;
    f32 v6 = self->mUnk04;
    f32 t2 = v1 + v2;
    f32 t3 = v0 - v1;
    f32 t4 = v2 - v1;
    v4f t5 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t0, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
    v4f t6 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t1, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
    v4f t7 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t2, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
    f32 t8 = v4 - v1;
    v4f t9 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t3, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
    f32 t10 = v1 + v4;
    v4f t11 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t8, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t0, vdupq_n_f32(0), 0), 1);
    v4f t12 = vcombine_f32(vget_low_f32(vmaxq_f32(t7, t9)), vdup_n_f32(0));
    v4f t13 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t8, vdupq_n_f32(0), 0), 0), t5, 1);
    f32 t14 = v1 + v5;
    f32 t15 = v1 + v6;
    f32 t16 = v5 - v1;
    f32 t17 = v6 - v1;
    v4f t18 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t10, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t1, vdupq_n_f32(0), 0), 1);
    f32 t19 = v1 + v0;
    v4f t20 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t10, vdupq_n_f32(0), 0), 0), t6, 1);
    At<f32>(&ret, 0x8) = t4;
    At<f32>(&ret, 0xC) = t14;
    At<f32>(&ret, 0x10) = t15;
    At<f32>(&ret, 0x0) = t16;
    At<f32>(&ret, 0x4) = t17;
    f64 v7 = At<f64>(&ret, 0xC);
    u64 v8 = At<u64>(&ret, 0x0);
    u64 v9 = At<u64>(&ret, 0x8);
    v4f t21 = vsetq_lane_f32(0.0f, t12, 1);
    v4f t22 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t3, vdupq_n_f32(0), 0), 0), t13, 2);
    v4f t23 = vcombine_f32(vget_low_f32(vmaxq_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v7, vdupq_n_f64(0), 0)), t11)), vdup_n_f32(0));
    v4f t24 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t19, vdupq_n_f32(0), 0), 0), t20, 2);
    At<f64>(&ret, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t23), 0);
    v4f t25 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v8), vcreate_u64(v9))), t22);
    v4f t26 = vcombine_f32(vget_low_f32(vmaxq_f32(t23, t18)), vdup_n_f32(0));
    v4f t27 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t21), 0), vreinterpretq_u64_f32(t23), 1));
    At<f64>(&ret, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t25), 0);
    At<f32>(&ret, 0x8) = vgetq_lane_f32(t25, 2);
    u64 v10 = At<u64>(&ret, 0x0);
    u64 v11 = At<u64>(&ret, 0x8);
    At<f64>(&ret, 0xC) = vgetq_lane_f64(vreinterpretq_f64_f32(t26), 0);
    v4f t28 = vminq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v10), vcreate_u64(v11))), t24);
    At<f64>(&ret, 0x0) = vgetq_lane_f64(vreinterpretq_f64_f32(t28), 0);
    At<f32>(&ret, 0x8) = vgetq_lane_f32(t28, 2);
    v4f t29 = vmaxq_f32(t27, t24);
    ret.mUnk14 = vgetq_lane_f32(t29, 2);
    return ret;
}
