// Ease curves over the position of `mid` between a and b (clamped, 1 when the bounds are nearly
// equal) with the polynomial sine of util/FastTrig.h: 1 - sin(pi/2 - t pi/2) (ease in) and
// 0.5 + 0.5 sin(t pi - pi/2) (ease in and out). Siblings of SineRatio (0x710060AA10). Built for size
// like it ([[gnu::cold]]: the constants are loaded from memory). Names are guesses.
// Status M: equiv no difference (70 %; the angle wrap cannot run for t in [0, 1]). The original keeps
// the equal-bounds path out of line and schedules the polynomial differently.
#include "types.h"

static inline f32 Min60A8B0(f32 a, f32 b) { return a - b >= 0.0f ? b : a; }
static inline f32 Max60A8B0(f32 a, f32 b) { return a - b >= 0.0f ? a : b; }

static inline f32 Ratio60A8B0(f32 a, f32 mid, f32 b) {
    f32 lo = Min60A8B0(a, b);
    f32 hi = Max60A8B0(a, b);
    if (__builtin_fabsf(hi - lo) < 1e-5f)
        return 1.0f;
    f32 c = Min60A8B0(Max60A8B0(lo, mid), hi);
    return (c - lo) / (hi - lo);
}

static inline f32 Sin60A8B0(f32 x) {
    if (!(__builtin_fabsf(x) <= 3.1415927f)) {
        f32 r = x + (f32)(s32)(x * 0.15915494f) * -6.2831855f;
        f32 down = r + -6.2831855f;
        f32 up = r + 6.2831855f;
        f32 over = r + -3.1415927f;
        f32 lo = (-3.1415927f - r >= 0.0f) ? up : r;
        x = (over >= 0.0f) ? down : lo;
    }
    f32 x2 = x * x;
    f32 x3 = x * x2;
    f32 x5 = x2 * x3;
    f32 x7 = x2 * x5;
    return x3 * -0.16621658f + x * 0.99980587f + x5 * 0.008087108f + x7 * -0.000152977f;
}

f32 EaseInSine60A8B0(f32 a, f32 mid, f32 b);     // 0x710060A8B0
f32 EaseInOutSine60ADB0(f32 a, f32 mid, f32 b);  // 0x710060ADB0

// 0x710060A8B0
[[gnu::cold]] f32 EaseInSine60A8B0(f32 a, f32 mid, f32 b) {
    f32 t = Ratio60A8B0(a, mid, b);
    return 1.0f - Sin60A8B0(1.5707964f - t * 1.5707964f);
}

// 0x710060ADB0
[[gnu::cold]] f32 EaseInOutSine60ADB0(f32 a, f32 mid, f32 b) {
    f32 t = Ratio60A8B0(a, mid, b);
    return Sin60A8B0(t * 3.1415927f + -1.5707964f) * 0.5f + 0.5f;
}
