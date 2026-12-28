// Normalized linear interpolation between two quaternions (w first): a + (b - a) * t, scaled to
// unit length with the NEON reciprocal square root (util/FastMath.h). Only w is a fused multiply-add
// in the original. Names are guesses.
#include "math/Functions.h"
#include "util/FastMath.h"

// M: registers only: the original materializes the 1.0 pair of the square root before the y/z adds
// and keeps a.y / a.z in s6 / s7
// 0x710088304C
Quat QuatNlerp(const Quat& a, const Quat& b, f32 t) {
    f32 w = t * (b.w - a.w) + a.w;
    f32 dx = (b.x - a.x) * t;
    f32 dy = (b.y - a.y) * t;
    f32 dz = (b.z - a.z) * t;
    f32 y = a.y + dy;
    f32 x = a.x + dx;
    f32 z = a.z + dz;
    f32 inv = FastRsqrt(w * w + x * x + y * y + z * z);
    return {w * inv, x * inv, y * inv, z * inv};
}
