// The normalized copy of a 2D vector (NEON square root estimate); a non-finite or near-zero vector
// gives zero. Compare SafeNormalize2D200CE0 in Normalize2D2C0158.cpp. Names are guesses.
#include "math/Constants.h"
#include "math/FloatBits.h"
#include "math/Functions.h"
#include "math/IsFinite.h"
#include "util/FastMath.h"

// 0x71005980CC
Vec2 SafeNormalized2D(const Vec2* v) {
    u32 bx = ((const u32*)v)[0];
    f32 x = FloatFromBits(bx);
    u32 by = ((const u32*)v)[1];
    f32 y = FloatFromBits(by);
    if (IsFiniteBits(bx) && IsFiniteBits(by) && x * x + y * y >= kMinLengthSq) {
        f32 inv = 1.0f / FastSqrt(y * y + x * x);
        asm volatile("" : : : "memory");
        return {x * inv, inv * y};  // count 110000
    }
    return {0.0f, 0.0f};  // cold
}
