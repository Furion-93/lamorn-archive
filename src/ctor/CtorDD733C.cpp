// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjDD733C {
    f64 mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
    u8 mPadC[0x8];
    u32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
};

struct RetDD733C {
    f64 mUnk00;  // 0x00
    f64 mUnk08;  // 0x08
    f64 mUnk10;  // 0x10
    f32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
};

RetDD733C InitDD733C(ObjDD733C* self, u8* a1);

// 0x7100DD733C
RetDD733C InitDD733C(ObjDD733C* self, u8* a1) {
    RetDD733C ret;
    u64 v0 = At<u64>(a1, 0x0);
    u64 v1 = At<u64>(a1, 0x8);
    u64 v2 = At<u64>(a1, 0x10);
    u64 v3 = At<u64>(a1, 0x18);
    u64 v4 = At<u64>(a1, 0x20);
    u64 v5 = At<u64>(a1, 0x28);
    u32 v6 = self->mUnk08;
    v4f t0 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v2), vcreate_u64(v3))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
    v4f t1 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v2), vcreate_u64(v3))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
    v4f t2 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v0), vcreate_u64(v1))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v4), vcreate_u64(v5))));
    v4f t3 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v0), vcreate_u64(v1))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v4), vcreate_u64(v5))));
    v4f t4 = vzip1q_f32(t2, t0);
    v4f t5 = vzip2q_f32(t2, t0);
    v4f t6 = vzip1q_f32(t3, t1);
    v4f t7 = vzip2q_f32(t3, t1);
    f64 v7 = self->mUnk00;
    v4f t8 = vmulq_laneq_f32(t4, vreinterpretq_f32_f64(vsetq_lane_f64(v7, vdupq_n_f64(0), 0)), 0);
    v4f t9 = vfmaq_laneq_f32(t8, t5, vreinterpretq_f32_f64(vsetq_lane_f64(v7, vdupq_n_f64(0), 0)), 1);
    f64 v8 = At<f64>(self, 0xC);
    v4f t10 = vmulq_laneq_f32(t4, vreinterpretq_f32_f64(vsetq_lane_f64(v8, vdupq_n_f64(0), 0)), 0);
    v4f t11 = vfmaq_laneq_f32(t10, t5, vreinterpretq_f32_f64(vsetq_lane_f64(v8, vdupq_n_f64(0), 0)), 1);
    f64 t12 = __builtin_bit_cast(f64, (u64)v6);
    u32 v9 = self->mUnk14;
    f64 t13 = __builtin_bit_cast(f64, (u64)v9);
    v4f t14 = vfmaq_laneq_f32(t9, t6, vreinterpretq_f32_f64(vsetq_lane_f64(t12, vdupq_n_f64(0), 0)), 0);
    v4f t15 = vfmaq_laneq_f32(t11, t6, vreinterpretq_f32_f64(vsetq_lane_f64(t13, vdupq_n_f64(0), 0)), 0);
    v4f t16 = vaddq_f32(t7, t14);
    v4f t17 = vaddq_f32(t7, t15);
    v4f t18 = vuzp1q_f32(t16, t17);
    v4f t19 = vextq_f32(t17, t17, 1);
    ret.mUnk10 = vgetq_lane_f64(vreinterpretq_f64_f32(t19), 0);
    f32 v10 = self->mUnk18;
    v4f t20 = vzip2q_f32(t16, t18);
    ret.mUnk18 = v10;
    ret.mUnk00 = vgetq_lane_f64(vreinterpretq_f64_f32(t16), 0);
    ret.mUnk08 = vgetq_lane_f64(vreinterpretq_f64_f32(t20), 0);
    return ret;
}
