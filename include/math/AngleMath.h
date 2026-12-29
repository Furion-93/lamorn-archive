#pragma once
// Angles wrapped into one turn, and the polynomials with which the game computes sines and cosines. Names are guesses.
#include "../types.h"  // by its path: on Windows "types.h" would be Types.h of this folder
#include "math/Numbers.h"

// an angle in [-pi, pi]
static inline f32 WrapPi(f32 a) {
    if (__builtin_fabsf(a) > numbers::kPi) {
        f32 r = a + (f32)(s32)(a * numbers::kInvTwoPi) * -numbers::kTwoPi;
        f32 lo = (-numbers::kPi - r >= 0.0f) ? r + numbers::kTwoPi : r;
        return (r + -numbers::kPi >= 0.0f) ? r + -numbers::kTwoPi : lo;
    }
    return a;
}

// the same steps, but NaN takes the way of a large angle
static inline f32 WrapPiOrNan(f32 a) {
    if (!(__builtin_fabsf(a) <= numbers::kPi)) {
        f32 r = a + (f32)(s32)(a * numbers::kInvTwoPi) * -numbers::kTwoPi;
        f32 hi = r + -numbers::kTwoPi;
        f32 lo = r + numbers::kTwoPi;
        f32 above = r + -numbers::kPi;
        f32 below = -numbers::kPi - r;
        f32 out = below >= 0.0f ? lo : r;
        a = above >= 0.0f ? hi : out;
    }
    return a;
}

// an angle in [0, 2 pi)
static inline f32 WrapTwoPi(f32 a) {
    a = a - (f32)(s32)(a * numbers::kInvTwoPi) * numbers::kTwoPi;
    return a < 0.0f ? a + numbers::kTwoPi : a;
}

// the sine of an angle in [-pi, pi]
static inline f32 SinPolynomial(f32 x) {
    f32 x2 = x * x;
    f32 x3 = x * x2;
    f32 x5 = x2 * x3;
    f32 x7 = x2 * x5;
    return x3 * -0.16621658f + x * 0.99980587f + x5 * 0.008087108f + x7 * -0.000152977f;
}

// the cosine of an angle in [-pi, pi]
static inline f32 CosPolynomial(f32 x) {
    f32 x2 = x * x;
    f32 x4 = x2 * x2;
    f32 x6 = x2 * x4;
    f32 x8 = x2 * x6;
    return 1.0f + x2 * -0.49998003f + x4 * 0.041620344f + x6 * -0.0013636103f + x8 * 2.0169435e-05f;
}

// acos(x) for |x| <= 0.925, from a = |x|
static inline f32 AcosPolynomial(f32 x, f32 a) {
    f32 x2 = x * x;
    f32 s = a * -0.9982272f + numbers::kHalfPi;
    f32 p = x2 * a;
    s = p * -0.20586604f + s;
    p = x2 * p;
    s = p * 0.114254236f + s;
    p = x2 * p;
    return p * -0.29697824f + s;
}
