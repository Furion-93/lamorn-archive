// Horizontal (x/z) distance from the own node to a point, minus 8. Names are guesses.
#include "util/FastMath.h"

struct PosNode {
    u8 mUnk00[0x3C];
    f32 x, y, z;  // 0x3C
};

struct PosOwner {
    u8 mUnk00[0x38];
    PosNode* mNode;  // 0x38
};

struct Self {
    u8 mUnk00[0x20];
    PosOwner* mOwner;  // 0x20
};

struct Vec3 {
    f32 x, y, z;
};

f32 HorizDist(const Self* self, const Vec3* p)
    __asm__("_Z15HorizDistA820B4PK10SelfA820B4PK10Vec3A820B4");  // 0x7100A820B4

// 0x7100A820B4
f32 HorizDist(const Self* self, const Vec3* p) {
    const PosNode* n = self->mOwner->mNode;
    f32 dx = p->x - n->x;
    f32 dz = p->z - n->z;
    return FastSqrt(dz * dz + dx * dx) - 8.0f;
}
