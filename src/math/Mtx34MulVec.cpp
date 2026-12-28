// 3x4 row-major matrix times point, through a NEON transpose. Names are guesses.
#include <arm_neon.h>

#include "types.h"
#include "util/FastMath.h"

extern "C" f32 acosf(f32);

struct Mtx34 {
    f32 m[3][4];
};

struct Vec3f {
    f32 x, y, z;
};

Vec3f Mtx34MulPoint(const Mtx34& m, const Vec3f& v);  // 0x710040C238

// 0x710040C238
Vec3f Mtx34MulPoint(const Mtx34& m, const Vec3f& v) {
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

bool Vec3NearlyEqual(const Vec3f& a, const Vec3f& b, f32 eps);  // 0x71002570A0

// 0x71002570A0: every component closer than eps
bool Vec3NearlyEqual(const Vec3f& a, const Vec3f& b, f32 eps) {
    if (!(__builtin_fabsf(a.x - b.x) < eps))
        return false;
    return __builtin_fabsf(a.y - b.y) < eps && __builtin_fabsf(a.z - b.z) < eps;  // cold
}

extern const f32 kNearEpsilon;  // 0x71013BEE0C, 1e-4

struct DirtyVec3Owner {
    u8 unk00[8];
    u64 mDirty;       // 0x08, 0x4000: mVecD4 changed
    u8 unk10[0xC4];
    Vec3f mVecD4;     // 0xD4

    void SetVecD4(const Vec3f& v);  // 0x7100269C84
};

// Status m: the first two instructions are scheduled the other way round.
// 0x7100269C84
void DirtyVec3Owner::SetVecD4(const Vec3f& v) {
    if (__builtin_fabsf(mVecD4.x - v.x) < kNearEpsilon) {
        if (__builtin_fabsf(mVecD4.y - v.y) < kNearEpsilon && __builtin_fabsf(mVecD4.z - v.z) < kNearEpsilon)  // cold
            return;  // cold
    }
    mVecD4 = v;
    mDirty |= 0x4000;
}

f32 AngleBetween(const Vec3f& a, const Vec3f& b);  // 0x71002570E8

// Status M: same operations, other float registers, and the two zero blocks are in the other order.
// 0x71002570E8: the angle between two vectors, 0 when one is (almost) zero
f32 AngleBetween(const Vec3f& a, const Vec3f& b) {
    f32 la = FastSqrt(a.y * a.y + a.x * a.x + a.z * a.z);
    f32 lb = FastSqrt(b.y * b.y + b.x * b.x + b.z * b.z);
    if (la > 1.1920929e-07f && lb > 1.1920929e-07f) {
        f32 c = (a.x * b.x + a.y * b.y + a.z * b.z) / (la * lb);
        c = -1.0f - c >= 0.0f ? -1.0f : c;
        c = c + -1.0f >= 0.0f ? 1.0f : c;
        return acosf(c);
    }
    return 0.0f;
}

struct Vec2f {
    f32 x, y;
};

f32 AngleBetween2D(const Vec2f& a, const Vec2f& b);  // 0x710031711C

// m: x and y land in swapped registers
// 0x710031711C: the angle between two 2D vectors, 0 when one is (almost) zero
f32 AngleBetween2D(const Vec2f& a, const Vec2f& b) {
    f32 la = FastSqrt(a.y * a.y + a.x * a.x);  // cold
    f32 lb = FastSqrt(b.y * b.y + b.x * b.x);
    if (la > 1.1920929e-07f && lb > 1.1920929e-07f) {
        f32 c = (a.x * b.x + a.y * b.y) / (la * lb);
        c = -1.0f - c >= 0.0f ? -1.0f : c;
        c = c + -1.0f >= 0.0f ? 1.0f : c;
        return acosf(c);
    }
    return 0.0f;
}

bool NearlyEqual2D(const Vec2f* a, const Vec2f* b, f32 eps);  // 0x71000F2E30

// 0x71000F2E30
bool NearlyEqual2D(const Vec2f* a, const Vec2f* b, f32 eps) {
    return __builtin_fabsf(a->x - b->x) < eps && __builtin_fabsf(a->y - b->y) < eps;
}

struct Aabb {
    Vec3f mMin;  // 0x00
    Vec3f mMax;  // 0x0C
};

Aabb TransformAabb(const Aabb& box, const Mtx34& m);  // 0x7100049018

static inline float32x4_t LoadPoint4(const Vec3f& v) {
    u64 z = (u64)__builtin_bit_cast(u32, v.z) | 0x3F80000000000000ull;
    return vcombine_f32(vld1_f32(&v.x), vcreate_f32(z));
}

// sum of the four lanes as (hi + lo) pairwise
static inline float32x2_t Sum4(float32x4_t v) {
    float32x2_t s = vadd_f32(vget_high_f32(v), vget_low_f32(v));
    return vpadd_f32(s, s);
}

// Status M: operands of commutative multiplies swapped and the sums scheduled differently.
// 0x7100049018: the box around the transformed box (per row: sum of the smaller / larger products)
Aabb TransformAabb(const Aabb& box, const Mtx34& m) {
    float32x4_t lo = LoadPoint4(box.mMin);
    float32x4_t hi = LoadPoint4(box.mMax);
    float32x4_t r0 = vld1q_f32(m.m[0]);
    float32x4_t r1 = vld1q_f32(m.m[1]);
    float32x4_t r2 = vld1q_f32(m.m[2]);
    float32x4_t a0 = vmulq_f32(r0, lo);
    float32x4_t b0 = vmulq_f32(r0, hi);
    float32x4_t a1 = vmulq_f32(r1, lo);
    float32x4_t b1 = vmulq_f32(r1, hi);
    float32x4_t a2 = vmulq_f32(r2, lo);
    float32x4_t b2 = vmulq_f32(r2, hi);
    float32x2_t min0 = Sum4(vminq_f32(a0, b0));
    float32x2_t max0 = Sum4(vmaxq_f32(a0, b0));
    float32x2_t min1 = Sum4(vminq_f32(a1, b1));
    float32x2_t max1 = Sum4(vmaxq_f32(a1, b1));
    float32x2_t min2 = Sum4(vminq_f32(a2, b2));
    float32x2_t max2 = Sum4(vmaxq_f32(a2, b2));
    Aabb out;
    vst1_f32(&out.mMin.x, vzip1_f32(min0, min1));
    out.mMin.z = vget_lane_f32(min2, 0);
    vst1_f32(&out.mMax.x, vzip1_f32(max0, max1));
    out.mMax.z = vget_lane_f32(max2, 0);
    return out;
}

Mtx34 Mtx34Mul(const Mtx34& a, const Mtx34& b) __asm__("_Z14Mtx34Mul5712F8RK5Mtx34S1_");  // 0x71005712F8

// a * b for affine 3x4 matrices (m: instruction scheduling, the zero vector is copied instead of rematerialized)
// 0x71005712F8
Mtx34 Mtx34Mul(const Mtx34& a, const Mtx34& b) {
    float32x4_t a0 = vld1q_f32(a.m[0]);
    float32x4_t a1 = vld1q_f32(a.m[1]);
    float32x4_t a2 = vld1q_f32(a.m[2]);
    float32x4_t b0 = vld1q_f32(b.m[0]);
    float32x4_t b1 = vld1q_f32(b.m[1]);
    float32x4_t b2 = vld1q_f32(b.m[2]);
    float32x4_t zero = vdupq_n_f32(0.0f);
    float32x4_t t0 = __builtin_shufflevector(zero, vdupq_laneq_f32(a0, 3), 0, 1, 2, 5);
    float32x4_t t1 = __builtin_shufflevector(zero, vdupq_laneq_f32(a1, 3), 0, 1, 2, 5);
    float32x4_t t2 = __builtin_shufflevector(zero, vdupq_laneq_f32(a2, 3), 0, 1, 2, 5);
    float32x4_t p0 = vmulq_laneq_f32(b0, a0, 0);
    float32x4_t p1 = vmulq_laneq_f32(b0, a1, 0);
    float32x4_t p2 = vmulq_laneq_f32(b0, a2, 0);
    p0 = vfmaq_laneq_f32(p0, b1, a0, 1);
    p1 = vfmaq_laneq_f32(p1, b1, a1, 1);
    p2 = vfmaq_laneq_f32(p2, b1, a2, 1);
    p0 = vfmaq_laneq_f32(p0, b2, a0, 2);
    p1 = vfmaq_laneq_f32(p1, b2, a1, 2);
    p2 = vfmaq_laneq_f32(p2, b2, a2, 2);
    Mtx34 out;
    vst1q_f32(out.m[0], vaddq_f32(t0, p0));
    vst1q_f32(out.m[1], vaddq_f32(t1, p1));
    vst1q_f32(out.m[2], vaddq_f32(t2, p2));
    return out;
}
