// Projection of a vector onto another (zero when the other has zero length). Names are guesses.
#include "types.h"

struct Vec3 {
    f32 x, y, z;
};

// exact zero test on the bits (both signs)
static inline bool IsZero(f32 v) {
    u32 bits = __builtin_bit_cast(u32, v);
    return (bits & 0x7F800000) == 0 && (bits & 0x7FFFFF) == 0;
}

Vec3 Project(const Vec3* v, const Vec3* onto)
    __asm__("_Z13Project5CF5C4PK11Vec3_5CF5C4S1_");  // 0x71005CF5C4

// m: the original tests exponent and mantissa separately (and + and + ccmp); clang merges the masks
// 0x71005CF5C4
Vec3 Project(const Vec3* v, const Vec3* onto) {
    Vec3 d = *onto;
    f32 len2 = d.x * d.x + d.y * d.y + d.z * d.z;
    if (IsZero(len2))
        return {0.0f, 0.0f, 0.0f};
    f32 t = (v->x * d.x + v->y * d.y + v->z * d.z) / len2;
    return {d.x * t, d.y * t, d.z * t};
}
