#pragma once
// Sums, differences and products of vectors. Names are guesses.
#include "math/AudioVec3.h"

[[gnu::always_inline]] static inline AudioVec3 operator+(const AudioVec3& a, const AudioVec3& b) {
    return {a.x + b.x, a.y + b.y, a.z + b.z};
}
[[gnu::always_inline]] static inline AudioVec3 operator-(const AudioVec3& a, const AudioVec3& b) {
    return {a.x - b.x, a.y - b.y, a.z - b.z};
}
[[gnu::always_inline]] static inline AudioVec3 operator-(const AudioVec3& v) {
    return {-v.x, -v.y, -v.z};
}
[[gnu::always_inline]] static inline AudioVec3 operator*(const AudioVec3& v, f32 s) {
    return {v.x * s, v.y * s, v.z * s};
}
[[gnu::always_inline]] static inline AudioVec3 operator*(f32 s, const AudioVec3& v) {
    return {s * v.x, s * v.y, s * v.z};
}
[[gnu::always_inline]] static inline void operator+=(AudioVec3& a, const AudioVec3& b) {
    a.x += b.x;
    a.y += b.y;
    a.z += b.z;
}
[[gnu::always_inline]] static inline void operator-=(AudioVec3& a, const AudioVec3& b) {
    a.x -= b.x;
    a.y -= b.y;
    a.z -= b.z;
}
[[gnu::always_inline]] static inline void operator*=(AudioVec3& v, f32 s) {
    v.x *= s;
    v.y *= s;
    v.z *= s;
}

[[gnu::always_inline]] static inline f32 Dot(const AudioVec3& a, const AudioVec3& b) {
    return a.x * b.x + a.y * b.y + a.z * b.z;
}
// the original starts with y
[[gnu::always_inline]] static inline f32 LengthSquared(const AudioVec3& v) {
    return v.y * v.y + v.x * v.x + v.z * v.z;
}

[[gnu::always_inline, gnu::nodebug]] static inline f32 DistanceSquared(const AudioVec3& a, const AudioVec3& b) {
    f32 x = b.x - a.x;
    f32 y = b.y - a.y;
    f32 z = b.z - a.z;
    return x * x + y * y + z * z;
}
[[gnu::always_inline, gnu::nodebug]] static inline bool IsZeroVector(const AudioVec3& v) {
    return v.x == 0.0f && v.y == 0.0f && v.z == 0.0f;
}
