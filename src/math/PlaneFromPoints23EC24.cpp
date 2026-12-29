// The plane through three points: the normalized cross product of the two edges from the first point
// (zero when it cannot be normalized) and its distance term. Names are guesses.
#include "audio/AudioVec.h"
#include "math/FloatBits.h"
#include "math/IsFinite.h"
#include "math/VectorMath.h"

struct Plane {
    AudioVec3 mNormal;  // 0x00
    f32 mDistance;      // 0x0C

    void SetFromPoints(const AudioVec3* a, const AudioVec3* b, const AudioVec3* c)
        __asm__("_ZN11Plane23EC2413SetFromPointsEPK9AudioVec3S2_S2_");  // 0x710023EC24
};

// M: the original tests the three components in separate branches (here the y and z tests merge)
// 0x710023EC24
void Plane::SetFromPoints(const AudioVec3* a, const AudioVec3* b, const AudioVec3* c) {  // hot
    AudioVec3 e1 = *b - *a;
    AudioVec3 e2 = *c - *a;
    AudioVec3 n = {e1.y * e2.z - e2.y * e1.z, e1.z * e2.x - e2.z * e1.x, e1.x * e2.y - e2.x * e1.y};
    AudioVec3 u;
    u32 zbits = FloatBits(n.z);
    if (IsFinite(n.x) && IsFinite(n.y) && IsFiniteBits(zbits) &&
        Dot(n, n) >= kMinLengthSq) {
        float32x2_t lo = vset_lane_f32(n.y, vdup_n_f32(n.x), 1);
        float32x2_t hi = vcreate_f32((u64)zbits);
        float32x4_t q = vcombine_f32(lo, hi);
        u = FromVec4(vmulxq_lane_f32(q, Rsqrt2(LengthSq2(q)), 0));
    } else {
        u.x = 0.0f;  // cold
        u.y = 0.0f;  // cold
        u.z = 0.0f;  // cold
    }
    mNormal = u;
    mDistance = Dot(mNormal, *a);
}
