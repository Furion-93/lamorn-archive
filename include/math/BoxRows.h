#pragma once
// A box along the axes turned by a 3x4 matrix: the box around the result. Names are guesses.
#include "math/Box.h"
#include "math/RowSum.h"

// low and high are the two corners with 1 as the fourth number. With kHoldRow2 the last product keeps its operands in
// this order also where row2 is loaded late.
template <bool kHoldRow2 = false>
[[gnu::always_inline, gnu::nodebug]] static inline Box TransformBox(float32x4_t low, float32x4_t high, float32x4_t row0,
                                                                    float32x4_t row1, float32x4_t row2) {
    float32x4_t low0 = vmulq_f32(low, row0);
    float32x4_t low1 = vmulq_f32(low, row1);
    float32x4_t low2 = vmulq_f32(low, row2);
    float32x4_t high0 = vmulq_f32(high, row0);
    float32x4_t high1 = vmulq_f32(high, row1);
    if constexpr (kHoldRow2)
        asm("" : "+w"(row2));
    float32x4_t high2 = vmulq_f32(high, row2);
    float32x4_t min0 = vminq_f32(low0, high0);
    float32x4_t max0 = vmaxq_f32(low0, high0);
    float32x4_t min1 = vminq_f32(low1, high1);
    float32x4_t max1 = vmaxq_f32(low1, high1);
    float32x4_t min2 = vminq_f32(low2, high2);
    float32x4_t max2 = vmaxq_f32(low2, high2);
    float32x2_t minX = RowSum(min0);
    float32x2_t maxX = RowSum(max0);
    float32x2_t minY = RowSum(min1);
    float32x2_t maxY = RowSum(max1);
    float32x2_t minZ = RowSum(min2);
    float32x2_t maxZ = RowSum(max2);
    Box box;
    vst1_f32(&box.mMin.x, vzip1_f32(minX, minY));
    box.mMin.z = vget_lane_f32(minZ, 0);
    vst1_f32(&box.mMax.x, vzip1_f32(maxX, maxY));
    box.mMax.z = vget_lane_f32(maxZ, 0);
    return box;
}
