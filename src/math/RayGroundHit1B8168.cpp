// Where the ray from one point through another meets the ground plane (normal +Z through the origin),
// if it does in front of the start. Names are guesses.
#include <arm_neon.h>

#include "types.h"

struct Vec3_1B8168 {
    f32 x, y, z;
};

// returned through x8 like a non-trivial type
struct OptionalPoint1B8168 {
    Vec3_1B8168 mValue;
    bool mValid;  // 0xC
    OptionalPoint1B8168(const OptionalPoint1B8168&);
    OptionalPoint1B8168() = default;
};

struct Plane1B8168 {
    Vec3_1B8168 mNormal;
    f32 mDistance;
    Plane1B8168(const Vec3_1B8168& normal, f32 distance) : mNormal(normal), mDistance(distance) {}
};

extern const f32 kSegmentEpsilon;          // 0x71013BE960, 1e-28
extern const f32 kTinyComponent1B8168;     // 0x71013BEF18, 1e-3
extern const f32 kParallelDot1B8168;       // 0x71013BEA08, 1e-20
extern const Vec3_1B8168 kUnitZ1B8168;     // 0x71013BFD50, {0, 0, 1}

OptionalPoint1B8168 RayGroundHit(const Vec3_1B8168* from, const Vec3_1B8168* to);  // 0x71001B8168

namespace {

inline bool Finite(f32 x) {
    return (~__builtin_bit_cast(u32, x) & 0x7F800000) != 0;
}
inline f32 Dot(const Vec3_1B8168& a, const Vec3_1B8168& b) {
    return a.x * b.x + a.y * b.y + a.z * b.z;
}
inline Vec3_1B8168 Normalized(const Vec3_1B8168& v) {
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
inline Vec3_1B8168 Scale(const Vec3_1B8168& v, f32 s) {
    return {v.x * s, v.y * s, v.z * s};
}
inline Vec3_1B8168 Add(const Vec3_1B8168& a, const Vec3_1B8168& b) {
    return {a.x + b.x, a.y + b.y, a.z + b.z};
}

}  // namespace

// M: equiv finds no difference (95 %); it cannot place the static plane (the original reads its distance
// through an address of its own), so the guard calls only show as unplaced data
// 0x71001B8168
OptionalPoint1B8168 RayGroundHit(const Vec3_1B8168* from, const Vec3_1B8168* to) {
    OptionalPoint1B8168 r;
    Vec3_1B8168 d = {to->x - from->x, to->y - from->y, to->z - from->z};
    if ((Finite(d.x) & Finite(d.y) & Finite(d.z)) && d.x * d.x + d.y * d.y + d.z * d.z >= kSegmentEpsilon &&
        (!(__builtin_fabsf(d.x) < kTinyComponent1B8168) || !(__builtin_fabsf(d.y) < kTinyComponent1B8168) ||
         !(__builtin_fabsf(d.z) < kTinyComponent1B8168))) {
        [[gnu::used]] static const Plane1B8168 kGround(kUnitZ1B8168, 0.0f);
        Vec3_1B8168 dir = Normalized(d);
        f32 along = Dot(kGround.mNormal, dir);
        if (!(__builtin_fabsf(along) < kParallelDot1B8168)) {
            f32 t = -(Dot(kGround.mNormal, *from) - kGround.mDistance) / along;
            if (t > 0.0f) {
                r.mValue = Add(Scale(dir, t), *from);
                r.mValid = true;
                return r;
            }
        }
    }
    r.mValid = false;
    return r;
}
