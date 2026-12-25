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


struct Obj16797C {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
};

Floats4f Init16797C(Obj16797C* self, u8* a1, u8* a2);

// 0x710016797C
Floats4f Init16797C(Obj16797C* self, u8* a1, u8* a2) {
    u64 v0 = self->mUnk00;
    u64 v1 = self->mUnk08;
    u64 v2 = self->mUnk10;
    u64 v3 = self->mUnk18;
    u64 v4 = self->mUnk20;
    u64 v5 = self->mUnk28;
    f64 v6 = At<f64>(a1, 0x24);
    v4f t0 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v2), vcreate_u64(v3))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
    v4f t1 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v2), vcreate_u64(v3))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));
    u32 v7 = At<u32>(a1, 0x2C);
    v4f t2 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v0), vcreate_u64(v1))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v4), vcreate_u64(v5))));
    v4f t3 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v0), vcreate_u64(v1))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v4), vcreate_u64(v5))));
    v4f t4 = vzip1q_f32(t2, t0);
    v4f t5 = vzip2q_f32(t2, t0);
    v4f t6 = vzip1q_f32(t3, t1);
    v4f t7 = vzip2q_f32(t3, t1);
    v4f t8 = vmulq_laneq_f32(t4, vreinterpretq_f32_f64(vsetq_lane_f64(v6, vdupq_n_f64(0), 0)), 0);
    v4f t9 = vfmaq_laneq_f32(t8, t5, vreinterpretq_f32_f64(vsetq_lane_f64(v6, vdupq_n_f64(0), 0)), 1);
    f64 t10 = __builtin_bit_cast(f64, (u64)v7);
    f32 v8 = At<f32>(a1, 0x38);
    u64 v9 = At<u64>(a1, 0x14);
    v4f t11 = vfmaq_laneq_f32(t9, t6, vreinterpretq_f32_f64(vsetq_lane_f64(t10, vdupq_n_f64(0), 0)), 0);
    v4f t12 = vaddq_f32(t7, t11);
    f32 v10 = At<f32>(a1, 0x30);
    f32 v11 = At<f32>(a1, 0x34);
    f32 t13 = v11 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v0), vcreate_u64(v1))), 1);
    f32 t14 = v11 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v2), vcreate_u64(v3))), 1);
    f32 t15 = v11 * vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v4), vcreate_u64(v5))), 1);
    f32 t16 = __builtin_elementwise_fma(v10, vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v0), vcreate_u64(v1))), 0), t13);
    f32 t17 = __builtin_elementwise_fma(v10, vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v4), vcreate_u64(v5))), 0), t15);
    f32 t18 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v0), vcreate_u64(v1))), 2);
    f32 t19 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v4), vcreate_u64(v5))), 2);
    f32 t20 = __builtin_elementwise_fma(v10, vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v2), vcreate_u64(v3))), 0), t14);
    f32 t21 = vgetq_lane_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v2), vcreate_u64(v3))), 2);
    f32 v12 = At<f32>(a1, 0x1C);
    f32 t22 = __builtin_elementwise_fma(-(t18), v8, -(t16));
    f32 t23 = __builtin_elementwise_fma(-(t19), v8, -(t17));
    f32 t24 = __builtin_elementwise_fma(-(t21), v8, -(t20));
    f32 v13 = At<f32>(a1, 0x74);
    f32 v14 = At<f32>(a1, 0x78);
    At<u64>(a2, 0x0) = v9;
    At<f32>(a2, 0x8) = v12;
    At<f32>(a2, 0xC) = v13;
    f32 v15 = At<f32>(a1, 0x64);
    At<f64>(a2, 0x10) = vgetq_lane_f64(vreinterpretq_f64_f32(t12), 0);
    At<f32>(a2, 0x18) = vgetq_lane_f32(t12, 2);
    At<f32>(a2, 0x1C) = v15;
    f32 v16 = At<f32>(a1, 0x68);
    At<f32>(a2, 0x20) = t22;
    At<f32>(a2, 0x24) = t24;
    At<f32>(a2, 0x28) = t23;
    At<f32>(a2, 0x2C) = v16;
    u64 v17 = At<u64>(a1, 0x5C);
    At<f32>(a2, 0x38) = v14;
    At<u32>(a2, 0x3C) = 0x0;
    At<u64>(a2, 0x30) = v17;
    u64 v18 = At<u64>(a1, 0x4C);
    u64 v19 = At<u64>(a1, 0x54);
    At<u64>(a2, 0x40) = v18;
    At<u64>(a2, 0x48) = v19;
    return {t22, t24, t23, v16};
}
