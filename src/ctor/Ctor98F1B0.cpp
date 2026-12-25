// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;


struct Obj98F1B0 {
    u8 mPad0[0x138];
    u64 mUnk138;  // 0x138
    u64 mUnk140;  // 0x140
    u64 mUnk148;  // 0x148
    u64 mUnk150;  // 0x150
    u64 mUnk158;  // 0x158
    u64 mUnk160;  // 0x160
    f32 mUnk168;  // 0x168
    f32 mUnk16C;  // 0x16C
    f32 mUnk170;  // 0x170
};

struct Ret98F1B0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
};

Ret98F1B0 Fn_710098F1B0(Obj98F1B0* self) __asm__("Fn_710098F1B0");

// 0x710098F1B0
Ret98F1B0 Fn_710098F1B0(Obj98F1B0* self) {
    Ret98F1B0 ret;
    f32 v0 = self->mUnk168;
    f32 v1 = self->mUnk16C;
    v4f t0 = vsetq_lane_f32(v1, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 1);
    u64 v2 = self->mUnk158;
    u64 v3 = self->mUnk160;
    u64 v4 = self->mUnk138;
    u64 v5 = self->mUnk140;
    u64 v6 = self->mUnk148;
    u64 v7 = self->mUnk150;
    f32 v8 = self->mUnk170;
    v4f t1 = vsetq_lane_f32(v8, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 2);
    v4f t2 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v4), vcreate_u64(v5))), 3);
    v4f t3 = vmulq_laneq_f32(vsetq_lane_f32(v0, vdupq_n_f32(0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v4), vcreate_u64(v5))), 0);
    v4f t4 = vfmaq_laneq_f32(t3, t0, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v4), vcreate_u64(v5))), 1);
    v4f t5 = vsetq_lane_f32(vgetq_lane_f32(t2, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
    v4f t6 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v6), vcreate_u64(v7))), 3);
    v4f t7 = vfmaq_laneq_f32(t4, t1, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v4), vcreate_u64(v5))), 2);
    v4f t8 = vsetq_lane_f32(vgetq_lane_f32(t6, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
    v4f t9 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v2), vcreate_u64(v3))), 3);
    v4f t10 = vsetq_lane_f32(vgetq_lane_f32(t9, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
    v4f t11 = vmulq_laneq_f32(vsetq_lane_f32(v0, vdupq_n_f32(0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v6), vcreate_u64(v7))), 0);
    v4f t12 = vfmaq_laneq_f32(t11, t0, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v6), vcreate_u64(v7))), 1);
    v4f t13 = vmulq_laneq_f32(vsetq_lane_f32(v0, vdupq_n_f32(0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v2), vcreate_u64(v3))), 0);
    v4f t14 = vfmaq_laneq_f32(t13, t0, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v2), vcreate_u64(v3))), 1);
    v4f t15 = vfmaq_laneq_f32(t12, t1, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v6), vcreate_u64(v7))), 2);
    v4f t16 = vfmaq_laneq_f32(t14, t1, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v2), vcreate_u64(v3))), 2);
    v4f t17 = vaddq_f32(t5, t7);
    v4f t18 = vaddq_f32(t8, t15);
    v4f t19 = vaddq_f32(t10, t16);
    ret.mUnk00 = vgetq_lane_u64(vreinterpretq_u64_f32(t17), 0);
    ret.mUnk08 = vgetq_lane_u64(vreinterpretq_u64_f32(t17), 1);
    ret.mUnk10 = vgetq_lane_u64(vreinterpretq_u64_f32(t18), 0);
    ret.mUnk18 = vgetq_lane_u64(vreinterpretq_u64_f32(t18), 1);
    ret.mUnk20 = vgetq_lane_u64(vreinterpretq_u64_f32(t19), 0);
    ret.mUnk28 = vgetq_lane_u64(vreinterpretq_u64_f32(t19), 1);
    return ret;
}
