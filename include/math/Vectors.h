#pragma once
// Small vector functions that aiming, projectiles and beams compute inline. Where a minimum or a maximum is taken the
// original subtracts and compares with 0; that matters for numbers that are not finite. Names are guesses.
#include "audio/AudioVec.h"

namespace vec {

static constexpr AudioVec3 kZero = {0.0f, 0.0f, 0.0f};

[[gnu::always_inline]] inline f32 Max(f32 a, f32 b) { return a - b >= 0.0f ? a : b; }
[[gnu::always_inline]] inline f32 Min(f32 a, f32 b) { return a - b >= 0.0f ? b : a; }
[[gnu::always_inline]] inline f32 Clamp(f32 x, f32 lo, f32 hi) {
    x = lo - x >= 0.0f ? lo : x;
    return x - hi >= 0.0f ? hi : x;
}

[[gnu::always_inline]] inline f32 Dot(const AudioVec3& a, const AudioVec3& b) {
    return a.x * b.x + a.y * b.y + a.z * b.z;
}
[[gnu::always_inline]] inline AudioVec3 Cross(const AudioVec3& a, const AudioVec3& b) {
    return {a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x};
}
[[gnu::always_inline]] inline AudioVec3 Sub(const AudioVec3& a, const AudioVec3& b) {
    return {a.x - b.x, a.y - b.y, a.z - b.z};
}
[[gnu::always_inline]] inline AudioVec3 Scale(const AudioVec3& v, f32 s) { return {v.x * s, v.y * s, v.z * s}; }

// 0 for a vector that is too short
[[gnu::always_inline]] inline AudioVec3 SafeNormalized(const AudioVec3& v) {
    if (!CanNormalize(v))
        return kZero;
    return NormalizedInline(v);
}

// keeps the sign, so that two cosines can be compared by their squares
[[gnu::always_inline]] inline f32 SignedSquare(f32 x) { return x >= 0.0f ? x * x : -(x * x); }

struct Quat {
    f32 w, x, y, z;
};
// `axis` has length 1
[[gnu::always_inline]] inline Quat FromAxisAngle(const AudioVec3& axis, f32 cosHalf, f32 sinHalf) {
    return {cosHalf, sinHalf * axis.x, sinHalf * axis.y, sinHalf * axis.z};
}
// q * v * conj(q)
[[gnu::always_inline]] inline AudioVec3 Rotate(const Quat& q, const AudioVec3& v) {
    f32 tw = q.x * v.x + v.y * q.y + q.z * v.z;
    f32 tx = q.w * v.x + q.y * v.z - v.y * q.z;
    f32 ty = q.w * v.y + v.x * q.z - v.z * q.x;
    f32 tz = q.w * v.z + q.x * v.y - v.x * q.y;
    AudioVec3 r;
    r.x = tx * q.w + q.x * tw - ty * q.z + q.y * tz;
    r.y = ty * q.w + q.y * tw - tz * q.x + q.z * tx;
    r.z = tz * q.w + q.z * tw - tx * q.y + q.x * ty;
    return r;
}

}  // namespace vec
