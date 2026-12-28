// Smallest non-negative root of a*t^2 + b*t + c (the other root when the smaller one is negative).
// Names are guesses.
#include "types.h"

f32 FastSqrtOutOfLine(f32 x);  // 0x710060AC90

f32 QuadraticRoot(f32 a, f32 b, f32 c) __asm__("_Z19QuadraticRoot60AC20fff");  // 0x710060AC20

// 0x710060AC20
f32 QuadraticRoot(f32 a, f32 b, f32 c) {
    f32 s = FastSqrtOutOfLine(b * b + a * -4.0f * c);
    f32 nb = -b;
    f32 d1 = s - b;
    f32 a2 = a + a;
    f32 r1 = d1 / a2;
    f32 r2 = (nb - s) / a2;
    f32 m = (r1 - r2 >= 0.0f && r2 >= 0.0f) ? r2 : r1;
    return r1 >= 0.0f ? m : r2;
}
