// A ray against a sphere. The distance is 0 when the ray starts in the sphere. Names are guesses.
#include "physics/Raycast.h"

struct Sphere {
    AudioVec3 mCenter;  // 0x00
    f32 mRadius;        // 0x0C
};

s32 CastAgainstSphere(const Segment* ray, const Sphere& sphere,
                      f32* distance) __asm__("_ZNK9RayAA1A709IntersectERK12SphereAA1A70Pf");

// M: the inside case (1, distance 0) ends in its own `str; ret` here; the original branches to the
// shared store of the hit case
// 0x7100AA1A70
[[gnu::cold]] s32 CastAgainstSphere(const Segment* ray, const Sphere& sphere, f32* distance) {  // hot
    f32 dx = sphere.mCenter.x - ray->mStart.x;
    f32 dy = sphere.mCenter.y - ray->mStart.y;
    f32 dz = sphere.mCenter.z - ray->mStart.z;
    f32 r2 = sphere.mRadius * sphere.mRadius;
    f32 dist2 = dx * dx + dy * dy + dz * dz;
    if (dist2 < r2) {
        *distance = 0.0f;  // cold
        return SegmentHit::kStartsInside;  // cold
    }
    f32 proj = dx * ray->mDir.x + dy * ray->mDir.y + dz * ray->mDir.z;
    if (proj < 0.0f)
        return SegmentHit::kNone;
    f32 pp = proj * proj;
    f32 disc = r2 + (pp - dist2);
    if (!(disc > 0.0f))
        return SegmentHit::kNone;
    f32 root = disc * FastRsqrt(disc);  // count 10
    f32 t = proj - root;  // count 10
    if (!(t < ray->mLength))  // count 10
        return SegmentHit::kNone;
    *distance = t;  // count 10
    return SegmentHit::kHit;  // count 10
}
