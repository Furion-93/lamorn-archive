// Names are guesses.
#include "types.h"
#include "math/MatrixRows.h"

struct Vec3f {
    f32 x, y, z;
};
struct Camera {
    f32 mRows[3][4];  // 0x00
    f32 mPoint[3];    // 0x30
};
Vec3f Get71002D74BC(const Camera* self) __asm__("_Z9Get2D74BCP9Obj2D74BC");

// 0x71002D74BC
Vec3f Get71002D74BC(const Camera* self) {
    float32x2_t xy = vld1_f32(self->mPoint);
    f32 px = vget_lane_f32(xy, 0);
    f32 pz = -self->mPoint[2];
    f32 py = -vget_lane_f32(xy, 1);
    float32x4_t row3 = vdupq_n_f32(0.0f);
    float32x4_t row0 = vld1q_f32(self->mRows[0]);
    float32x4_t row1 = vld1q_f32(self->mRows[1]);
    float32x4_t row2 = vld1q_f32(self->mRows[2]);
    float32x4_t evenLow = vzip1q_f32(row0, row2);
    float32x4_t evenHigh = vzip2q_f32(row0, row2);
    float32x4_t oddLow = vzip1q_f32(row1, row3);
    float32x4_t oddHigh = vzip2q_f32(row1, row3);
    float32x4_t xs = vzip1q_f32(evenLow, oddLow);
    float32x4_t ys = vzip2q_f32(evenLow, oddLow);
    float32x4_t zs = vzip1q_f32(evenHigh, oddHigh);
    float32x4_t position = vzip2q_f32(evenHigh, oddHigh);
    float32x4_t sum = vmulq_n_f32(xs, px);
    sum = vfmaq_n_f32(sum, ys, py);
    sum = vfmaq_n_f32(sum, zs, pz);
    float32x4_t v = vaddq_f32(position, sum);
    Vec3f result;
    result.z = vgetq_lane_f32(v, 2);
    result.y = vgetq_lane_f32(v, 1);
    result.x = vgetq_lane_f32(v, 0);
    return result;
}
