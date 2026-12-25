// Ray against sphere: 1 when the ray origin is inside (distance 0), 2 when the ray enters it before
// its length (+0x30) with the distance written to *outT, else 0. The ray: origin at +0x0, direction at
// +0x24; the sphere: center then radius. Names are guesses.
#include "util/FastMath.h"

struct SphereAA1A70 {
    f32 x, y, z;
    f32 mRadius;
};

struct RayAA1A70 {
    f32 mOrigin[3];   // 0x00
    u8 unk0C[0x24 - 0xC];
    f32 mDir[3];      // 0x24
    f32 mLength;      // 0x30

    s32 Intersect(const SphereAA1A70& sphere, f32* outT) const;  // 0x7100AA1A70
};

// M: the inside case (1, distance 0) ends in its own `str; ret` here; the original branches to the
// shared store of the hit case
// 0x7100AA1A70
[[gnu::cold]] s32 RayAA1A70::Intersect(const SphereAA1A70& sphere, f32* outT) const {  // hot
    f32 dx = sphere.x - mOrigin[0];
    f32 dy = sphere.y - mOrigin[1];
    f32 dz = sphere.z - mOrigin[2];
    f32 r2 = sphere.mRadius * sphere.mRadius;
    f32 dist2 = dx * dx + dy * dy + dz * dz;
    if (dist2 < r2) {
        *outT = 0.0f;  // cold
        return 1;  // cold
    }
    f32 proj = dx * mDir[0] + dy * mDir[1] + dz * mDir[2];
    if (proj < 0.0f)
        return 0;
    f32 pp = proj * proj;
    f32 disc = r2 + (pp - dist2);
    if (!(disc > 0.0f))
        return 0;
    f32 root = disc * FastRsqrt(disc);  // count 10
    f32 t = proj - root;  // count 10
    if (!(t < mLength))  // count 10
        return 0;
    *outT = t;  // count 10
    return 2;  // count 10
}
