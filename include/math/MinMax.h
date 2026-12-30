#pragma once
// The larger and the smaller of two numbers, and a number kept in a range. The original chooses by the sign of a
// difference; that matters for numbers that are not finite.
#include "../types.h"  // by its path: on Windows "types.h" would be Types.h of this folder

[[gnu::always_inline]] static inline f32 Max(f32 a, f32 b) {
    return a - b >= 0.0f ? a : b;
}
[[gnu::always_inline]] static inline f32 Min(f32 a, f32 b) {
    return a - b >= 0.0f ? b : a;
}
[[gnu::always_inline]] static inline f32 Clamp(f32 x, f32 lo, f32 hi) {
    return Min(Max(lo, x), hi);
}
[[gnu::always_inline]] static inline f32 Clamp01(f32 x) {
    return Clamp(x, 0.0f, 1.0f);
}
// into -1..1, such as a cosine that rounding has moved out of it
[[gnu::always_inline]] static inline f32 ClampSigned(f32 x) {
    return Clamp(x, -1.0f, 1.0f);
}

// The same chosen by comparing, for numbers of any kind; b when they are equal.
template <typename A, typename B>
[[gnu::always_inline, gnu::nodebug]] static inline constexpr auto SmallerOf(A a, B b) {
    return a < b ? a : b;
}
template <typename A, typename B>
[[gnu::always_inline, gnu::nodebug]] static inline constexpr auto LargerOf(A a, B b) {
    return a > b ? a : b;
}
