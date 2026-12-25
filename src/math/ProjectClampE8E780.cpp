// Projects (a - b) onto a direction, divides by a scale of at least one and clamps to [-1, 1].
// Names are guesses.
#include "types.h"

struct Vec3E8E780 {
    f32 x, y, z;
};

f32 ProjectClampE8E780(const Vec3E8E780* a, const Vec3E8E780* b, const Vec3E8E780* dir, f32 scale);  // 0x7100E8E780

// 0x7100E8E780
f32 ProjectClampE8E780(const Vec3E8E780* a, const Vec3E8E780* b, const Vec3E8E780* dir, f32 scale) {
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
