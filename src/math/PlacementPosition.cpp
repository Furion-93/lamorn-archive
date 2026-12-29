// A position relative to a rotation (own, a parent's, or none) plus an offset. Names are guesses.
#include "math/Vectors.h"

struct PlacementParent {
    u8 unk00[0x50];
    Quat mRotation;  // 0x50
};

struct Placement {
    // what mLocal is turned by
    enum Mode : s32 {
        kUnrotated = 0,
        kByParent = 1,
        kByOwnRotation = 2,
    };

    u8 unk00[0x28];
    Quat mRotation;  // 0x28
    u8 unk38[0xC];
    Vec3 mOffset;  // 0x44
    Vec3 mLocal;   // 0x50
    s32 mMode;     // 0x5C, Mode

    Vec3 GetPosition(const PlacementParent* parent) const;  // 0x71001B8970
};

// m: the rotation is scheduled and allocated differently (as QuatRotate), the quaternion is
// addressed through a register
// 0x71001B8970
Vec3 Placement::GetPosition(const PlacementParent* parent) const {
    Vec3 r;
    const Quat* rotation = nullptr;
    if (mMode == kByOwnRotation)
        rotation = &mRotation;
    else if (mMode == kByParent)
        rotation = &parent->mRotation;  // warm 1
    if (rotation)
        r = vec::Rotate(*rotation, mLocal);
    else if (mMode == kUnrotated)
        r = mLocal;  // cold
    else
        r = {0.0f, 0.0f, 0.0f};  // cold
    r.x += mOffset.x;
    r.y += mOffset.y;
    r.z += mOffset.z;
    return r;
}
