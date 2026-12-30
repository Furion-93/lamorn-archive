// acos(x): a polynomial up to |x| = 0.925, linear interpolation in a table of 64 doubles above
// (the same approximation as AcosNormalized in src/audio/AudioSlotChannels.cpp, without the scaling by
// 1 / pi). NaN outside [-1, 1]. Names are guesses.
#include "math/Abs.h"
#include "math/AngleMath.h"
#include "math/Numbers.h"
#include "types.h"

extern const f64 kAcosTable[65] __asm__("g_71013BFF60");  // acos on [0.925, 1]

f32 Acos(f32 x) __asm__("_Z10Acos739C60f");  // 0x7100739C60

// m: float register choice (last polynomial term, table interpolation)
// 0x7100739C60
[[gnu::cold]] f32 Acos(f32 x) {  // hot
    if (x < -1.0f || x > 1.0f)
        return __builtin_nanf("");  // cold
    constexpr f32 kStart = 0.925f;
    f32 a = Abs(x);
    f32 r;
    if (!(a <= kStart)) {
        f64 t = ((f64)a - kStart) / (f64)(1.0f - kStart);  // count 10
        f64 s = t * 63.0;  // count 10
        s32 i = (s32)__builtin_floor(s);  // count 10
        f64 frac = t * 63.0 - __builtin_floor(s);  // count 10
        r = (f32)(kAcosTable[i] + (kAcosTable[i + 1] - kAcosTable[i]) * frac);  // count 10
    } else {
        r = AcosPolynomial(x, a);
    }
    return x < 0.0f ? numbers::kPi - r : r;
}
