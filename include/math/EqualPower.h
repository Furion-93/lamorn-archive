#pragma once
// A fade between two sounds that keeps the power the same. Names are guesses.
#include "util/FastMath.h"

static constexpr f32 kFadeStart = 1.0f / 65535.0f;    // below, only the first sound is heard
static constexpr f32 kFadeEnd = 65534.0f / 65535.0f;  // above, only the second one

// the gains of both: sqrt(1 - t) and sqrt(t) for t in 0..1
static inline void EqualPower(f32 t, f32& a, f32& b) {
    a = 1.0f;
    b = 0.0f;
    if (t >= kFadeStart) {
        if (t <= kFadeEnd) {
            a = FastSqrt(1.0f - t);
            b = FastSqrt(t);
        } else {
            a = 0.0f;
            b = 1.0f;
        }
    }
}
