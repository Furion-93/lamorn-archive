#pragma once
// The sum of the four lanes of a NEON register, and points as such registers. Names are guesses.
#include <arm_neon.h>

#include "../types.h"  // by its path: on Windows "types.h" would be Types.h of this folder

// the sum, in both lanes of the result
static inline float32x2_t RowSum(float32x4_t v) {
    float32x2_t s = vadd_f32(vget_high_f32(v), vget_low_f32(v));
    return vpadd_f32(s, s);
}

[[gnu::always_inline]] static inline f32 SumOfLanes(float32x4_t v) { return vget_lane_f32(RowSum(v), 0); }

// x, y, z and 1, for the row of a matrix
[[gnu::always_inline]] static inline float32x4_t LoadPoint(const f32* p) {
    return vcombine_f32(vld1_f32(p), vcreate_f32(*(const u32*)&p[2] | 0x3F80000000000000ull));
}
