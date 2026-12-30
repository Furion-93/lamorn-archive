#pragma once
// The range that a box covers after a transform. Names are guesses.
#include <arm_neon.h>

#include "math/LoadVec.h"
#include "math/RowSum.h"
#include "ui/ImageRenderer.h"

// the range of one world coordinate over the box from `min` to `max`; `row` is that row of the matrix
[[gnu::always_inline]] static inline void GetRange(float32x4_t min, float32x4_t max, float32x4_t row, f32* low,
                                                   f32* high) {
    float32x4_t a = vmulq_f32(row, min);
    float32x4_t b = vmulq_f32(row, max);
    *low = SumOfLanes(vminq_f32(a, b));
    *high = SumOfLanes(vmaxq_f32(a, b));
}

// makes the box large enough for the point, whose fourth number does not matter
[[gnu::always_inline]] static inline void AddPoint(Box* box, float32x4_t point) {
    float32x4_t min = vminq_f32(vld1q_f32(&box->mMin.x), point);
    float32x4_t max = vcombine_f32(vld1_f32(&box->mMax.x), vset_lane_f32(box->mMax.z, vdup_n_f32(0.0f), 0));
    max = vmaxq_f32(max, point);
    vst1_f32(&box->mMin.x, vget_low_f32(min));
    vst1q_lane_f32(&box->mMin.z, min, 2);
    vst1_f32(&box->mMax.x, vget_low_f32(max));
    vst1q_lane_f32(&box->mMax.z, max, 2);
}
[[gnu::always_inline]] static inline float32x4_t LoadCorner(const f32* corner) {
    return LoadXyz(corner);
}
