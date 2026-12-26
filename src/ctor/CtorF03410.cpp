// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include <arm_neon.h>

#include "types.h"
#include "util/RawMemory.h"
typedef float32x4_t v4f;

struct Floats4f {
    f32 f0, f1, f2, f3;
};

struct ObjF03410 {
    u8 mPad00[0x24];
    f32 mUnk24;  // 0x24
    f32 mUnk28;  // 0x28
    f32 mUnk2C;  // 0x2C
    f32 mUnk30;  // 0x30
    f32 mUnk34;  // 0x34
    f32 mUnk38;  // 0x38
    u8 mPad3C[0x4];
    u32 mUnk40;  // 0x40
};

Floats4f GetF03410(ObjF03410* self, u8* a1);

// 0x7100F03410
Floats4f GetF03410(ObjF03410* self, u8* a1) {
    u32 v0 = self->mUnk40;
    v4f m3;
    v4f m0;
    f32 m5;
    f32 m1;
    f32 m4;
    f32 m2;
    if (v0 == 1) {
        f32 v1 = At<f32>(a1, 0xC);
        f32 v2 = self->mUnk24;
        f32 v3 = self->mUnk28;
        f32 t0 = v1 + v2;
        f32 v4 = self->mUnk2C;
        f32 v5 = self->mUnk30;
        f32 v6 = At<f32>(a1, 0x1C);
        f32 v7 = At<f32>(a1, 0x2C);
        f32 t1 = v1 + v5;
        f32 v8 = self->mUnk34;
        f32 v9 = self->mUnk38;
        f32 t2 = v6 + v3;
        f32 t3 = v7 + v4;
        f32 t4 = v6 + v8;
        f32 t5 = v7 + v9;
        m3 = vsetq_lane_f32(t1, vdupq_n_f32(0), 0);
        m0 = vsetq_lane_f32(t0, vdupq_n_f32(0), 0);
        m5 = t4;
        m1 = t2;
        m4 = t5;
        m2 = t3;
    } else {
        u64 v10 = At<u64>(a1, 0);
        u64 v11 = At<u64>(a1, 0x8);
        u64 v12 = At<u64>(a1, 0x10);
        u64 v13 = At<u64>(a1, 0x18);
        u64 v14 = At<u64>(a1, 0x20);
        u64 v15 = At<u64>(a1, 0x28);
        u32 v16 = At<u32>(self, 0x2C);
        f64 v17 = At<f64>(self, 0x30);
        v4f t6 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v10), vcreate_u64(v11))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v14), vcreate_u64(v15))));
        v4f t7 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v10), vcreate_u64(v11))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v14), vcreate_u64(v15))));
        v4f t8 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v12), vcreate_u64(v13))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0), vcreate_u64(0))));
        v4f t9 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v12), vcreate_u64(v13))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0), vcreate_u64(0))));
        v4f t10 = vzip1q_f32(t6, t8);
        v4f t11 = vzip2q_f32(t6, t8);
        v4f t12 = vzip1q_f32(t7, t9);
        v4f t13 = vzip2q_f32(t7, t9);
        f64 v18 = At<f64>(self, 0x24);
        v4f t14 = vmulq_laneq_f32(t10, vreinterpretq_f32_f64(vsetq_lane_f64(v18, vdupq_n_f64(0), 0)), 0);
        v4f t15 = vfmaq_laneq_f32(t14, t11, vreinterpretq_f32_f64(vsetq_lane_f64(v18, vdupq_n_f64(0), 0)), 1);
        f64 t16 = __builtin_bit_cast(f64, (u64)v16);
        u32 v19 = At<u32>(self, 0x38);
        v4f t17 = vmulq_laneq_f32(t10, vreinterpretq_f32_f64(vsetq_lane_f64(v17, vdupq_n_f64(0), 0)), 0);
        v4f t18 = vfmaq_laneq_f32(t17, t11, vreinterpretq_f32_f64(vsetq_lane_f64(v17, vdupq_n_f64(0), 0)), 1);
        f64 t19 = __builtin_bit_cast(f64, (u64)v19);
        v4f t20 = vfmaq_laneq_f32(t15, t12, vreinterpretq_f32_f64(vsetq_lane_f64(t16, vdupq_n_f64(0), 0)), 0);
        v4f t21 = vfmaq_laneq_f32(t18, t12, vreinterpretq_f32_f64(vsetq_lane_f64(t19, vdupq_n_f64(0), 0)), 0);
        v4f t22 = vaddq_f32(t13, t20);
        v4f t23 = vaddq_f32(t13, t21);
        f32 t24 = vgetq_lane_f32(t22, 2);
        f32 t25 = vgetq_lane_f32(t22, 1);
        f32 t26 = vgetq_lane_f32(t23, 2);
        f32 t27 = vgetq_lane_f32(t23, 1);
        m3 = t23;
        m0 = t22;
        m5 = t27;
        m1 = t25;
        m4 = t26;
        m2 = t24;
    }
    f32 t28 = vgetq_lane_f32(m3, 0) + vgetq_lane_f32(m0, 0);
    f32 t29 = m5 + m1;
    f32 t30 = m4 + m2;
    f32 t31 = t28 * 0.5f;
    f32 t32 = t29 * 0.5f;
    f32 t33 = t30 * 0.5f;
    return {t31, t32, t33, 0.5f};
}
