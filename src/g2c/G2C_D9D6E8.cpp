// Makes the shape of a box for the physics from its size and its turn, and returns whether one of the numbers is
// not finite. Names are guesses.
#include "math/IsFinite.h"
#include "math/Types.h"

struct BoxDesc {
    Vec3 mSize;     // 0x00
    u8 _0C[0xC];
    Vec3 mUnk18;    // 0x18, 1 for no offset
    Vec3 mTurn[3];  // 0x24
};
OFFSET_ASSERT(BoxDesc, mTurn, 0x24);

struct BoxShape {
    static constexpr u32 kType = 4;

    u32 mType;    // 0x00
    Vec3 mSize;   // 0x04
    Vec3 mUnk10;  // 0x10, along y
    Vec3 mUnk1C;  // 0x1C, along z
    Vec3 mUnk28;  // 0x28, along x
};
SIZE_ASSERT(BoxShape, 0x34);

// infinite or not a number
[[gnu::always_inline]] static inline s32 IsNotFinite(f32 value) {
    return !IsFinite(value);
}
[[gnu::always_inline]] static inline s32 IsNotFinite(const Vec3& v) {
    return IsNotFinite(v.x) | IsNotFinite(v.y) | IsNotFinite(v.z);
}

bool MakeBoxShape(const BoxDesc* desc, BoxShape* out) __asm__("Fn_7100D9D6E8");

// 0x7100D9D6E8
bool MakeBoxShape(const BoxDesc* desc, BoxShape* out) {
    Vec3 size = desc->mSize;
    f32 x = size.x * (desc->mUnk18.x - 1.0f);
    f32 y = size.y * (desc->mUnk18.y - 1.0f);
    f32 z = size.z * (desc->mUnk18.z - 1.0f);
    const Vec3* turn = desc->mTurn;
    Vec3 along_x = {x * turn[0].x, y * turn[1].x, z * turn[2].x};
    Vec3 along_y = {x * turn[0].y, y * turn[1].y, z * turn[2].y};
    Vec3 along_z = {x * turn[0].z, y * turn[1].z, z * turn[2].z};

    out->mType = BoxShape::kType;
    out->mSize = size;
    out->mUnk10 = along_y;
    out->mUnk1C = along_z;
    out->mUnk28 = along_x;
    return (IsNotFinite(size) | IsNotFinite(along_x) | IsNotFinite(along_y) | IsNotFinite(along_z)) != 0;
}
