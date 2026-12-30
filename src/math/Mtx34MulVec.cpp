// 3x4 row-major matrix times point, through a NEON transpose. Names are guesses.
#include <arm_neon.h>

#include "math/Box.h"
#include "math/CMath.h"
#include "math/Constants.h"
#include "math/Functions.h"
#include "math/LoadVec.h"
#include "math/MatrixRows.h"
#include "math/MinMax.h"
#include "math/Near.h"
#include "math/RowSum.h"
#include "math/VectorMath.h"
#include "physics/Physics.h"
#include "util/FastMath.h"

// 0x710040C238
Vec3 TransformPoint(const Matrix34& m, const Vec3& v) {
    return StoreXyz<Vec3>(MovePoint(LoadColumns(m.m), &v.x));
}

// 0x71002570A0: every component closer than eps
bool NearlyEqual(const Vec3& a, const Vec3& b, f32 eps) {
    if (!(__builtin_fabsf(a.x - b.x) < eps))
        return false;
    return __builtin_fabsf(a.y - b.y) < eps && __builtin_fabsf(a.z - b.z) < eps;  // cold
}

// 0x7100269C84
void phys::MotionState::SetVelocityB(const Vec3& v) {
    const Vec3& old = mVelocityB;
    if (__builtin_fabsf(old.x - v.x) < kNearEpsilon) {
        if (__builtin_fabsf(old.y - v.y) < kNearEpsilon && __builtin_fabsf(old.z - v.z) < kNearEpsilon)  // cold
            return;  // cold
    }
    mVelocityB = v;
    mChanged |= kVelocityB;
}

// Status M: same operations, other float registers, and the two zero blocks are in the other order.
// 0x71002570E8: the angle between two vectors, 0 when one is (almost) zero
f32 AngleBetween(const Vec3& a, const Vec3& b) {
    f32 la = FastSqrt(LengthSquared(a));
    f32 lb = FastSqrt(LengthSquared(b));
    if (la > kFloatEpsilon && lb > kFloatEpsilon) {
        f32 c = Dot(a, b) / (la * lb);
        c = ClampSigned(c);
        return acosf(c);
    }
    return 0.0f;
}

// m: x and y land in swapped registers
// 0x710031711C: the angle between two 2D vectors, 0 when one is (almost) zero
f32 AngleBetween2D(const Vec2& a, const Vec2& b) {
    f32 la = FastSqrt(a.y * a.y + a.x * a.x);  // cold
    f32 lb = FastSqrt(b.y * b.y + b.x * b.x);
    if (la > kFloatEpsilon && lb > kFloatEpsilon) {
        f32 c = (a.x * b.x + a.y * b.y) / (la * lb);
        c = ClampSigned(c);
        return acosf(c);
    }
    return 0.0f;
}

bool NearlyEqual2D(const Vec2* a, const Vec2* b, f32 eps) __asm__("_Z13NearlyEqual2DPK5Vec2fS1_f");  // 0x71000F2E30

// 0x71000F2E30
bool NearlyEqual2D(const Vec2* a, const Vec2* b, f32 eps) {
    return __builtin_fabsf(a->x - b->x) < eps && __builtin_fabsf(a->y - b->y) < eps;
}

Box TransformAabb(const Box& box, const Matrix34& m) __asm__("_Z13TransformAabbRK4AabbRK5Mtx34");  // 0x7100049018

static inline float32x4_t LoadPoint4(const Vec3& v) {
    return LoadXyz1(&v.x);
}

// Status M: operands of commutative multiplies swapped and the sums scheduled differently.
// 0x7100049018: the box around the transformed box (per row: sum of the smaller / larger products)
Box TransformAabb(const Box& box, const Matrix34& m) {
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
    float32x2_t min0 = RowSum(vminq_f32(a0, b0));
    float32x2_t max0 = RowSum(vmaxq_f32(a0, b0));
    float32x2_t min1 = RowSum(vminq_f32(a1, b1));
    float32x2_t max1 = RowSum(vmaxq_f32(a1, b1));
    float32x2_t min2 = RowSum(vminq_f32(a2, b2));
    float32x2_t max2 = RowSum(vmaxq_f32(a2, b2));
    Box out;
    vst1_f32(&out.mMin.x, vzip1_f32(min0, min1));
    out.mMin.z = vget_lane_f32(min2, 0);
    vst1_f32(&out.mMax.x, vzip1_f32(max0, max1));
    out.mMax.z = vget_lane_f32(max2, 0);
    return out;
}

// a * b for affine 3x4 matrices (m: instruction scheduling, the zero vector is copied instead of rematerialized)
// MultiplyRow (math/MatrixRows.h) for the three rows at once, in the order of the original
// 0x71005712F8
Matrix34 Multiply(const Matrix34& a, const Matrix34& b) {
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
    Matrix34 out;
    vst1q_f32(out.m[0], vaddq_f32(t0, p0));
    vst1q_f32(out.m[1], vaddq_f32(t1, p1));
    vst1q_f32(out.m[2], vaddq_f32(t2, p2));
    return out;
}
