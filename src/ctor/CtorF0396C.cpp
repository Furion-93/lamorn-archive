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


struct ObjF0396C {
    u8 mData[1];
};

Floats4f GetF0396C(ObjF0396C* self, u8* a1);

// 0x7100F0396C
Floats4f GetF0396C(ObjF0396C* self, u8* a1) {
    u64 v0 = At<u64>(a1, 0x0);
    u64 v1 = At<u64>(a1, 0x8);
    u64 v2 = At<u64>(a1, 0x10);
    u64 v3 = At<u64>(a1, 0x18);
    u64 v4 = At<u64>(self, 0x24);
    u64 v5 = At<u64>(self, 0x2C);
    v4f t0 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v4), vcreate_u64(v5))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v0), vcreate_u64(v1))), 0);
    u64 v6 = At<u64>(self, 0x34);
    u64 v7 = At<u64>(self, 0x3C);
    u64 v8 = At<u64>(self, 0x44);
    u64 v9 = At<u64>(self, 0x4C);
    v4f t1 = vfmaq_laneq_f32(t0, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v6), vcreate_u64(v7))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v0), vcreate_u64(v1))), 1);
    u64 v10 = At<u64>(a1, 0x20);
    u64 v11 = At<u64>(a1, 0x28);
    v4f t2 = vfmaq_laneq_f32(t1, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v8), vcreate_u64(v9))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v0), vcreate_u64(v1))), 2);
    v4f t3 = vaddq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v0), vcreate_u64(v1))), t2);
    v4f t4 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v4), vcreate_u64(v5))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v2), vcreate_u64(v3))), 0);
    v4f t5 = vfmaq_laneq_f32(t4, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v6), vcreate_u64(v7))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v2), vcreate_u64(v3))), 1);
    v4f t6 = vmulq_laneq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v4), vcreate_u64(v5))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v10), vcreate_u64(v11))), 0);
    v4f t7 = vfmaq_laneq_f32(t6, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v6), vcreate_u64(v7))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v10), vcreate_u64(v11))), 1);
    v4f t8 = vfmaq_laneq_f32(t5, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v8), vcreate_u64(v9))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v2), vcreate_u64(v3))), 2);
    v4f t9 = vfmaq_laneq_f32(t7, vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v8), vcreate_u64(v9))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v10), vcreate_u64(v11))), 2);
    f32 t10 = vgetq_lane_f32(t3, 3);
    v4f t11 = vaddq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v2), vcreate_u64(v3))), t8);
    v4f t12 = vaddq_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v10), vcreate_u64(v11))), t9);
    f32 t13 = vgetq_lane_f32(t11, 3);
    f32 t14 = vgetq_lane_f32(t12, 3);
    return {t10, t13, t14, vgetq_lane_f32(t9, 0)};
}
