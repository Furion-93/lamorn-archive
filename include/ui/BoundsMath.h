#pragma once
// The range that a box covers after a transform. Names are guesses.
#include <arm_neon.h>

#include "ui/ImageRenderer.h"

[[gnu::always_inline]] static inline f32 Sum(float32x4_t v) {
    float32x2_t halves = vadd_f32(vget_high_f32(v), vget_low_f32(v));
    return vget_lane_f32(vpadd_f32(halves, halves), 0);
}
[[gnu::always_inline]] static inline float32x4_t LoadPoint(const f32* point) {
    return vcombine_f32(vld1_f32(point), vcreate_f32(*(const u32*)&point[2] | 0x3F80000000000000));  // w = 1
}

// the range of one world coordinate over the box from `min` to `max`; `row` is that row of the matrix
[[gnu::always_inline]] static inline void GetRange(float32x4_t min, float32x4_t max, float32x4_t row, f32* low,
                                                   f32* high) {
    float32x4_t a = vmulq_f32(row, min);
    float32x4_t b = vmulq_f32(row, max);
    *low = Sum(vminq_f32(a, b));
    *high = Sum(vmaxq_f32(a, b));
}

// makes the box large enough for the point, whose fourth number does not matter
[[gnu::always_inline]] static inline void AddPoint(Aabb* box, float32x4_t point) {
    float32x4_t min = vminq_f32(vld1q_f32(box->mMin), point);
    float32x4_t max = vcombine_f32(vld1_f32(box->mMax), vset_lane_f32(box->mMax[2], vdup_n_f32(0.0f), 0));
    max = vmaxq_f32(max, point);
    vst1_f32(box->mMin, vget_low_f32(min));
    vst1q_lane_f32(&box->mMin[2], min, 2);
    vst1_f32(box->mMax, vget_low_f32(max));
    vst1q_lane_f32(&box->mMax[2], max, 2);
}
[[gnu::always_inline]] static inline float32x4_t LoadCorner(const f32* corner) {
    return vcombine_f32(vld1_f32(corner), vcreate_f32(*(const u32*)&corner[2]));
}
