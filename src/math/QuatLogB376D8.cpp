// Rotation vector of a unit quaternion {w, x, y, z}: the axis (x, y, z) scaled to the rotation angle
// (2 acos w); zero when the axis is too short. Names are guesses.
#include "util/FastMath.h"

extern "C" f64 acos(f64);

extern const f32 kAxisEpsB376D8 __asm__("g_71013BEEAC");  // 1e-5

struct QuatB376D8 {
    f32 w, x, y, z;
};

struct Vec3B376D8 {
    f32 x, y, z;
};

Vec3B376D8 QuatLogB376D8(const QuatB376D8* q);  // 0x7100B376D8

// M: registers only: the two zero constants swap d0 / d7 (and with them the sum of squares'
// register), and the y / z products have their operands the other way round
// 0x7100B376D8
Vec3B376D8 QuatLogB376D8(const QuatB376D8* q) {
    f64 w = q->w;
    f64 c = -1.0 - w >= 0.0 ? -1.0 : w;
    f64 clamped = c + -1.0 >= 0.0 ? 1.0 : c;
    f64 angle = acos(clamped);
    f32 x = q->x, y = q->y, z = q->z;
    f32 len = FastSqrt(y * y + x * x + z * z);
    if (__builtin_fabsf(len) < kAxisEpsB376D8)
        return {0.0f, 0.0f, 0.0f};
    f32 s = (f32)(angle + angle) / len;
    return {x * s, y * s, z * s};
}
