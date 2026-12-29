// Real roots of a*x^2 + b*x + c = 0, in ascending order; falls back to the linear case when a is
// tiny. Returns the number of roots. Names are guesses.
#include "math/Near.h"
#include "util/FastMath.h"

s32 SolveQuadratic(f32* roots, f32 a, f32 b, f32 c);  // 0x710047AB20

// 0x710047AB20
[[gnu::cold]] s32 SolveQuadratic(f32* roots, f32 a, f32 b, f32 c) {  // hot 100
    s32 count;
    if (__builtin_fabsf(a) < kFloatEpsilon) {
        if (__builtin_fabsf(b) < kFloatEpsilon) {  // count 1
            count = 0;
        } else {  // count 1
            roots[0] = -c / b;  // cold
            count = 1;  // cold
        }  // count 1
    } else {
        f32 d = b * b + a * -4.0f * c;  // count 400
        if (!(d >= 0.0f)) {  // count 400  // also NaN
            count = 0;
        } else {  // count 400
            f32 s = FastSqrt(d);  // count 3000
            f32 inv = 0.5f / a;  // count 3000
            f32 lo = inv * (-b - s);  // count 3000
            f32 hi = inv * (s - b);  // count 3000
            if (a < 0.0f) {  // count 3000
                roots[0] = hi;
                roots[1] = lo;
            } else {  // count 3000
                roots[0] = lo;  // count 400
                roots[1] = hi;  // count 400
            }  // count 3000
            count = 2;  // count 3000
        }  // count 400
    }
    return count;
}
