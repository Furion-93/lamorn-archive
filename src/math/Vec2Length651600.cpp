// Length of a 2D vector through the NEON reciprocal square root estimate (two Newton steps).
#include <arm_neon.h>

#include "types.h"

f32 Vec2Length(const f32* v);  // 0x7100651600

// 0x7100651600
f32 Vec2Length(const f32* v) {  // hot
    f32 vx = v[0];
    f32 vy = v[1];
    f32 sq = vy * vy + vx * vx;
    if (!(sq > 0.0f))
        return 0.0f;  // cold
    float32x2_t x = vset_lane_f32(sq, vdup_n_f32(1.0f), 0);
    const float32x2_t lo = {1e-35f, 0.0f};
    x = vmax_f32(x, lo);
    float32x2_t e = vrsqrte_f32(x);
    e = vmul_f32(e, vrsqrts_f32(x, vmul_f32(e, e)));
    e = vmul_f32(e, vrsqrts_f32(x, vmul_f32(e, e)));
    return sq * vget_lane_f32(e, 0);
}
