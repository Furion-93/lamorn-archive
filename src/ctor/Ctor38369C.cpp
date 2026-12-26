// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include <arm_neon.h>

#include "types.h"
#include "util/RawMemory.h"
typedef float32x4_t v4f;

struct Obj38369C {
    u8 mPad00[0x24];
    f32 mUnk24;  // 0x24
    f32 mUnk28;  // 0x28
    u32 mUnk2C;  // 0x2C
    f32 mUnk30;  // 0x30
    u32 mUnk34;  // 0x34
};

struct Ret38369C {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
};

struct Arg1_38369C {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
};

Ret38369C Fn_710038369C(Obj38369C* self, Arg1_38369C* a1) __asm__("Fn_710038369C");

// 0x710038369C
Ret38369C Fn_710038369C(Obj38369C* self, Arg1_38369C* a1) {
    Ret38369C ret;
    f32 v0 = self->mUnk30;
    u32 v1 = self->mUnk34;
    v4f m1;
    f32 m2;
    f32 m0;
    if (v1 != 0) {
        u64 v2 = a1->mUnk00;
        u64 v3 = a1->mUnk08;
        u64 v4 = a1->mUnk10;
        u64 v5 = a1->mUnk18;
        u64 v6 = a1->mUnk20;
        u64 v7 = a1->mUnk28;
        u32 v8 = self->mUnk2C;
        v4f t0 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v2), vcreate_u64(v3))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v6), vcreate_u64(v7))));
        v4f t1 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v2), vcreate_u64(v3))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v6), vcreate_u64(v7))));
        v4f t2 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v4), vcreate_u64(v5))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0), vcreate_u64(0))));
        v4f t3 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v4), vcreate_u64(v5))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0), vcreate_u64(0))));
        v4f t4 = vzip1q_f32(t0, t2);
        v4f t5 = vzip2q_f32(t0, t2);
        v4f t6 = vzip1q_f32(t1, t3);
        v4f t7 = vzip2q_f32(t1, t3);
        f64 v9 = At<f64>(self, 0x24);
        v4f t8 = vmulq_laneq_f32(t4, vreinterpretq_f32_f64(vsetq_lane_f64(v9, vdupq_n_f64(0), 0)), 0);
        v4f t9 = vfmaq_laneq_f32(t8, t5, vreinterpretq_f32_f64(vsetq_lane_f64(v9, vdupq_n_f64(0), 0)), 1);
        f64 t10 = __builtin_bit_cast(f64, (u64)v8);
        v4f t11 = vfmaq_laneq_f32(t9, t6, vreinterpretq_f32_f64(vsetq_lane_f64(t10, vdupq_n_f64(0), 0)), 0);
        v4f t12 = vaddq_f32(t7, t11);
        f32 t13 = vgetq_lane_f32(t12, 2);
        f32 t14 = vgetq_lane_f32(t12, 1);
        m1 = t12;
        m2 = t14;
        m0 = t13;
    } else {
        f32 v10 = At<f32>(a1, 0xC);
        f32 v11 = self->mUnk24;
        f32 v12 = self->mUnk28;
        f32 t15 = v10 + v11;
        f32 v13 = At<f32>(a1, 0x1C);
        f32 v14 = At<f32>(a1, 0x2C);
        f32 v15 = At<f32>(self, 0x2C);
        f32 t16 = v13 + v12;
        f32 t17 = v14 + v15;
        m1 = vsetq_lane_f32(t15, vdupq_n_f32(0), 0);
        m2 = t16;
        m0 = t17;
    }
    f32 t18 = vgetq_lane_f32(m1, 0) - v0;
    f32 t19 = m2 - v0;
    ret.mUnk00 = t18;
    ret.mUnk04 = t19;
    f32 t20 = m0 - v0;
    f32 t21 = v0 + vgetq_lane_f32(m1, 0);
    f32 t22 = v0 + m2;
    f32 t23 = v0 + m0;
    ret.mUnk08 = t20;
    ret.mUnk0C = t21;
    ret.mUnk10 = t22;
    ret.mUnk14 = t23;
    return ret;
}
