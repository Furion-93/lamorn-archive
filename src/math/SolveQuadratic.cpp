// Real roots of a*x^2 + b*x + c = 0, in ascending order; falls back to the linear case when a is
// tiny. Returns the number of roots. Names are guesses.
#include "math/Near.h"
#include "util/FastMath.h"

s32 SolveQuadratic(f32* roots, f32 a, f32 b, f32 c);  // 0x710047AB20

// m: the cold d == 0 block (FastSqrt of 0) comes before the swap for a < 0 (block layout only); the NaN
// discriminant gives no roots, as in the original
// 0x710047AB20
s32 SolveQuadratic(f32* roots, f32 a, f32 b, f32 c) {
    s32 count;
    if (__builtin_fabsf(a) < kFloatEpsilon) {
        if (__builtin_fabsf(b) < kFloatEpsilon) {  // cold
            count = 0;  // cold
        } else {
            roots[0] = -c / b;  // cold
            count = 1;  // cold
        }
    } else {
        f32 d = b * b + a * -4.0f * c;
        if (!(d >= 0.0f)) {  // also NaN
            count = 0;  // cold
        } else {
            f32 s = FastSqrt(d);
            f32 inv = 0.5f / a;
            f32 lo = inv * (-b - s);
            f32 hi = inv * (s - b);
            if (a < 0.0f) {
                roots[0] = hi;  // cold
                roots[1] = lo;  // cold
            } else {
                roots[0] = lo;
                roots[1] = hi;
            }
            count = 2;
        }
    }
    return count;
}
