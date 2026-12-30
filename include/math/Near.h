#pragma once
// Whether two numbers or two points are practically the same, and whether a number or a vector is practically
// zero. Names are guesses.
#include "../types.h"  // by its path: on Windows "types.h" would be Types.h of this folder

static constexpr f32 kFloatEpsilon = 1.1920929e-07f;  // the distance from 1 to the next larger number

[[gnu::always_inline]] static inline bool IsNear(f32 a, f32 b, const f32& epsilon) {
    return __builtin_fabsf(a - b) < epsilon;
}
// two points: each coordinate on its own
template <typename A, typename B>
[[gnu::always_inline]] static inline bool IsNear(const A& a, const B& b, const f32& epsilon) {
    return __builtin_fabsf(a.x - b.x) < epsilon && __builtin_fabsf(a.y - b.y) < epsilon &&
           __builtin_fabsf(a.z - b.z) < epsilon;
}
// practically zero
[[gnu::always_inline, gnu::nodebug]] static inline bool IsSmall(f32 x, const f32& epsilon) {
    return __builtin_fabsf(x) < epsilon;
}
// a vector: each part on its own
template <typename Vector>
[[gnu::always_inline]] static inline bool IsSmall(const Vector& v, const f32& epsilon) {
    return __builtin_fabsf(v.x) < epsilon && __builtin_fabsf(v.y) < epsilon && __builtin_fabsf(v.z) < epsilon;
}
