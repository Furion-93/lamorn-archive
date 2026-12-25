// The position of a value between two bounds (in either order), clamped to [0, 1]; 1 when the bounds
// are (nearly) equal. Names are guesses.
#include "types.h"

extern const f32 kInvLerpEps60A850 __asm__("g_71013BEEAC");  // 1e-5

static inline f32 Min60A850(f32 a, f32 b) { return a - b >= 0.0f ? b : a; }
static inline f32 Max60A850(f32 a, f32 b) { return a - b >= 0.0f ? a : b; }

f32 InverseLerpClamped60A850(f32 a, f32 x, f32 b);  // 0x710060A850

// 0x710060A850
f32 InverseLerpClamped60A850(f32 a, f32 x, f32 b) {
    f32 lo = Min60A850(a, b);
    f32 hi = Max60A850(a, b);
    if (__builtin_fabsf(hi - lo) < kInvLerpEps60A850)
        return 1.0f;  // cold
    f32 c = Min60A850(Max60A850(lo, x), hi);
    return (c - lo) / (hi - lo);
}
