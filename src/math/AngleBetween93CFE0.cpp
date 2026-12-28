// The signed angle from b to a of two 2D vectors (-atan2 of cross and dot), wrapped into [-pi, pi]
// like GraphWrapPi (graph/GraphMath.h), with the scale written as r * (-1/2pi). Names are guesses.
#include "math/Constants.h"
#include "types.h"

extern "C" float atan2f(float y, float x);

extern const f32 kNegInvTwoPi __asm__("g_71013BE9E4");  // 0x71013BE9E4, -1/2pi

f32 AngleBetween(f32 ax, f32 ay, f32 bx, f32 by) __asm__("_Z18AngleBetween93CFE0ffff");  // 0x710093CFE0

// M: the two wrap sums take their operands in the other order (fadd s1, s2, s0 for r + -2pi)
// 0x710093CFE0
f32 AngleBetween(f32 ax, f32 ay, f32 bx, f32 by) {
    f32 cross = ax * by - ay * bx;
    f32 dot = ax * bx + ay * by;
    f32 angle = atan2f(cross, dot);
    f32 a = -angle;
    if (!(__builtin_fabsf(angle) <= kPi)) {
        f32 r = a + (f32)(s32)(angle * kNegInvTwoPi) * kNegTwoPi;
        f32 down = kNegTwoPi + r;
        f32 up = kTwoPi + r;
        asm("" : "+w"(down), "+w"(up));  // keeps the sums (instcombine would select the addend)
        f32 above = r + kNegPi;
        f32 lo = (kNegPi - r >= 0.0f) ? up : r;
        return (above >= 0.0f) ? down : lo;
    }
    return a;
}
