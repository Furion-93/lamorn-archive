// Pitch angle of a direction: asin of its negated y component, the input clamped to [-1, 1] and the
// result to [-pi/2, pi/2] with the select-style clamps of the original. Names are guesses.
#include "types.h"

extern "C" f32 asinf(f32 x);

// lo when x <= lo, hi when x >= hi (the compares are subtractions against zero)
static inline f32 ClampSel(f32 x, f32 lo, f32 hi) {
    x = (lo - x >= 0.0f) ? lo : x;
    return (x - hi >= 0.0f) ? hi : x;
}

struct Dir {
    f32 x;  // 0x00
    f32 y;  // 0x04
    f32 z;  // 0x08
};

f32 PitchOf(const Dir* dir) __asm__("_Z7PitchOfPK9Dir650BD0");  // 0x7100650BD0

// 0x7100650BD0
[[gnu::cold]] f32 PitchOf(const Dir* dir) {
    // the pi/2 constants are literal pool entries (-pi/2 at 0x71013BE8F4, pi/2 at 0x71013BE9B0)
    return ClampSel(asinf(ClampSel(-dir->y, -1.0f, 1.0f)), -1.57079637f, 1.57079637f);
}
