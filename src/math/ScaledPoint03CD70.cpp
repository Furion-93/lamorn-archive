// The world position of an object's local point: the point scaled per axis, then transformed by the
// 3x4 matrix (transposed into columns with NEON zips, as the original). Names are guesses.
#include <arm_neon.h>

#include "math/Transform.h"

struct Vec3 {
    f32 x, y, z;
};

struct ScaledMatrix03CD70 {
    Matrix34 mMatrix;  // 0x00
    Vec3 mScale;       // 0x30
};

struct Point {
    u64 unk00;
    Vec3 mPos;  // 0x08
};

struct PointRef03CD70 {
    u64 unk00;
    Point* mPoint;  // 0x08

    Vec3 WorldPos(const ScaledMatrix03CD70& m) const
        __asm__("_ZNK14PointRef03CD708WorldPosERK18ScaledMatrix03CD70");  // 0x710003CD70
};

// 0x710003CD70
Vec3 PointRef03CD70::WorldPos(const ScaledMatrix03CD70& m) const {
    const Vec3& p = mPoint->mPos;
    Vec3 sp = {p.x * m.mScale.x, p.y * m.mScale.y, p.z * m.mScale.z};
    f32 x = sp.x, y = sp.y, z = sp.z;
    float32x4_t r0 = vld1q_f32(m.mMatrix.m[0]);
    float32x4_t r1 = vld1q_f32(m.mMatrix.m[1]);
    float32x4_t r2 = vld1q_f32(m.mMatrix.m[2]);
    float32x4_t zero = vdupq_n_f32(0.0f);
    float32x4_t a0 = vzip1q_f32(r0, r2);
    float32x4_t a1 = vzip2q_f32(r0, r2);
    float32x4_t b0 = vzip1q_f32(r1, zero);
    float32x4_t b1 = vzip2q_f32(r1, zero);
    float32x4_t c0 = vzip1q_f32(a0, b0);
    float32x4_t c1 = vzip2q_f32(a0, b0);
    float32x4_t c2 = vzip1q_f32(a1, b1);
    float32x4_t c3 = vzip2q_f32(a1, b1);
    float32x4_t v = vmulq_n_f32(c0, x);
    v = vfmaq_n_f32(v, c1, y);
    v = vfmaq_n_f32(v, c2, z);
    v = vaddq_f32(c3, v);
    Vec3 r;
    r.z = vgetq_lane_f32(v, 2);
    r.y = vgetq_lane_f32(v, 1);
    r.x = vgetq_lane_f32(v, 0);
    return r;
}
