// The shortest rotation from one direction to another, limited to a maximum angle (w stored first);
// the kApart case of RotateTowardLimited1EDDCC without the alignment test.
// Names are guesses.
#include <arm_neon.h>

#include "util/FastMath.h"

extern "C" f32 acosf(f32);
extern "C" f32 sinf(f32);
extern "C" f32 cosf(f32);

struct Vec3_650E90 {
    f32 x, y, z;
};
struct QuatW_1EDDCC {
    f32 w, x, y, z;
};

extern const f32 kSegmentEpsilon;     // 0x71013BE960, 1e-28

// the shortest rotation from `from` to `to`
QuatW_1EDDCC RotationBetween1EE140(const Vec3_650E90* from, const Vec3_650E90* to) __asm__("Fn_71001EE140");

QuatW_1EDDCC RotateLimited4AD684(const Vec3_650E90* from, const Vec3_650E90* to, const f32* maxAngle) __asm__("fn_71004AD684");

namespace {

inline bool Finite(f32 x) {
    return (~__builtin_bit_cast(u32, x) & 0x7F800000) != 0;
}

inline bool CanNormalize(const Vec3_650E90& v) {
    return Finite(v.x) && Finite(v.y) && Finite(v.z) && !(v.x * v.x + v.y * v.y + v.z * v.z < kSegmentEpsilon);
}

// a unit vector, or zero when the vector is not finite or too short
inline Vec3_650E90 SafeNormalized(const Vec3_650E90& v) {
    if (!CanNormalize(v))
        return {0.0f, 0.0f, 0.0f};
    float32x4_t q = vcombine_f32(vset_lane_f32(v.y, vdup_n_f32(v.x), 1), vset_lane_f32(v.z, vdup_n_f32(0.0f), 0));
    float32x2_t lo = vget_low_f32(q);
    float32x2_t hi = vget_high_f32(q);
    float32x2_t s = vadd_f32(vmul_f32(hi, hi), vmul_f32(lo, lo));
    s = vpadd_f32(s, s);
    float32x2_t e = vrsqrte_f32(s);
    e = vmul_f32(e, vrsqrts_f32(s, vmul_f32(e, e)));
    e = vmul_f32(e, vrsqrts_f32(s, vmul_f32(e, e)));
    q = vmulxq_lane_f32(q, e, 0);
    return {vgetq_lane_f32(q, 0), vgetq_lane_f32(q, 1), vgetq_lane_f32(q, 2)};
}

inline QuatW_1EDDCC FromAxisAngle(const Vec3_650E90& axis, f32 angle) {
    f32 half = angle * 0.5f;
    f32 c = cosf(half);
    f32 s = sinf(half);
    return {c, axis.x * s, axis.y * s, axis.z * s};
}

}  // namespace

// M: equiv EQUAL; spills and registers differ (as in RotateTowardLimited1EDDCC)
// 0x71004AD684
QuatW_1EDDCC RotateLimited4AD684(const Vec3_650E90* from, const Vec3_650E90* to, const f32* maxAngle) {
    QuatW_1EDDCC q = RotationBetween1EE140(from, to);
    f32 c = -1.0f - q.w >= 0.0f ? -1.0f : q.w;
    c = c - 1.0f >= 0.0f ? 1.0f : c;
    if (*maxAngle >= acosf(c) * 2.0f)
        return q;
    return FromAxisAngle(SafeNormalized({q.x, q.y, q.z}), *maxAngle);
}
