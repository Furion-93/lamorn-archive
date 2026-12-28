#pragma once
// Arithmetic with quaternions. Names are guesses.
#include "math/CMath.h"
#include "math/Types.h"

// a * b: turns by b, then by a
[[gnu::always_inline]] inline Quat Multiply(const Quat& a, const Quat& b) {
    Quat r;
    r.w = a.w * b.w - (a.x * b.x + a.y * b.y + a.z * b.z);
    r.x = a.w * b.x + a.x * b.w + a.y * b.z - b.y * a.z;
    r.y = a.w * b.y + a.y * b.w + a.z * b.x - b.z * a.x;
    r.z = a.w * b.z + a.z * b.w + a.x * b.y - b.x * a.y;
    return r;
}

// the turn by an angle about an axis of length 1
[[gnu::always_inline]] inline Quat FromAxisAngle(f32 angle, f32 ax, f32 ay, f32 az) {
    f32 half = angle * 0.5f;
    f32 c = cosf(half);
    f32 s = sinf(half);
    return {c, s * ax, s * ay, s * az};
}
