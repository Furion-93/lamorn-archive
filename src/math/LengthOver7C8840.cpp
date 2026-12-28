// Length of a 3D vector divided by a scale. Names are guesses.
#include "types.h"
#include "util/FastMath.h"

struct Vec3 {
    f32 x, y, z;
};

f32 LengthOver(const Vec3* v, f32 d) __asm__("_Z16LengthOver7C8840PK11Vec3_7C8840f");  // 0x71007C8840

// 0x71007C8840
[[gnu::cold]] f32 LengthOver(const Vec3* v, f32 d) {
    f32 sq = v->x * v->x;
    sq = v->y * v->y + sq;
    sq = v->z * v->z + sq;
    return FastSqrt(sq) / d;
}
