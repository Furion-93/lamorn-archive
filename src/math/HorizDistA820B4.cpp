// Horizontal (x/z) distance from the own node to a point, minus 8. Names are guesses.
#include "util/FastMath.h"

struct PosNodeA820B4 {
    u8 mUnk00[0x3C];
    f32 x, y, z;  // 0x3C
};

struct PosOwnerA820B4 {
    u8 mUnk00[0x38];
    PosNodeA820B4* mNode;  // 0x38
};

struct SelfA820B4 {
    u8 mUnk00[0x20];
    PosOwnerA820B4* mOwner;  // 0x20
};

struct Vec3A820B4 {
    f32 x, y, z;
};

f32 HorizDistA820B4(const SelfA820B4* self, const Vec3A820B4* p);  // 0x7100A820B4

// 0x7100A820B4
f32 HorizDistA820B4(const SelfA820B4* self, const Vec3A820B4* p) {
    const PosNodeA820B4* n = self->mOwner->mNode;
    f32 dx = p->x - n->x;
    f32 dz = p->z - n->z;
    return FastSqrt(dz * dz + dx * dx) - 8.0f;
}
