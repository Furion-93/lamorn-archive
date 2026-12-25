// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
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


struct ObjE06DD0 {
    u8 mPad0[0x34];
    u32 mUnk34;  // 0x34
};

Floats4f GetE06DD0(ObjE06DD0* self, u8* a1);

// 0x7100E06DD0
Floats4f GetE06DD0(ObjE06DD0* self, u8* a1) {
    u32 v0 = self->mUnk34;
    if (v0 != 0) {
        u64 v1 = At<u64>(a1, 0x0);  // cold
        u64 v2 = At<u64>(a1, 0x8);  // cold
        u64 v3 = At<u64>(a1, 0x10);  // cold
        u64 v4 = At<u64>(a1, 0x18);  // cold
        u64 v5 = At<u64>(a1, 0x20);  // cold
        u64 v6 = At<u64>(a1, 0x28);  // cold
        u32 v7 = At<u32>(self, 0x2C);  // cold
        v4f t0 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1), vcreate_u64(v2))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v5), vcreate_u64(v6))));  // cold
        v4f t1 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v1), vcreate_u64(v2))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v5), vcreate_u64(v6))));  // cold
        v4f t2 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v3), vcreate_u64(v4))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));  // cold
        v4f t3 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v3), vcreate_u64(v4))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))));  // cold
        v4f t4 = vzip1q_f32(t0, t2);  // cold
        v4f t5 = vzip2q_f32(t0, t2);  // cold
        v4f t6 = vzip1q_f32(t1, t3);  // cold
        v4f t7 = vzip2q_f32(t1, t3);  // cold
        f64 v8 = At<f64>(self, 0x24);  // cold
        v4f t8 = vmulq_laneq_f32(t4, vreinterpretq_f32_f64(vsetq_lane_f64(v8, vdupq_n_f64(0), 0)), 0);  // cold
        v4f t9 = vfmaq_laneq_f32(t8, t5, vreinterpretq_f32_f64(vsetq_lane_f64(v8, vdupq_n_f64(0), 0)), 1);  // cold
        f64 t10 = __builtin_bit_cast(f64, (u64)v7);  // cold
        v4f t11 = vfmaq_laneq_f32(t9, t6, vreinterpretq_f32_f64(vsetq_lane_f64(t10, vdupq_n_f64(0), 0)), 0);  // cold
        v4f t12 = vaddq_f32(t7, t11);  // cold
        f32 t13 = vgetq_lane_f32(t12, 2);  // cold
        f32 t14 = vgetq_lane_f32(t12, 1);  // cold
        return Floats4f{vgetq_lane_f32(t12, 0), t14, t13, vgetq_lane_f32(t5, 0)};  // cold
    } else {
        f32 v9 = At<f32>(a1, 0xC);
        f32 v10 = At<f32>(self, 0x24);
        f32 v11 = At<f32>(self, 0x28);
        f32 t15 = v9 + v10;
        f32 v12 = At<f32>(a1, 0x1C);
        f32 v13 = At<f32>(a1, 0x2C);
        f32 v14 = At<f32>(self, 0x2C);
        f32 t16 = v12 + v11;
        f32 t17 = v13 + v14;
        return Floats4f{t15, t16, t17, v14};
    }
}
