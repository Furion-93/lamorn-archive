// Makes the shape of a box for the physics from its size and its turn, and returns whether one of the numbers is
// not finite. Names are guesses.
#include "types.h"

struct Vec3_D9D6E8 {
    f32 x, y, z;
};

struct BoxDescD9D6E8 {
    Vec3_D9D6E8 mSize;     // 0x00
    u8 _0C[0xC];
    Vec3_D9D6E8 mUnk18;    // 0x18, 1 for no offset
    Vec3_D9D6E8 mTurn[3];  // 0x24
};
OFFSET_ASSERT(BoxDescD9D6E8, mTurn, 0x24);

struct BoxShapeD9D6E8 {
    static constexpr u32 kType = 4;

    u32 mType;            // 0x00
    Vec3_D9D6E8 mSize;    // 0x04
    Vec3_D9D6E8 mUnk10;   // 0x10, along y
    Vec3_D9D6E8 mUnk1C;   // 0x1C, along z
    Vec3_D9D6E8 mUnk28;   // 0x28, along x
};
SIZE_ASSERT(BoxShapeD9D6E8, 0x34);

// infinite or not a number
[[gnu::always_inline]] static inline s32 IsNotFinite(f32 value) {
    return (~__builtin_bit_cast(u32, value) & 0x7F800000) == 0;
}
[[gnu::always_inline]] static inline s32 IsNotFinite(const Vec3_D9D6E8& v) {
    return IsNotFinite(v.x) | IsNotFinite(v.y) | IsNotFinite(v.z);
}

bool MakeBoxShape(const BoxDescD9D6E8* desc, BoxShapeD9D6E8* out) __asm__("Fn_7100D9D6E8");

// 0x7100D9D6E8
bool MakeBoxShape(const BoxDescD9D6E8* desc, BoxShapeD9D6E8* out) {
    Vec3_D9D6E8 size = desc->mSize;
    f32 x = size.x * (desc->mUnk18.x - 1.0f);
    f32 y = size.y * (desc->mUnk18.y - 1.0f);
    f32 z = size.z * (desc->mUnk18.z - 1.0f);
    const Vec3_D9D6E8* turn = desc->mTurn;
    Vec3_D9D6E8 along_x = {x * turn[0].x, y * turn[1].x, z * turn[2].x};
    Vec3_D9D6E8 along_y = {x * turn[0].y, y * turn[1].y, z * turn[2].y};
    Vec3_D9D6E8 along_z = {x * turn[0].z, y * turn[1].z, z * turn[2].z};

    out->mType = BoxShapeD9D6E8::kType;
    out->mSize = size;
    out->mUnk10 = along_y;
    out->mUnk1C = along_z;
    out->mUnk28 = along_x;
    return (IsNotFinite(size) | IsNotFinite(along_x) | IsNotFinite(along_y) | IsNotFinite(along_z)) != 0;
}
