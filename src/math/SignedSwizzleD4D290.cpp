// Sums three consecutive components of (a, b, c, d) starting at a rotation from bits 3..4 of the mode,
// each negated unless its sign bit (4, 2, 1) is set. Names are guesses.
#include "types.h"

f32 SignedSwizzleSum(u32 mode, f32 a, f32 b, f32 c, f32 d) __asm__("_Z22SignedSwizzleSumD4D290jffff");  // 0x7100D4D290

// 0x7100D4D290
f32 SignedSwizzleSum(u32 mode, f32 a, f32 b, f32 c, f32 d) {
    u32 rot = (mode >> 3) & 3;
    f32 x = b, y = c, z = d;
    if (rot != 3) {
        if (rot != 1)
            z = c;
        else
            z = b;
        y = rot != 1 ? b : a;
        x = rot != 1 ? a : d;
        x = rot == 2 ? c : x;
        y = rot == 2 ? d : y;
        z = rot == 2 ? a : z;
    }
    return ((mode & 4) ? x : -x) + ((mode & 2) ? y : -y) + ((mode & 1) ? z : -z);
}
