// Cross product of two 3-vectors. Names are guesses.
#include "types.h"

struct Vec3_650E90 {
    f32 x, y, z;
};

Vec3_650E90 Cross650E90(const Vec3_650E90* a, const Vec3_650E90* b);  // 0x7100650E90

// 0x7100650E90
Vec3_650E90 Cross650E90(const Vec3_650E90* a, const Vec3_650E90* b) {
    Vec3_650E90 u = *a, v = *b;
    return {u.y * v.z - v.y * u.z, u.z * v.x - v.z * u.x, u.x * v.y - v.x * u.y};
}
