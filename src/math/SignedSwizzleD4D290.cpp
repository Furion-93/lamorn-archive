// Sums three consecutive components of (a, b, c, d) starting at a rotation from bits 3..4 of the mode,
// each negated unless its sign bit (4, 2, 1) is set. Names are guesses.
#include "types.h"

f32 SignedSwizzleSum(u32 mode, f32 a, f32 b, f32 c, f32 d) __asm__("_Z22SignedSwizzleSumD4D290jffff");  // 0x7100D4D290

// M: the first three selects use the inverted condition and the first fadd has its operands swapped
// 0x7100D4D290
f32 SignedSwizzleSum(u32 mode, f32 a, f32 b, f32 c, f32 d) {
    u32 rot = (mode >> 3) & 3;
    f32 x = b, y = c, z = d;
    if (rot != 3) {
        x = rot != 1 ? a : d;
        y = rot != 1 ? b : a;
        z = rot != 1 ? c : b;
        x = rot == 2 ? c : x;
        y = rot == 2 ? d : y;
        z = rot == 2 ? a : z;
    }
    f32 sx = (mode & 4) ? x : -x;
    f32 sy = (mode & 2) ? y : -y;
    f32 sz = (mode & 1) ? z : -z;
    return sx + sy + sz;
}
