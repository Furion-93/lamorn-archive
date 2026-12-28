// 3x4 row-major matrix times point, through a NEON transpose. Names are guesses.
#include <arm_neon.h>

#include "types.h"
#include "util/FastMath.h"

struct Mtx34 {
    f32 m[3][4];
};

struct Mtx34Owner {
    u8 mPad00[0x238];
    Mtx34 mMatrix;  // 0x238
};

struct Vec3f {
    f32 x, y, z;
};

Vec3f Mtx34MulPoint(const Mtx34Owner& o, const Vec3f& v) __asm__("_Z10Get101B4F8P10Obj101B4F8Ph");

// 0x710101B4F8
Vec3f Mtx34MulPoint(const Mtx34Owner& o, const Vec3f& v) {
    const Mtx34& m = o.mMatrix;
    float32x4_t r0 = vld1q_f32(m.m[0]);
    float32x4_t r1 = vld1q_f32(m.m[1]);
    float32x4_t r2 = vld1q_f32(m.m[2]);
    float32x4_t r3 = vdupq_n_f32(0.0f);
    float32x4_t t0 = vzip1q_f32(r0, r2);
    float32x4_t t1 = vzip2q_f32(r0, r2);
    float32x4_t t2 = vzip1q_f32(r1, r3);
    float32x4_t t3 = vzip2q_f32(r1, r3);
    float32x4_t c0 = vzip1q_f32(t0, t2);
    float32x4_t c1 = vzip2q_f32(t0, t2);
    float32x4_t c2 = vzip1q_f32(t1, t3);
    float32x4_t c3 = vzip2q_f32(t1, t3);
    float32x2_t xy = vld1_f32(&v.x);
    float32x2_t z = vcreate_f32(*(const u32*)&v.z);
    float32x4_t r = vmulq_lane_f32(c0, xy, 0);
    r = vfmaq_lane_f32(r, c1, xy, 1);
    r = vfmaq_lane_f32(r, c2, z, 0);
    r = vaddq_f32(c3, r);
    Vec3f out;
    out.z = vgetq_lane_f32(r, 2);
    out.y = vgetq_lane_f32(r, 1);
    out.x = vgetq_lane_f32(r, 0);
    return out;
}
