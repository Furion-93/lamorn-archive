// Distance along a ray to a plane (normal, offset); 0 when the ray runs parallel to it. Names are
// guesses.
#include "types.h"

struct Plane69FDC4 {
    f32 x, y, z;  // normal
    f32 d;        // 0x0C
};

struct Vec3_69FDC4 {
    f32 x, y, z;
};

f32 RayPlaneDistance69FDC4(const Plane69FDC4* plane, const Vec3_69FDC4* origin, const Vec3_69FDC4* dir);  // 0x710069FDC4

// m: float register numbers differ (the original keeps the dot products in s0/s1)
// 0x710069FDC4
[[gnu::cold]] f32 RayPlaneDistance69FDC4(const Plane69FDC4* plane, const Vec3_69FDC4* origin, const Vec3_69FDC4* dir) {  // hot
    f32 denom = dir->x * plane->x + dir->y * plane->y + dir->z * plane->z;
    if (__builtin_fabsf(denom) < 1e-20f)
        return 0.0f;  // cold
    f32 dist = plane->x * origin->x + plane->y * origin->y + plane->z * origin->z;
    return -(dist - plane->d) / denom;
}
