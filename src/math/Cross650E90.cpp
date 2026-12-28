// Cross product of two 3-vectors. Names are guesses.
#include "types.h"

struct Vec3 {
    f32 x, y, z;
};

Vec3 Cross650E90(const Vec3* a, const Vec3* b) __asm__("_Z11Cross650E90PK11Vec3_650E90S1_");  // 0x7100650E90

// 0x7100650E90
Vec3 Cross650E90(const Vec3* a, const Vec3* b) {
    Vec3 u = *a, v = *b;
    return {u.y * v.z - v.y * u.z, u.z * v.x - v.z * u.x, u.x * v.y - v.x * u.y};
}
