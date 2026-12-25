// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj101B4A0 {
    u8 mPad0[0x268];
    u64 mUnk268;  // 0x268
    u64 mUnk270;  // 0x270
    u64 mUnk278;  // 0x278
    u64 mUnk280;  // 0x280
    u64 mUnk288;  // 0x288
    u64 mUnk290;  // 0x290
};

Floats4f Get101B4A0(Obj101B4A0* self, u8* a1);

// 0x710101B4A0
Floats4f Get101B4A0(Obj101B4A0* self, u8* a1) {
    u64 v0 = self->mUnk288;
    u64 v1 = self->mUnk290;
    u64 v2 = self->mUnk268;
    u64 v3 = self->mUnk270;
    u64 v4 = self->mUnk278;
    u64 v5 = self->mUnk280;
    v4f t0 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v2), vcreate_u64(v3))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v0), vcreate_u64(v1))));
    v4f t1 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v2), vcreate_u64(v3))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v0), vcreate_u64(v1))));
    u32 v6 = At<u32>(a1, 0x8);
    v4f t2 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v4), vcreate_u64(v5))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
    v4f t3 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v4), vcreate_u64(v5))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
    v4f t4 = vzip1q_f32(t0, t2);
    v4f t5 = vzip2q_f32(t0, t2);
    v4f t6 = vzip1q_f32(t1, t3);
    v4f t7 = vzip2q_f32(t1, t3);
    f64 v7 = At<f64>(a1, 0x0);
    v4f t8 = vmulq_laneq_f32(t4, vreinterpretq_f32_f64(vsetq_lane_f64(v7, vdupq_n_f64(0), 0)), 0);
    v4f t9 = vfmaq_laneq_f32(t8, t5, vreinterpretq_f32_f64(vsetq_lane_f64(v7, vdupq_n_f64(0), 0)), 1);
    f64 t10 = __builtin_bit_cast(f64, (u64)v6);
    v4f t11 = vfmaq_laneq_f32(t9, t6, vreinterpretq_f32_f64(vsetq_lane_f64(t10, vdupq_n_f64(0), 0)), 0);
    v4f t12 = vaddq_f32(t7, t11);
    f32 t13 = vgetq_lane_f32(t12, 2);
    f32 t14 = vgetq_lane_f32(t12, 1);
    return {vgetq_lane_f32(t12, 0), t14, t13, vgetq_lane_f32(t5, 0)};
}
