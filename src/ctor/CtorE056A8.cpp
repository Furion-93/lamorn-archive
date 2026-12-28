// Stores a new position (+0xA4) when it differs from the current one by at least FLT_EPSILON in any
// axis and marks the object dirty (flag 0x400 at +0x08). Names are guesses.
#include "types.h"

struct Vec3 {
    f32 x, y, z;
};

struct PositionedObject {
    u8 mUnk00[8];
    u64 mFlags;  // 0x08
    u8 mUnk10[0xA4 - 0x10];
    Vec3 mPos;  // 0xA4

    void SetPosition(const Vec3* pos) __asm__("_Z10InitE056A8P9ObjE056A8Ph");  // 0x7100E056A8
};

// 0x7100E056A8
void PositionedObject::SetPosition(const Vec3* pos) {
    if (__builtin_fabsf(mPos.x - pos->x) < 1.1920929e-7f && __builtin_fabsf(mPos.y - pos->y) < 1.1920929e-7f &&
        __builtin_fabsf(mPos.z - pos->z) < 1.1920929e-7f)
        return;
    mPos = *pos;
    mFlags |= 0x400;
}
