// Distance along a ray to a plane (normal, offset); 0 when the ray runs parallel to it. Names are
// guesses.
#include "types.h"

struct Plane {
    f32 x, y, z;  // normal
    f32 d;        // 0x0C
};

struct Vec3 {
    f32 x, y, z;
};

f32 RayPlaneDistance(const Plane* plane, const Vec3* origin, const Vec3* dir)
    __asm__("_Z22RayPlaneDistance69FDC4PK11Plane69FDC4PK11Vec3_69FDC4S4_");  // 0x710069FDC4

// m: float register numbers differ (the original keeps the dot products in s0/s1)
// 0x710069FDC4
[[gnu::cold]] f32 RayPlaneDistance(const Plane* plane, const Vec3* origin, const Vec3* dir) {  // hot
    f32 denom = dir->x * plane->x + dir->y * plane->y + dir->z * plane->z;
    if (__builtin_fabsf(denom) < 1e-20f)
        return 0.0f;  // cold
    f32 dist = plane->x * origin->x + plane->y * origin->y + plane->z * origin->z;
    return -(dist - plane->d) / denom;
}
