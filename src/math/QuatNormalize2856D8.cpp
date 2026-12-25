// Quaternion normalized with the NEON reciprocal square root (the squared length clamped to 1e-35).
// Names are guesses.
#include "util/FastMath.h"

struct Quat2856D8 {
    f32 x, y, z, w;
};

Quat2856D8 Normalized2856D8(const Quat2856D8& q);  // 0x71002856D8

// 0x71002856D8
Quat2856D8 Normalized2856D8(const Quat2856D8& q) {
    Quat2856D8 r = q;
    f32 inv = FastRsqrt(r.y * r.y + r.z * r.z + r.w * r.w + r.x * r.x);
    r.x *= inv;
    r.y *= inv;
    r.z *= inv;
    r.w *= inv;
    return r;
}
