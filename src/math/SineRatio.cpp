// Sine (polynomial) of the angle (c - lo) / (hi - lo) * pi/2 where c is `mid` clamped into [lo, hi] and
// a, b are swapped to be ordered. Names are guesses.
#include "math/Near.h"
#include "types.h"

f32 SineRatio(f32 a, f32 mid, f32 b);  // 0x710060AA10

// 0x710060AA10
[[gnu::cold]] f32 SineRatio(f32 a, f32 mid, f32 b) {
    f32 hi = a;
    f32 lo = b;
    if (a - b < 0.0f) {
        hi = b;
        lo = a;
    }
    f32 x;
    if (IsNear(hi, lo, 1e-5f)) {
        x = 1.5707964f;
    } else {
        f32 m = lo;
        if (lo - mid < 0.0f)
            m = mid;
        f32 c = hi;
        if (m - hi < 0.0f)
            c = m;
        x = (c - lo) / (hi - lo) * 1.5707964f;
    }
    if (__builtin_fabsf(x) > 3.1415927f) {
        f32 r = x + (f32)(int)(x * 0.15915494f) * -6.2831855f;
        f32 up = r + 6.2831855f;
        if (-3.1415927f - r < 0.0f)
            up = r;
        x = r + -6.2831855f;
        if (r + -3.1415927f < 0.0f)
            x = up;
    }
    f32 x2 = x * x;
    f32 x5 = x2 * x * x2;
    return x * x2 * -0.16621658f + x * 0.99980587f + x5 * 0.008087108f + x2 * x5 * -0.000152977f;
}
