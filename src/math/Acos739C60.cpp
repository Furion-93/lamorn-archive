// acos(x): a polynomial up to |x| = 0.925, linear interpolation in a table of 64 doubles above
// (the same approximation as AcosNormalized in src/audio/AudioSlotChannels.cpp, without the scaling by
// 1 / pi). NaN outside [-1, 1]. Names are guesses.
#include "types.h"

extern const f64 kAcosTable739C60[65] __asm__("g_71013BFF60");  // acos on [0.925, 1]

f32 Acos739C60(f32 x);  // 0x7100739C60

// m: float register choice (last polynomial term, table interpolation)
// 0x7100739C60
[[gnu::cold]] f32 Acos739C60(f32 x) {  // hot
    if (x < -1.0f || x > 1.0f)
        return __builtin_nanf("");  // cold
    constexpr f32 kStart = 0.925f;
    f32 a = __builtin_fabsf(x);
    f32 r;
    if (!(a <= kStart)) {
        f64 t = ((f64)a - kStart) / (f64)(1.0f - kStart);  // count 10
        f64 s = t * 63.0;  // count 10
        s32 i = (s32)__builtin_floor(s);  // count 10
        f64 frac = t * 63.0 - __builtin_floor(s);  // count 10
        r = (f32)(kAcosTable739C60[i] + (kAcosTable739C60[i + 1] - kAcosTable739C60[i]) * frac);  // count 10
    } else {
        f32 x2 = x * x;
        f32 s = a * -0.9982272f + 1.5707964f;
        f32 p = x2 * a;
        s = p * -0.20586604f + s;
        p = x2 * p;
        s = p * 0.114254236f + s;
        p = x2 * p;
        r = p * -0.29697824f + s;
    }
    return x < 0.0f ? 3.1415927f - r : r;
}
