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

// v turned by q: q * v * conj(q)
[[gnu::always_inline]] inline Vec3 Rotate(const Quat& q, const Vec3& v) {
    f32 vx = v.x, vy = v.y, vz = v.z;
    f32 qy = q.y, qz = q.z, qx = q.x, qw = q.w;
    f32 tw = qx * vx + vy * qy + qz * vz;
    f32 tx = qw * vx + qy * vz - vy * qz;
    f32 ty = qw * vy + vx * qz - vz * qx;
    f32 tz = qw * vz + qx * vy - vx * qy;
    Vec3 r;
    r.x = tx * qw + qx * tw - ty * qz + qy * tz;
    r.y = ty * qw + qy * tw - tz * qx + qz * tx;
    r.z = tz * qw + qz * tw - tx * qy + qx * ty;
    return r;
}

// v turned back by q: conj(q) * v * q
[[gnu::always_inline]] inline Vec3 RotateBack(const Quat& q, const Vec3& v) {
    f32 vx = v.x, vy = v.y, vz = v.z;
    f32 qy = q.y, qz = q.z, qx = q.x, qw = q.w;
    f32 tw = qx * vx + vy * qy + qz * vz;
    f32 tx = qw * vx - qy * vz + vy * qz;
    f32 ty = qw * vy - qz * vx + vz * qx;
    f32 tz = qw * vz - qx * vy + vx * qy;
    Vec3 r;
    r.x = tx * qw + qx * tw + ty * qz - qy * tz;
    r.y = ty * qw + qy * tw + tz * qx - qz * tx;
    r.z = tz * qw + qz * tw + tx * qy - qx * ty;
    return r;
}
