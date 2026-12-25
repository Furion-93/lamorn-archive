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


struct Obj506ED8 {
    u8 mPad0[0x235F0];
    u64 mUnk235F0;  // 0x235F0
    u64 mUnk235F8;  // 0x235F8
    u64 mUnk23600;  // 0x23600
    u64 mUnk23608;  // 0x23608
    u64 mUnk23610;  // 0x23610
    u64 mUnk23618;  // 0x23618
};

Floats4f Fn_7100506ED8(Obj506ED8* self, u8* a1) __asm__("Fn_7100506ED8");

// 0x7100506ED8
Floats4f Fn_7100506ED8(Obj506ED8* self, u8* a1) {
    u64 v0 = self->mUnk23610;
    u64 v1 = self->mUnk23618;
    u64 v2 = self->mUnk235F0;
    u64 v3 = self->mUnk235F8;
    u64 v4 = self->mUnk23600;
    u64 v5 = self->mUnk23608;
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
