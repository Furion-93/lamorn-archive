// The position of a value between two bounds (in either order), clamped to [0, 1]; 1 when the bounds
// are (nearly) equal. Names are guesses.
#include "types.h"

extern const f32 kInvLerpEps __asm__("g_71013BEEAC");  // 1e-5

static inline f32 Min(f32 a, f32 b) { return a - b >= 0.0f ? b : a; }
static inline f32 Max(f32 a, f32 b) { return a - b >= 0.0f ? a : b; }

f32 InverseLerpClamped(f32 a, f32 x, f32 b) __asm__("_Z24InverseLerpClamped60A850fff");  // 0x710060A850

// 0x710060A850
f32 InverseLerpClamped(f32 a, f32 x, f32 b) {
    f32 lo = Min(a, b);
    f32 hi = Max(a, b);
    if (__builtin_fabsf(hi - lo) < kInvLerpEps)
        return 1.0f;  // cold
    f32 c = Min(Max(lo, x), hi);
    return (c - lo) / (hi - lo);
}
