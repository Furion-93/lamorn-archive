// Distance between two axis-aligned boxes: per axis the nearest pair of faces, the axes on which the
// boxes overlap left out (0 when they overlap on all three). Names are guesses.
#include "util/FastMath.h"

struct Vec3_320548 {
    f32 x, y, z;
};
struct Box320548 {
    Vec3_320548 mMin;  // 0x00
    Vec3_320548 mMax;  // 0x0C
};

f32 BoxDistance320548(const Box320548* a, const Box320548* b) __asm__("fn_7100320548");

// 0x7100320548
f32 BoxDistance320548(const Box320548* a, const Box320548* b) {
    bool fx = !(a->mMax.x < b->mMin.x);
    bool fy = !(a->mMax.y < b->mMin.y);
    bool fz = !(a->mMax.z < b->mMin.z);
    u32 overlap = 0;
    if (fx & !(a->mMin.x > b->mMax.x))
        overlap |= 1;
    if (!(a->mMin.y > b->mMax.y) & fy)
        overlap |= 2;
    if (!(a->mMin.z > b->mMax.z) & fz)
        overlap |= 4;
    // the faces facing each other on every axis
    f32 ax = fx ? a->mMin.x : a->mMax.x;
    f32 bx = (fx ? b->mMax : b->mMin).x;
    f32 ay = fy ? a->mMin.y : a->mMax.y;
    f32 by = (fy ? b->mMax : b->mMin).y;
    f32 az = fz ? a->mMin.z : a->mMax.z;
    f32 bz = (fz ? b->mMax : b->mMin).z;
    switch (overlap) {
    case 0: {
        f32 dx = ax - bx, dy = ay - by, dz = az - bz;
        return FastSqrt(dy * dy + dx * dx + dz * dz);
    }
    case 1: {
        f32 dy = ay - by, dz = az - bz;
        return FastSqrt(dz * dz + dy * dy);
    }
    case 2: {
        f32 dx = ax - bx, dz = az - bz;
        return FastSqrt(dz * dz + dx * dx);
    }
    case 3:
        return __builtin_fabsf(az - bz);
    case 4: {
        f32 dx = ax - bx, dy = ay - by;
        return FastSqrt(dy * dy + dx * dx);
    }
    case 5:
        return __builtin_fabsf(ay - by);
    case 6:
        return __builtin_fabsf(ax - bx);
    case 7:
        return 0.0f;
    }
    __builtin_unreachable();
}
