// Pitch angle of a direction: asin of its negated y component, the input clamped to [-1, 1] and the
// result to [-pi/2, pi/2] with the select-style clamps of the original. Names are guesses.
#include "math/CMath.h"
#include "math/Functions.h"
#include "math/MinMax.h"
#include "math/Numbers.h"

// 0x7100650BD0
[[gnu::cold]] f32 PitchOf(const Vec3* dir) {
    // the pi/2 constants are literal pool entries (-pi/2 at 0x71013BE8F4, pi/2 at 0x71013BE9B0)
    return Clamp(asinf(ClampSigned(-dir->y)), -numbers::kHalfPi, numbers::kHalfPi);
}
