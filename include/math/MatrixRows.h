#pragma once
// 3x4 matrices as NEON registers, a row in each; the last column is the position, and the fourth row, which is left
// out, is 0 0 0 1. Names are guesses.
#include "math/LoadVec.h"

// For the product with a point the original turns the rows into columns, so that each coordinate scales a register.
struct MatrixColumns {
    float32x4_t mX, mY, mZ;
    float32x4_t mPosition;
};

[[gnu::always_inline, gnu::nodebug]] static inline MatrixColumns ColumnsOf(float32x4_t row0, float32x4_t row1,
                                                                          float32x4_t row2) {
    float32x4_t row3 = vdupq_n_f32(0.0f);
    float32x4_t evenLow = vzip1q_f32(row0, row2);
    float32x4_t evenHigh = vzip2q_f32(row0, row2);
    float32x4_t oddLow = vzip1q_f32(row1, row3);
    float32x4_t oddHigh = vzip2q_f32(row1, row3);
    return {vzip1q_f32(evenLow, oddLow), vzip2q_f32(evenLow, oddLow), vzip1q_f32(evenHigh, oddHigh),
            vzip2q_f32(evenHigh, oddHigh)};
}
[[gnu::always_inline, gnu::nodebug]] static inline MatrixColumns LoadColumns(const f32 (*rows)[4]) {
    return ColumnsOf(vld1q_f32(rows[0]), vld1q_f32(rows[1]), vld1q_f32(rows[2]));
}

[[gnu::always_inline, gnu::nodebug]] static inline float32x4_t MovePoint(const MatrixColumns& columns,
                                                                        const f32* point) {
    float32x2_t xy = vld1_f32(point);
    float32x2_t z = LoadOne(point[2]);
    float32x4_t sum = vmulq_lane_f32(columns.mX, xy, 0);
    sum = vfmaq_lane_f32(sum, columns.mY, xy, 1);
    sum = vfmaq_lane_f32(sum, columns.mZ, z, 0);
    return vaddq_f32(columns.mPosition, sum);
}

// the same for a point in a register
[[gnu::always_inline, gnu::nodebug]] static inline float32x4_t MovePoint(const MatrixColumns& columns,
                                                                        float32x4_t point) {
    float32x4_t sum = vmulq_laneq_f32(columns.mX, point, 0);
    sum = vfmaq_laneq_f32(sum, columns.mY, point, 1);
    sum = vfmaq_laneq_f32(sum, columns.mZ, point, 2);
    return vaddq_f32(columns.mPosition, sum);
}

// the same for coordinates that were computed
[[gnu::always_inline, gnu::nodebug]] static inline float32x4_t MovePoint(const MatrixColumns& columns, f32 x, f32 y,
                                                                        f32 z) {
    float32x4_t sum = vmulq_n_f32(columns.mX, x);
    sum = vfmaq_n_f32(sum, columns.mY, y);
    sum = vfmaq_n_f32(sum, columns.mZ, z);
    return vaddq_f32(columns.mPosition, sum);
}

// row * matrix: a row of the product of two matrices
[[gnu::always_inline, gnu::nodebug]] static inline float32x4_t MultiplyRow(float32x4_t row, float32x4_t matrix0,
                                                                          float32x4_t matrix1, float32x4_t matrix2) {
    float32x4_t sum = vmulq_laneq_f32(matrix0, row, 0);
    sum = vfmaq_laneq_f32(sum, matrix1, row, 1);
    sum = vfmaq_laneq_f32(sum, matrix2, row, 2);
    return vaddq_f32(vsetq_lane_f32(vgetq_lane_f32(row, 3), vdupq_n_f32(0.0f), 3), sum);
}
[[gnu::always_inline, gnu::nodebug]] static inline float32x4_t MultiplyRow(float32x4_t row,
                                                                          const float32x4_t* matrix) {
    return MultiplyRow(row, matrix[0], matrix[1], matrix[2]);
}
// the same for a row in memory, loaded number by number
[[gnu::always_inline, gnu::nodebug]] static inline float32x4_t MultiplyRow(const f32* row, float32x4_t matrix0,
                                                                          float32x4_t matrix1, float32x4_t matrix2) {
    float32x4_t sum = vmulq_n_f32(matrix0, row[0]);
    sum = vfmaq_n_f32(sum, matrix1, row[1]);
    sum = vfmaq_n_f32(sum, matrix2, row[2]);
    return vaddq_f32(vsetq_lane_f32(row[3], vdupq_n_f32(0.0f), 3), sum);
}
