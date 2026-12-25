// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats4f {
    f32 f0, f1, f2, f3;
};


struct Obj2D74BC {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    f64 mUnk30;  // 0x30
    f32 mUnk38;  // 0x38
};

Floats4f Get2D74BC(Obj2D74BC* self);

// 0x71002D74BC
Floats4f Get2D74BC(Obj2D74BC* self) {
    u64 v0 = self->mUnk00;
    u64 v1 = self->mUnk08;
    u64 v2 = self->mUnk10;
    u64 v3 = self->mUnk18;
    u64 v4 = self->mUnk20;
    u64 v5 = self->mUnk28;
    f64 v6 = self->mUnk30;
    v4f t0 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v2), vcreate_u64(v3))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
    v4f t1 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v2), vcreate_u64(v3))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
    f32 v7 = self->mUnk38;
    v4f t2 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v0), vcreate_u64(v1))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v4), vcreate_u64(v5))));
    v4f t3 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v0), vcreate_u64(v1))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v4), vcreate_u64(v5))));
    f32 t4 = vgetq_lane_f32(vreinterpretq_f32_f64(vsetq_lane_f64(v6, vdupq_n_f64(0), 0)), 1);
    v4f t5 = vzip1q_f32(t2, t0);
    v4f t6 = vzip2q_f32(t2, t0);
    v4f t7 = vzip1q_f32(t3, t1);
    v4f t8 = vzip2q_f32(t3, t1);
    v4f t9 = vmulq_laneq_f32(t5, vreinterpretq_f32_f64(vsetq_lane_f64(v6, vdupq_n_f64(0), 0)), 0);
    v4f t10 = vfmsq_laneq_f32(t9, t6, vsetq_lane_f32(t4, vdupq_n_f32(0), 0), 0);
    v4f t11 = vfmsq_laneq_f32(t10, t7, vsetq_lane_f32(v7, vdupq_n_f32(0), 0), 0);
    v4f t12 = vaddq_f32(t8, t11);
    f32 t13 = vgetq_lane_f32(t12, 2);
    f32 t14 = vgetq_lane_f32(t12, 1);
    return {vgetq_lane_f32(t12, 0), t14, t13, vgetq_lane_f32(t1, 0)};
}
