#pragma once
// Math the graph nodes expand inline: parabolic sine with one refinement step, angle wrapping with
// constants from memory, NEON normalization ({x, y, z, 0}, pairwise sum, two Newton steps).
#include <arm_neon.h>

#include "graph/FloatNode.h"

extern const f32 kGraphPi;          // 0x71013BED30
extern const f32 kGraphInvTwoPi;    // 0x71013BEE04
extern const f32 kGraphNegTwoPi;    // 0x71013BEC34
extern const f32 kGraphTwoPi;       // 0x71013BE478
extern const f32 kGraphNegPi;       // 0x71013BEB2C
extern const f32 kGraphHalfPi;      // 0x71013BE9B0
extern const f32 kGraphDegToRad;    // 0x71013BEF24
extern const f32 kParabolaLinear;   // 0x71013BEA84, 4 / pi
extern const f32 kParabolaSquare;   // 0x71013BEDBC, -4 / pi^2
extern const f32 kParabolaRefine;   // 0x71013BE65C, 0.225

static inline f32 GraphWrapPi(f32 a) {
    if (__builtin_fabsf(a) > kGraphPi) {
        f32 r = a + (f32)(s32)(a * kGraphInvTwoPi) * kGraphNegTwoPi;
        f32 lo = (kGraphNegPi - r >= 0.0f) ? r + kGraphTwoPi : r;
        return (r + kGraphNegPi >= 0.0f) ? r + kGraphNegTwoPi : lo;
    }
    return a;
}

// x in [-pi, pi]
static inline f32 ParabolicSin(f32 x) {
    f32 y = kParabolaLinear * x + kParabolaSquare * x * __builtin_fabsf(x);
    return y + kParabolaRefine * (y * __builtin_fabsf(y) - y);
}

static inline Vec3 NormalizedFast(const Vec3& v) {
    float32x2_t lo = vset_lane_f32(v.y, vdup_n_f32(v.x), 1);
    float32x2_t hi = vset_lane_f32(v.z, vdup_n_f32(0.0f), 0);
    float32x4_t q = vcombine_f32(lo, hi);
    float32x2_t s = vadd_f32(vmul_f32(hi, hi), vmul_f32(lo, lo));
    s = vpadd_f32(s, s);
    float32x2_t e = vrsqrte_f32(s);
    e = vmul_f32(e, vrsqrts_f32(s, vmul_f32(e, e)));
    e = vmul_f32(e, vrsqrts_f32(s, vmul_f32(e, e)));
    q = vmulxq_lane_f32(q, e, 0);
    Vec3 r;
    r.z = vgetq_lane_f32(q, 2);
    r.y = vgetq_lane_f32(q, 1);
    r.x = vgetq_lane_f32(q, 0);
    return r;
}
