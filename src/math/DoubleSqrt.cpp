// Square root of a double from the single-precision reciprocal square root estimate, refined with
// four Newton steps in double precision. Names are guesses.
#include <arm_neon.h>

#include "types.h"

f64 SqrtRefined(f64 x);  // 0x710048E0B0

// m: scheduling and register choice
// 0x710048E0B0
f64 SqrtRefined(f64 x) {
    if (x > 0.0) {
        float32x2_t v = vset_lane_f32((f32)x, vdup_n_f32(1.0f), 0);
        f64 half = x * 0.5;
        f64 y = (f64)vget_lane_f32(vrsqrte_f32(v), 0);
        y = (1.5 + -(y * y) * half) * y;
        y = y * (1.5 + -(y * y) * half);
        y = y * (1.5 + -(y * y) * half);
        y = y * (1.5 + -(y * y) * half);
        return y * x;
    }
    return 0.0;  // cold
}

f64 InvSqrtRefinedB44950(f64 x);  // 0x7100B44950

// 0x7100B44950
f64 InvSqrtRefinedB44950(f64 x) {
    if (x > 0.0) {
        float32x2_t v = vset_lane_f32((f32)x, vdup_n_f32(1.0f), 0);
        f64 half = x * 0.5;
        f64 y = (f64)vget_lane_f32(vrsqrte_f32(v), 0);
        y = (1.5 + -(y * y) * half) * y;
        y = y * (1.5 + -(y * y) * half);
        y = y * (1.5 + -(y * y) * half);
        y = y * (1.5 + -(y * y) * half);
        return y;
    }
    return 0.0;  // cold
}
