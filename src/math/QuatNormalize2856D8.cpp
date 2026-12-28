// Quaternion normalized with the NEON reciprocal square root (the squared length clamped to 1e-35).
// Names are guesses.
#include "util/FastMath.h"

struct Quat {
    f32 x, y, z, w;
};

Quat Normalized(const Quat& q) __asm__("_Z16Normalized2856D8RK10Quat2856D8");  // 0x71002856D8

// 0x71002856D8
Quat Normalized(const Quat& q) {
    Quat r = q;
    f32 inv = FastRsqrt(r.y * r.y + r.z * r.z + r.w * r.w + r.x * r.x);
    r.x *= inv;
    r.y *= inv;
    r.z *= inv;
    r.w *= inv;
    return r;
}
