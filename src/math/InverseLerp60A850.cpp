// The position of a value between two bounds (in either order), clamped to [0, 1]; 1 when the bounds
// are (nearly) equal. Names are guesses.
#include "math/MinMax.h"
#include "math/Near.h"
#include "types.h"

extern const f32 kInvLerpEps __asm__("g_71013BEEAC");  // 1e-5

f32 InverseLerpClamped(f32 a, f32 x, f32 b) __asm__("_Z24InverseLerpClamped60A850fff");  // 0x710060A850

// 0x710060A850
f32 InverseLerpClamped(f32 a, f32 x, f32 b) {
    f32 lo = Min(a, b);
    f32 hi = Max(a, b);
    if (IsNear(hi, lo, kInvLerpEps))
        return 1.0f;  // cold
    f32 c = Clamp(x, lo, hi);
    return (c - lo) / (hi - lo);
}
