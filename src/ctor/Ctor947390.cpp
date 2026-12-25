// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

struct Floats2f {
    f32 f0, f1;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj947390 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
};

Floats2f Init947390(Obj947390* self, u8* a1, u8* a2);

// 0x7100947390
Floats2f Init947390(Obj947390* self, u8* a1, u8* a2) {
    u64 v0 = At<u64>(a2, 0x0);
    u64 v1 = At<u64>(a2, 0x8);
    u64 v2 = At<u64>(a2, 0x10);
    u64 v3 = At<u64>(a2, 0x18);
    u64 v4 = At<u64>(a2, 0x20);
    u64 v5 = At<u64>(a2, 0x28);
    u64 v6 = At<u64>(a1, 0x0);
    u64 v7 = At<u64>(a1, 0x8);
    u64 v8 = At<u64>(a1, 0x10);
    u64 v9 = At<u64>(a1, 0x18);
    v4f t0 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v0), vcreate_u64(v1))), 3);
    v4f t1 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v6), vcreate_u64(v7))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v0), vcreate_u64(v1))), 0);
    v4f t2 = vfmaq_laneq_f32(t1, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v8), vcreate_u64(v9))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v0), vcreate_u64(v1))), 1);
    v4f t3 = vsetq_lane_f32(vgetq_lane_f32(t0, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
    u64 v10 = At<u64>(a1, 0x20);
    u64 v11 = At<u64>(a1, 0x28);
    v4f t4 = vfmaq_laneq_f32(t2, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v10), vcreate_u64(v11))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v0), vcreate_u64(v1))), 2);
    v4f t5 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v2), vcreate_u64(v3))), 3);
    v4f t6 = vaddq_f32(t3, t4);
    v4f t7 = vsetq_lane_f32(vgetq_lane_f32(t5, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
    v4f t8 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v6), vcreate_u64(v7))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v2), vcreate_u64(v3))), 0);
    v4f t9 = vfmaq_laneq_f32(t8, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v8), vcreate_u64(v9))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v2), vcreate_u64(v3))), 1);
    v4f t10 = vfmaq_laneq_f32(t9, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v10), vcreate_u64(v11))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v2), vcreate_u64(v3))), 2);
    v4f t11 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v6), vcreate_u64(v7))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v4), vcreate_u64(v5))), 0);
    v4f t12 = vfmaq_laneq_f32(t11, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v8), vcreate_u64(v9))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v4), vcreate_u64(v5))), 1);
    v4f t13 = vdupq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v4), vcreate_u64(v5))), 3);
    v4f t14 = vfmaq_laneq_f32(t12, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v10), vcreate_u64(v11))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v4), vcreate_u64(v5))), 2);
    v4f t15 = vsetq_lane_f32(vgetq_lane_f32(t13, 1), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 3);
    v4f t16 = vaddq_f32(t7, t10);
    v4f t17 = vaddq_f32(t15, t14);
    self->mUnk00 = vgetq_lane_u64(vreinterpretq_u64_f32(t6), 0);
    self->mUnk08 = vgetq_lane_u64(vreinterpretq_u64_f32(t6), 1);
    self->mUnk10 = vgetq_lane_u64(vreinterpretq_u64_f32(t16), 0);
    self->mUnk18 = vgetq_lane_u64(vreinterpretq_u64_f32(t16), 1);
    self->mUnk20 = vgetq_lane_u64(vreinterpretq_u64_f32(t17), 0);
    self->mUnk28 = vgetq_lane_u64(vreinterpretq_u64_f32(t17), 1);
    u64 v12 = At<u64>(a1, 0x30);
    u32 v13 = At<u32>(a1, 0x38);
    self->mUnk38 = v13;
    self->mUnk30 = v12;
    return {vgetq_lane_f32(t16, 0), vgetq_lane_f32(t17, 0)};
}
