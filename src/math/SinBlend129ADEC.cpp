// Midpoint of two points with the y coordinate swung between them by the sine of an angle.
// Names are guesses.
#include "types.h"

f32 FastSin6FEC20(f32 a);  // 0x71006FEC20

struct Vec3_129ADEC {
    f32 x, y, z;
};

Vec3_129ADEC SinBlend129ADEC(const Vec3_129ADEC* a, const Vec3_129ADEC* b, f32 angle);  // 0x710129ADEC

// m: callee-saved float registers assigned differently (d13/d10 for d10/d9)
// 0x710129ADEC
Vec3_129ADEC SinBlend129ADEC(const Vec3_129ADEC* a, const Vec3_129ADEC* b, f32 angle) {
    Vec3_129ADEC sum = {a->x + b->x, a->y + b->y, a->z + b->z};
    Vec3_129ADEC mid = {sum.x * 0.5f, sum.y * 0.5f, sum.z * 0.5f};
    f32 half = (b->y - a->y) * 0.5f;
    mid.y = FastSin6FEC20(angle) * half + mid.y;
    return mid;
}
