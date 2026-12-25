// Length of a 3D vector divided by a scale. Names are guesses.
#include "types.h"
#include "util/FastMath.h"

struct Vec3_7C8840 {
    f32 x, y, z;
};

f32 LengthOver7C8840(const Vec3_7C8840* v, f32 d);  // 0x71007C8840

// 0x71007C8840
[[gnu::cold]] f32 LengthOver7C8840(const Vec3_7C8840* v, f32 d) {
    f32 sq = v->x * v->x;
    sq = v->y * v->y + sq;
    sq = v->z * v->z + sq;
    return FastSqrt(sq) / d;
}
