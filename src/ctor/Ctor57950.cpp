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


struct Obj57950 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
};

Floats4f Get57950(Obj57950* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3);

// 0x7100057950
Floats4f Get57950(Obj57950* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3) {
    u64 v0 = self->mUnk00;
    u64 v1 = self->mUnk08;
    u64 v2 = self->mUnk10;
    u64 v3 = self->mUnk18;
    f32 t0 = f0 - f2;
    f32 t1 = f1 - f3;
    u64 v4 = self->mUnk20;
    u64 v5 = self->mUnk28;
    v4f t2 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v2), vcreate_u64(v3))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
    v4f t3 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v2), vcreate_u64(v3))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
    v4f t4 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v0), vcreate_u64(v1))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v4), vcreate_u64(v5))));
    v4f t5 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v0), vcreate_u64(v1))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v4), vcreate_u64(v5))));
    v4f t6 = vzip1q_f32(t4, t2);
    v4f t7 = vzip2q_f32(t4, t2);
    v4f t8 = vzip1q_f32(t5, t3);
    v4f t9 = vzip2q_f32(t5, t3);
    v4f t10 = vmulq_laneq_f32(t6, vsetq_lane_f32(t0, vdupq_n_f32(0), 0), 0);
    v4f t11 = vfmaq_laneq_f32(t10, t7, vsetq_lane_f32(t1, vdupq_n_f32(0), 0), 0);
    v4f t12 = vfmaq_f32(t11, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), t8);
    v4f t13 = vaddq_f32(t9, t12);
    f32 v6 = At<f32>(a1, 0x0);
    f32 v7 = At<f32>(a1, 0x4);
    f32 t14 = -(v6);
    f32 t15 = vgetq_lane_f32(t13, 1);
    f32 t16 = -(t15 * v7);
    f32 t17 = vgetq_lane_f32(t13, 2);
    f32 t18 = t14 * vgetq_lane_f32(t13, 0);
    f32 t19 = -(t17);
    return {t18, t16, t19, t14};
}
