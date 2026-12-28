// Projects (a - b) onto a direction, divides by a scale of at least one and clamps to [-1, 1].
// Names are guesses.
#include "types.h"

struct Vec3 {
    f32 x, y, z;
};

f32 ProjectClamp(const Vec3* a, const Vec3* b, const Vec3* dir, f32 scale)
    __asm__("_Z18ProjectClampE8E780PK10Vec3E8E780S1_S1_f");  // 0x7100E8E780

// 0x7100E8E780
f32 ProjectClamp(const Vec3* a, const Vec3* b, const Vec3* dir, f32 scale) {
    f32 s = scale + -1.0f >= 0.0f ? scale : 1.0f;
    f32 ax = a->x, ay = a->y, az = a->z, bx = b->x, by = b->y;
    f32 dx = ax - bx;
    f32 dy = ay - by;
    f32 dz = az - b->z;
    f32 r = (dx * dir->x + dy * dir->y + dz * dir->z) / s;
    r = -1.0f - r >= 0.0f ? -1.0f : r;
    r = r + -1.0f >= 0.0f ? 1.0f : r;
    return r;
}
