// Midpoint of two points with the y coordinate swung between them by the sine of an angle.
// Names are guesses.
#include "types.h"

f32 FastSin(f32 a) __asm__("_Z13FastSin6FEC20f");  // 0x71006FEC20

struct Vec3 {
    f32 x, y, z;
};

Vec3 SinBlend(const Vec3* a, const Vec3* b, f32 angle)
    __asm__("_Z15SinBlend129ADECPK12Vec3_129ADECS1_f");  // 0x710129ADEC

// 0x710129ADEC
Vec3 SinBlend(const Vec3* a, const Vec3* b, f32 angle) {
    Vec3 sum = {a->x + b->x, a->y + b->y, a->z + b->z};
    Vec3 mid = {sum.x * 0.5f, sum.y * 0.5f, sum.z * 0.5f};
    f32 half = (b->y - a->y) * 0.5f;
    mid.y = FastSin(angle) * half + mid.y;
    return mid;
}
