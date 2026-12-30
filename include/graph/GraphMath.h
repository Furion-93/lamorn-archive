#pragma once
// Math the graph nodes expand inline: parabolic sine with one refinement step, angle wrapping with
// constants from memory, NEON normalization ({x, y, z, 0}, pairwise sum, two Newton steps).
#include <arm_neon.h>

#include "graph/FloatNode.h"
#include "math/Constants.h"
#include "math/LoadVec.h"
#include "math/WrapTurn.h"
#include "util/FastMath.h"

extern const f32 kParabolaLinear;   // 0x71013BEA84, 4 / pi
extern const f32 kParabolaSquare;   // 0x71013BEDBC, -4 / pi^2
extern const f32 kParabolaRefine;   // 0x71013BE65C, 0.225

// x in [-pi, pi]
static inline f32 ParabolicSin(f32 x) {
    f32 y = kParabolaLinear * x + kParabolaSquare * x * __builtin_fabsf(x);
    return y + kParabolaRefine * (y * __builtin_fabsf(y) - y);
}

static inline Vec3 NormalizedFast(const Vec3& v) {
    return StoreXyz<Vec3>(FastNormalize(v.x, v.y, v.z));
}
