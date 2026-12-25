// Moves a point along y onto a plane (normal at +0x4C, a point on it at +0x60); a plane that is
// nearly vertical gives the plane point's height instead. Names are guesses.
#include "types.h"

extern const f32 kPlaneEps506F34 __asm__("g_71013BEEAC");  // 0x71013BEEAC, 1e-5

struct Vec3_506F34 {
    f32 x, y, z;
};

struct Plane506F34 {
    u8 _00[0x4C];
    Vec3_506F34 mNormal;  // 0x4C
    u8 _58[0x60 - 0x58];
    Vec3_506F34 mPoint;   // 0x60

    void ProjectY(Vec3_506F34* p) const;  // 0x7100506F34
};

// 0x7100506F34
[[gnu::cold]] void Plane506F34::ProjectY(Vec3_506F34* p) const {
    f32 ny = mNormal.y;
    f32 y;
    if (__builtin_fabsf(ny) < kPlaneEps506F34) {
        y = mPoint.y;  // cold
    } else {
        f32 dx = p->x - mPoint.x;
        f32 dy = p->y - mPoint.y;
        f32 dz = p->z - mPoint.z;
        f32 d = dx * mNormal.x + ny * dy + dz * mNormal.z;
        y = p->y - d / ny;
    }
    p->y = y;
}
