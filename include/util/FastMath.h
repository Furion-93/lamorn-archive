#pragma once
// Square roots through the NEON estimate instructions (frsqrte + two Newton steps with frsqrts), as
// the original computes lengths. Names are guesses.
#include <arm_neon.h>

#include "math/IsFinite.h"
#include "types.h"

extern const float32x2_t kRsqrtMin;  // 0x71013BF2E0, {1e-35, 0}

// 1 / sqrt(v) of each lane; without a lower bound
[[gnu::always_inline, gnu::nodebug]] static inline float32x2_t Rsqrt2(float32x2_t v) {
    float32x2_t e = vrsqrte_f32(v);
    e = vmul_f32(e, vrsqrts_f32(v, vmul_f32(e, e)));
    e = vmul_f32(e, vrsqrts_f32(v, vmul_f32(e, e)));
    return e;
}

// the squared length of {x, y, z, 0}, in both lanes
[[gnu::always_inline, gnu::nodebug]] static inline float32x2_t LengthSq2(float32x4_t v) {
    float32x2_t lo = vget_low_f32(v);
    float32x2_t hi = vget_high_f32(v);
    float32x2_t s = vadd_f32(vmul_f32(hi, hi), vmul_f32(lo, lo));
    return vpadd_f32(s, s);
}

// 1 / sqrt(x)
static inline f32 FastRsqrt(f32 x) {
    float32x2_t v = vset_lane_f32(x, vdup_n_f32(1.0f), 0);
    v = vmax_f32(v, kRsqrtMin);
    return vget_lane_f32(Rsqrt2(v), 0);
}

static inline f32 FastSqrt(f32 x) {
    if (x > 0.0f)
        return x * FastRsqrt(x);
    return 0.0f;  // cold
}

f32 FastSqrtOutOfLine(f32 x);  // 0x710060AC90, FastSqrt as a call

// 1 / x (frecpe + two Newton steps with frecps)
static inline f32 FastRecip(f32 x) {
    float32x2_t v = vset_lane_f32(x, vdup_n_f32(1.0f), 0);
    float32x2_t e = vrecpe_f32(v);
    e = vmul_f32(e, vrecps_f32(e, v));
    e = vmul_f32(e, vrecps_f32(e, v));
    return vget_lane_f32(e, 0);
}

// the processor's estimate of 1 / x
static inline f32 RoughRecip(f32 x) { return vget_lane_f32(vrecpe_f32(vset_lane_f32(x, vdup_n_f32(1.0f), 0)), 0); }

// sqrt(x) as x / sqrt(x) with one Newton step, 0 for x <= 0
static inline f32 RoughSqrt(f32 x) {
    float32x2_t v = vset_lane_f32(x, vdup_n_f32(1.0f), 0);
    uint32x2_t isZero = vclez_f32(v);
    float32x2_t e = vrsqrte_f32(v);
    e = vmul_f32(e, vrsqrts_f32(v, vmul_f32(e, e)));
    e = vreinterpret_f32_u32(vbic_u32(vreinterpret_u32_f32(e), isZero));
    return x * vget_lane_f32(e, 0);
}

// x, y, z divided by their length, and 0; without a test for length 0
[[gnu::always_inline]] static inline float32x4_t FastNormalize(f32 x, f32 y, f32 z, f32* length = nullptr) {
    float32x2_t low = vset_lane_f32(y, vdup_n_f32(x), 1);
    float32x2_t high = vset_lane_f32(z, vdup_n_f32(0.0f), 0);
    float32x4_t v = vcombine_f32(low, high);
    float32x2_t sum = vadd_f32(vmul_f32(high, high), vmul_f32(low, low));
    sum = vpadd_f32(sum, sum);
    float32x2_t e = Rsqrt2(sum);
    if (length)
        *length = vget_lane_f32(vmul_f32(sum, e), 0);
    return vmulxq_lane_f32(v, e, 0);
}
