// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include <arm_neon.h>

#include "types.h"
#include "util/RawMemory.h"
typedef float32x4_t v4f;

struct Obj11944F8;

f32 Init11944F8(Obj11944F8* self, u8* a1, u8* a2);

// 0x71011944F8
f32 Init11944F8(Obj11944F8* self, u8* a1, u8* a2) {
    u64 r0 = ((u64 (*)(void*))VtableEntry(a1, 0x20))(a1);
    u64 v2 = At<u64>(r0, 0);
    u64 v3 = At<u64>(r0, 0x8);
    u64 v4 = At<u64>(r0, 0x10);
    u64 v5 = At<u64>(r0, 0x18);
    u64 v6 = At<u64>(r0, 0x20);
    u64 v7 = At<u64>(r0, 0x28);
    u64 v8 = At<u64>(self, -0x10);
    v4f t0 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v4), vcreate_u64(v5))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0), vcreate_u64(0))));
    v4f t1 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v4), vcreate_u64(v5))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0), vcreate_u64(0))));
    v4f t2 = vzip1q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v2), vcreate_u64(v3))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v6), vcreate_u64(v7))));
    v4f t3 = vzip2q_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v2), vcreate_u64(v3))), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v6), vcreate_u64(v7))));
    v4f t4 = vzip1q_f32(t2, t0);
    v4f t5 = vzip2q_f32(t2, t0);
    f64 v9 = At<f64>(v8, 0x2C);
    u32 v10 = At<u32>(v8, 0x34);
    v4f t6 = vzip1q_f32(t3, t1);
    v4f t7 = vzip2q_f32(t3, t1);
    v4f t8 = vmulq_laneq_f32(t4, vreinterpretq_f32_f64(vsetq_lane_f64(v9, vdupq_n_f64(0), 0)), 0);
    v4f t9 = vfmaq_laneq_f32(t8, t5, vreinterpretq_f32_f64(vsetq_lane_f64(v9, vdupq_n_f64(0), 0)), 1);
    f64 t10 = __builtin_bit_cast(f64, (u64)v10);
    v4f t11 = vfmaq_laneq_f32(t9, t6, vreinterpretq_f32_f64(vsetq_lane_f64(t10, vdupq_n_f64(0), 0)), 0);
    v4f t12 = vaddq_f32(t7, t11);
    At<f32>(a2, 0x74) = vgetq_lane_f32(t12, 2);
    At<f64>(a2, 0x6C) = vgetq_lane_f64(vreinterpretq_f64_f32(t12), 0);
    At<u8>(a2, 0x8A) = 1;
    return vgetq_lane_f32(t12, 0);
}
