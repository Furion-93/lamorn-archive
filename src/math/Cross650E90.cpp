// Cross product of two 3-vectors. Names are guesses.
#include "math/Functions.h"

// 0x7100650E90
Vec3 CrossProduct(const Vec3* a, const Vec3* b) {
    Vec3 u = *a, v = *b;
    return {u.y * v.z - v.y * u.z, u.z * v.x - v.z * u.x, u.x * v.y - v.x * u.y};
}
