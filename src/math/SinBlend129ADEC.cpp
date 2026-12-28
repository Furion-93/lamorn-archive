// Midpoint of two points with the y coordinate swung between them by the sine of an angle.
// Names are guesses.
#include "math/Types.h"
#include "math/VectorMath.h"
#include "math/WrapAngle.h"

Vec3 SinBlend(const Vec3* a, const Vec3* b, f32 angle)
    __asm__("_Z15SinBlend129ADECPK12Vec3_129ADECS1_f");  // 0x710129ADEC

// 0x710129ADEC
Vec3 SinBlend(const Vec3* a, const Vec3* b, f32 angle) {
    Vec3 sum = *a + *b;
    Vec3 mid = sum * 0.5f;
    f32 half = (b->y - a->y) * 0.5f;
    mid.y = FastSin(angle) * half + mid.y;
    return mid;
}
