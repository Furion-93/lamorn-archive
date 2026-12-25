#pragma once
// Square roots through the NEON estimate instructions (frsqrte + two Newton steps with frsqrts), as
// the original computes lengths. Names are guesses.
#include <arm_neon.h>

#include "types.h"

extern const float32x2_t kRsqrtMin;  // 0x71013BF2E0, {1e-35, 0}

// 1 / sqrt(x)
static inline f32 FastRsqrt(f32 x) {
    float32x2_t v = vset_lane_f32(x, vdup_n_f32(1.0f), 0);
    v = vmax_f32(v, kRsqrtMin);
    float32x2_t e = vrsqrte_f32(v);
    e = vmul_f32(e, vrsqrts_f32(v, vmul_f32(e, e)));
    e = vmul_f32(e, vrsqrts_f32(v, vmul_f32(e, e)));
    return vget_lane_f32(e, 0);
}

static inline f32 FastSqrt(f32 x) {
    if (x > 0.0f)
        return x * FastRsqrt(x);
    return 0.0f;  // cold
}

static inline bool IsFinite(f32 x) {
    return (~__builtin_bit_cast(u32, x) & 0x7F800000) != 0;
}

// 1 / x (frecpe + two Newton steps with frecps)
static inline f32 FastRecip(f32 x) {
    float32x2_t v = vset_lane_f32(x, vdup_n_f32(1.0f), 0);
    float32x2_t e = vrecpe_f32(v);
    e = vmul_f32(e, vrecps_f32(e, v));
    e = vmul_f32(e, vrecps_f32(e, v));
    return vget_lane_f32(e, 0);
}

// x, y, z divided by their length, and 0; without a test for length 0
[[gnu::always_inline]] static inline float32x4_t FastNormalize(f32 x, f32 y, f32 z, f32* length = nullptr) {
    float32x2_t low = vset_lane_f32(y, vdup_n_f32(x), 1);
    float32x2_t high = vset_lane_f32(z, vdup_n_f32(0.0f), 0);
    float32x4_t v = vcombine_f32(low, high);
    float32x2_t sum = vadd_f32(vmul_f32(high, high), vmul_f32(low, low));
    sum = vpadd_f32(sum, sum);
    float32x2_t e = vrsqrte_f32(sum);
    e = vmul_f32(e, vrsqrts_f32(sum, vmul_f32(e, e)));
    e = vmul_f32(e, vrsqrts_f32(sum, vmul_f32(e, e)));
    if (length)
        *length = vget_lane_f32(vmul_f32(sum, e), 0);
    return vmulxq_lane_f32(v, e, 0);
}
