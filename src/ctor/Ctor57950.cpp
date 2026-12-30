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
Vec3f Get7100057950(const Camera* self, const f32* size, f32 x, f32 y, f32 x0, f32 y0)
    __asm__("_Z8Get57950P8Obj57950Phffff");

// 0x7100057950
Vec3f Get7100057950(const Camera* self, const f32* size, f32 x, f32 y, f32 x0, f32 y0) {
    f32 px = x - x0;
    f32 py = y - y0;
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
    sum = vfmaq_f32(sum, row3, zs);
    float32x4_t v = vaddq_f32(position, sum);
    f32 x1 = vgetq_lane_f32(v, 0);
    f32 y1 = vgetq_lane_f32(v, 1);
    f32 z1 = -vgetq_lane_f32(v, 2);
    f32 w = -size[0];
    f32 h = size[1];
    f32 x2 = w * x1;
    f32 y2 = -(y1 * h);
    return {x2, y2, z1};
}
