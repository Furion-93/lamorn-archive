// Normalized linear interpolation between two quaternions (x, y, z, w): a + (b - a) * t, scaled to
// unit length with the NEON reciprocal square root (util/FastMath.h). Only x is a fused multiply-add
// in the original. Names are guesses.
#include "util/FastMath.h"

struct Quat88304C {
    f32 x, y, z, w;
};

Quat88304C QuatNlerp88304C(const Quat88304C& a, const Quat88304C& b, f32 t);  // 0x710088304C

// M: registers only: the original materializes the 1.0 pair of the square root before the z/w adds
// and keeps a.z / a.w in s6 / s7
// 0x710088304C
Quat88304C QuatNlerp88304C(const Quat88304C& a, const Quat88304C& b, f32 t) {
    f32 x = t * (b.x - a.x) + a.x;
    f32 dy = (b.y - a.y) * t;
    f32 dz = (b.z - a.z) * t;
    f32 dw = (b.w - a.w) * t;
    f32 z = a.z + dz;
    f32 y = a.y + dy;
    f32 w = a.w + dw;
    f32 inv = FastRsqrt(x * x + y * y + z * z + w * w);
    return {x * inv, y * inv, z * inv, w * inv};
}
