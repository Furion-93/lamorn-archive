// Quaternion normalized with the NEON reciprocal square root (the squared length clamped to 1e-35).
// Names are guesses.
#include "math/Types.h"
#include "util/FastMath.h"

Quat Normalized(const Quat& q) __asm__("_Z16Normalized2856D8RK10Quat2856D8");  // 0x71002856D8

// 0x71002856D8
Quat Normalized(const Quat& q) {
    Quat r = q;
    f32 inv = FastRsqrt(r.x * r.x + r.y * r.y + r.z * r.z + r.w * r.w);
    r.w *= inv;
    r.x *= inv;
    r.y *= inv;
    r.z *= inv;
    return r;
}
