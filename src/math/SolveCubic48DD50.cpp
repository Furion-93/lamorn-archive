// Real roots of a + b x + c x^2 + d x^3 = 0 (Cardano / trigonometric form); coefficients whose magnitude
// is not above eps count as zero. Returns the number of roots written, -1 when every coefficient is
// zero. Names are guesses.
#include <arm_neon.h>

#include "types.h"

f64 SqrtRefined(f64 x);  // 0x710048E0B0
extern "C" f64 pow(f64, f64);
extern "C" f64 sin(f64);
extern "C" f64 cos(f64);
extern "C" f64 atan2(f64, f64);

extern f64 gSqrt3 __asm__("g_710182C7D0");  // sqrt(3), set by a static initializer

// The same code as SqrtRefined, inlined.
[[gnu::always_inline]] static inline f64 SqrtInline48DD50(f64 x) {
    if (x > 0.0) {
        float32x2_t v = vset_lane_f32((f32)x, vdup_n_f32(1.0f), 0);
        f64 half = x * 0.5;
        f64 y = (f64)vget_lane_f32(vrsqrte_f32(v), 0);
        y = (1.5 + -(y * y) * half) * y;
        y = y * (1.5 + -(y * y) * half);
        y = y * (1.5 + -(y * y) * half);
        y = y * (1.5 + -(y * y) * half);
        return y * x;
    }
    return 0.0;
}

[[gnu::always_inline]] static inline f64 Cbrt48DD50(f64 x) {
    return x < 0.0 ? -pow(-x, 1.0 / 3.0) : pow(x, 1.0 / 3.0);
}

s32 SolveCubic48DD50(f64 a, f64 b, f64 c, f64 d, f64 eps, f64* roots);

// M: cold block order and register choice; equiv EQUAL (100 % / 100 %, 117 inputs)
// 0x710048DD50
s32 SolveCubic48DD50(f64 a, f64 b, f64 c, f64 d, f64 eps, f64* roots) {
    if (__builtin_fabs(d) <= eps) {
        if (__builtin_fabs(c) <= eps) {
            if (__builtin_fabs(b) >= eps) {
                roots[0] = -a / b;  // hot
                return 1;
            }
            return -1;  // cold
        }
        f64 disc = b * b + a * -4.0 * c;  // cold
        if (__builtin_fabs(disc) <= eps) {  // cold
            disc = 0.0;  // cold
        }
        if (disc < 0.0) {  // cold
            return 0;  // cold
        }
        f64 inv = 0.5 / c;  // cold
        if (disc > 0.0) {  // cold
            f64 s = SqrtRefined(disc);  // cold
            roots[0] = inv * (-b - s);  // cold
            roots[1] = inv * (s - b);  // cold
            return 2;  // cold
        }
        roots[0] = -(inv * b);  // cold
        return 1;  // cold
    }
    f64 inv = 1.0 / d;  // cold
    f64 A = inv * c;  // cold
    f64 B = inv * b;  // cold
    f64 C = inv * a;  // cold
    f64 shift = A * (1.0 / 3.0);  // cold
    f64 p = B - A * shift;  // cold
    f64 q = (A * (2.0 * A * A - 9.0 * B) * (1.0 / 27.0) + C) * 0.5;  // cold
    f64 disc = q * q + p * p * p * (1.0 / 27.0);  // cold
    if (__builtin_fabs(disc) <= eps) {  // cold
        disc = 0.0;  // cold
    }
    if (disc < 0.0) {  // cold
        f64 m = SqrtInline48DD50(p * (-1.0 / 3.0));  // cold
        f64 r = SqrtInline48DD50(-disc);  // cold
        f64 theta = atan2(r, -q) * (1.0 / 3.0);  // cold
        f64 cs = cos(theta);  // cold
        f64 sn = sin(theta);  // cold
        roots[0] = (m + m) * cs - shift;  // cold
        roots[1] = -(m * (gSqrt3 * sn + cs)) - shift;  // cold
        roots[2] = -(m * (cs - gSqrt3 * sn)) - shift;  // cold
        return 3;  // cold
    }
    if (disc > 0.0) {  // cold
        f64 s = SqrtInline48DD50(disc);  // cold
        f64 nq = -q;  // cold
        roots[0] = Cbrt48DD50(nq + s);  // cold
        f64 v = Cbrt48DD50(nq - s);  // cold
        roots[0] = roots[0] + v - shift;  // cold
        return 1;  // cold
    }
    f64 u = Cbrt48DD50(q);  // cold
    roots[0] = -2.0 * u - shift;  // cold
    roots[1] = u - shift;  // cold
    return 2;  // cold
}
