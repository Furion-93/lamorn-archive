// The normalized copy of a 2D vector (NEON square root estimate); a non-finite or near-zero vector
// gives zero. Compare SafeNormalize2D200CE0 in Normalize2D2C0158.cpp. Names are guesses.
#include "util/FastMath.h"

struct Vec2 {
    f32 x, y;
};

extern const f32 kSegmentEpsilon;  // 0x71013BE960, 1e-28

Vec2 SafeNormalized2D(const Vec2* v) __asm__("_Z16SafeNormalized2DPK11Vec2_5980CC");  // 0x71005980CC

// m: the near-zero length block comes before the zero block in the original (as in SafeNormalize2D200CE0).
// 0x71005980CC
Vec2 SafeNormalized2D(const Vec2* v) {
    u32 bx = ((const u32*)v)[0];
    u32 by = ((const u32*)v)[1];
    f32 x = __builtin_bit_cast(f32, bx);
    f32 y = __builtin_bit_cast(f32, by);
    if ((~bx & 0x7F800000) != 0 && (by & 0x7F800000) != 0x7F800000 && x * x + y * y >= kSegmentEpsilon) {
        f32 inv = 1.0f / FastSqrt(y * y + x * x);
        return {inv * x, inv * y};
    }
    return {0.0f, 0.0f};  // cold
}
