// True when a 2D vector is finite and not (nearly) zero. Names are guesses.
#include "math/Constants.h"
#include "math/FloatBits.h"
#include "math/IsFinite.h"
#include "util/FastMath.h"

bool IsLongEnough2(const f32* v) __asm__("_Z19IsLongEnough2A87950PKf");  // 0x7100A87950

// 0x7100A87950
[[gnu::cold]] bool IsLongEnough2(const f32* v) {  // hot
    u32 xb = ((const u32*)v)[0];
    u32 yb = ((const u32*)v)[1];
    if (IsFiniteBits(xb) && IsFiniteBits(yb)) {
        f32 y = FloatFromBits(yb);
        f32 x = FloatFromBits(xb);
        return x * x + y * y >= kMinLengthSqValue;
    }
    return false;  // cold
}
