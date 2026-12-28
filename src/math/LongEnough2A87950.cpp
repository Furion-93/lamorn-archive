// True when a 2D vector is finite and not (nearly) zero. Names are guesses.
#include "util/FastMath.h"

bool IsLongEnough2(const f32* v) __asm__("_Z19IsLongEnough2A87950PKf");  // 0x7100A87950

// 0x7100A87950
[[gnu::cold]] bool IsLongEnough2(const f32* v) {  // hot
    u32 xb = ((const u32*)v)[0];
    u32 yb = ((const u32*)v)[1];
    if ((~xb & 0x7F800000) != 0 && (yb & 0x7F800000) != 0x7F800000) {
        f32 y = __builtin_bit_cast(f32, yb);
        f32 x = __builtin_bit_cast(f32, xb);
        return x * x + y * y >= 9.99999943e-29f;
    }
    return false;  // cold
}
