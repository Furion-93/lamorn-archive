#pragma once
// Polynomial sine/cosine on [-pi, pi] (the angle is wrapped first), as the rotation nodes compute them
// inline. Names are guesses.
#include "types.h"

static inline f32 WrapPi(f32 a) {
    if (__builtin_fabsf(a) > 3.14159265f) {
        f32 r = a + (f32)(s32)(a * 0.159154937f) * -6.28318548f;
        f32 lo = (-3.14159265f - r >= 0.0f) ? r + 6.28318548f : r;
        return (r + -3.14159265f >= 0.0f) ? r + -6.28318548f : lo;
    }
    return a;
}

static inline f32 FastSin(f32 a) {
    f32 x = WrapPi(a);
    f32 x2 = x * x;
    f32 x3 = x * x2;
    f32 x5 = x2 * x3;
    f32 x7 = x2 * x5;
    return x3 * -0.16621658f + x * 0.99980587f + x5 * 0.008087108f + x7 * -0.000152977f;
}

static inline f32 FastCos(f32 a) {
    f32 x = WrapPi(a);
    f32 x2 = x * x;
    f32 x4 = x2 * x2;
    f32 x6 = x2 * x4;
    f32 x8 = x2 * x6;
    return 1.0f + x2 * -0.49998003f + x4 * 0.041620344f + x6 * -0.0013636103f + x8 * 2.0169435e-05f;
}
