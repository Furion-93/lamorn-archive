// Squared distance between two segments p1-q1 and p2-q2 (closest points as in Ericson, Real-Time
// Collision Detection 5.1.9), divisions through the NEON reciprocal estimate with two refinement
// steps. Names are guesses.
#include <arm_neon.h>
#include "audio/SoundShape.h"
#include "util/Product.h"

extern const f32 kDegenerate __asm__("g_71013BEEAC");  // 1e-5

static inline f32 Recip(f32 x) {
    float32x2_t v = vset_lane_f32(x, vdup_n_f32(1.0f), 0);
    float32x2_t r = vrecpe_f32(v);
    r = vmul_f32(r, vrecps_f32(r, v));
    r = vmul_f32(r, vrecps_f32(r, v));
    return vget_lane_f32(r, 0);
}

static inline f32 Clamp01(f32 x) {
    if (0.0f - x >= 0.0f)
        x = 0.0f;
    if (x + -1.0f >= 0.0f)
        x = 1.0f;
    return x;
}

f32 GetSegmentDistanceSq(const AudioVec3* p1, const AudioVec3* q1, const AudioVec3* p2, const AudioVec3* q2)
    __asm__("fn_7100033180");

// 0x7100033180
f32 GetSegmentDistanceSq(const AudioVec3* p1, const AudioVec3* q1, const AudioVec3* p2,
                        const AudioVec3* q2) {
    f32 d1x = q1->x - p1->x, d1y = q1->y - p1->y, d1z = q1->z - p1->z;
    f32 d2x = q2->x - p2->x, d2y = q2->y - p2->y, d2z = q2->z - p2->z;
    f32 rx = p1->x - p2->x, ry = p1->y - p2->y, rz = p1->z - p2->z;
    f32 a = d1x * d1x + d1y * d1y + d1z * d1z;
    f32 e = d2x * d2x + d2y * d2y + d2z * d2z;
    f32 eps = kDegenerate;
    f32 s, t;
    if (__builtin_fabsf(a) < eps) {  // the first one is a point
        if (__builtin_fabsf(e) < eps)
            return rx * rx + ry * ry + rz * rz;
        s = 0.0f;
        t = Clamp01((d2x * rx + d2y * ry + d2z * rz) * Recip(e));
    } else if (__builtin_fabsf(e) < eps) {  // the second one is a point
        t = 0.0f;
        s = Clamp01(-(d1x * rx + d1y * ry + d1z * rz) * Recip(a));
    } else {
        f32 b = d1x * d2x + d1y * d2y + d1z * d2z;
        f32 c = d1x * rx + d1y * ry + d1z * rz;
        f32 f = d2x * rx + d2y * ry + d2z * rz;
        f32 denom = a * e - b * b;
        s = 0.0f;
        if (!(__builtin_fabsf(denom) < eps))
            s = Clamp01((b * f - c * e) * Recip(denom));
        t = (b * s + f) * Recip(e);
        if (t < 0.0f) {
            t = 0.0f;
            s = Clamp01(-c * Recip(a));
        } else if (t > 1.0f) {
            t = 1.0f;
            s = Clamp01((b - c) * Recip(a));
        }
    }
    f32 c1x = p1->x + Product(d1x, s), c1y = p1->y + Product(d1y, s), c1z = p1->z + Product(d1z, s);
    f32 c2x = p2->x + Product(d2x, t), c2y = p2->y + Product(d2y, t), c2z = p2->z + Product(d2z, t);
    f32 dx = c2x - c1x, dy = c2y - c1y, dz = c2z - c1z;
    return dx * dx + dy * dy + dz * dz;
}
