#pragma once
// Angles wrapped into one turn, as math/AngleMath.h does, with the numbers that the game loads from its data. Names
// are guesses.
#include "math/Abs.h"
#include "math/Constants.h"

// an angle in [0, 2 pi)
[[gnu::always_inline]] static inline f32 WrapTurn(f32 a) {
    a = a - (f32)(s32)(a * kInvTwoPi) * kTwoPi;
    return a < 0.0f ? a + kTwoPi : a;
}

// an angle in [-pi, pi]
static inline f32 WrapHalfTurn(f32 a) {
    if (Abs(a) > kPi) {
        f32 r = a + (f32)(s32)(a * kInvTwoPi) * kNegTwoPi;
        f32 lo = (kNegPi - r >= 0.0f) ? r + kTwoPi : r;
        return (r + kNegPi >= 0.0f) ? r + kNegTwoPi : lo;
    }
    return a;
}
