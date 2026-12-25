// A position relative to a rotation (own, a parent's, or none) plus an offset. Names are guesses.
#include "types.h"

namespace {

struct PQuat {
    f32 w, x, y, z;
};

}  // namespace

struct PVec3 {
    f32 x, y, z;
};

namespace {

// q * v * conj(q), as QuatRotate (src/math/Quat.cpp)
inline PVec3 Rotate(const PQuat& q, const PVec3& v) {
    f32 tw = q.x * v.x + v.y * q.y + q.z * v.z;
    f32 tx = q.w * v.x + q.y * v.z - v.y * q.z;
    f32 ty = q.w * v.y + v.x * q.z - v.z * q.x;
    f32 tz = q.w * v.z + q.x * v.y - v.x * q.y;
    PVec3 r;
    r.x = tx * q.w + q.x * tw - ty * q.z + q.y * tz;
    r.y = ty * q.w + q.y * tw - tz * q.x + q.z * tx;
    r.z = tz * q.w + q.z * tw - tx * q.y + q.x * ty;
    return r;
}

}  // namespace

struct PlacementParent {
    u8 unk00[0x50];
    PQuat mRotation;  // 0x50
};

struct Placement {
    u8 unk00[0x28];
    PQuat mRotation;  // 0x28
    u8 unk38[0xC];
    PVec3 mOffset;    // 0x44
    PVec3 mLocal;     // 0x50
    s32 mMode;        // 0x5C: 0 = unrotated, 1 = parent's rotation, 2 = own rotation

    PVec3 GetPosition(const PlacementParent* parent) const;  // 0x71001B8970
};

// m: the rotation is scheduled and allocated differently (as QuatRotate), the quaternion is
// addressed through a register
// 0x71001B8970
PVec3 Placement::GetPosition(const PlacementParent* parent) const {
    PVec3 r;
    const PQuat* q;
    if (mMode == 2) {
        q = &mRotation;
    } else if (mMode == 0) {
        r = mLocal;  // cold
        goto offset;  // cold
    } else if (mMode == 1) {
        q = &parent->mRotation;  // warm 1
    } else {
        r = {0.0f, 0.0f, 0.0f};  // cold
        goto offset;  // cold
    }
    r = Rotate(*q, mLocal);
offset:
    r.x += mOffset.x;
    r.y += mOffset.y;
    r.z += mOffset.z;
    return r;
}
