// How much a movement direction counts as climbing for a matrix's forward axis (column 2): the dot of
// the direction with the level forward axis, dropped when it disagrees with the axis's pitch, scaled by
// a factor from the limit angle and by the pitch (full above 25 degrees). 0 when the axis is (nearly)
// vertical. Names are guesses.
#include <arm_neon.h>

#include "types.h"

struct Vec3_453080 {
    f32 x, y, z;
};
typedef Vec3_453080 Vec3_650E90;

struct Dir650BD0;
f32 PitchOf(const Dir650BD0* dir);  // 0x7100650BD0

extern const f32 kSegmentEpsilon;                               // 0x71013BE960, 1e-28
extern const f32 kVerticalLimit453080 __asm__("g_71013BE888");  // 0x71013BE888
extern const f32 kRadToDeg453080 __asm__("g_71013BE4D4");       // 0x71013BE4D4, 57.2958

struct Mtx453080 {
    f32 m[3][4];
};

f32 ClimbFactor453080(void* unused, const Mtx453080* mtx, const Vec3_453080* dir, const f32* limit)
    __asm__("fn_7100453080");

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

}  // namespace

// M: equiv EQUAL; the normalizations and the selects are scheduled differently
// 0x7100453080
f32 ClimbFactor453080(void* unused, const Mtx453080* mtx, const Vec3_453080* dir, const f32* limit) {
    f32 fx = mtx->m[0][2];
    f32 fy = mtx->m[1][2];
    f32 fz = mtx->m[2][2];
    if (!(__builtin_fabsf(fy) < kVerticalLimit453080))
        return 0.0f;
    Vec3_453080 level = SafeNormalized({fx, 0.0f, fz});
    f32 d = dir->x * level.x + dir->y * level.y + dir->z * level.z;
    Vec3_453080 forward = SafeNormalized({fx, fy, fz});
    f32 pitch = PitchOf((const Dir650BD0*)&forward);
    if ((d > 0.0f && pitch < 0.0f) || (d < 0.0f && pitch > 0.0f))
        d = 0.0f;
    f32 a = *limit * kRadToDeg453080;
    f32 p = pitch * kRadToDeg453080;
    a = -15.0f - a >= 0.0f ? -15.0f : a;  // the limit clamped into [-15, 0] degrees
    a = a - 0.0f >= 0.0f ? 0.0f : a;
    f32 scale = (a + 15.0f) / -15.0f + 1.0f;
    p = __builtin_fabsf(p);
    p = 0.0f - p >= 0.0f ? 0.0f : p;
    f32 t = p - 25.0f >= 0.0f ? 1.0f : p / 25.0f;
    return t * (__builtin_fabsf(d) * scale);
}
