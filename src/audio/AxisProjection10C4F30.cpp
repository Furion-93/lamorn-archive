// A vector measured along an axis, for a graph node (class 0xB4F0A604): mode 0 its length, 1..3 its part along a
// fixed axis (y, -x, z), 4..6 along an axis of the object (up, -x, forward), else 0. Not sound. Built for size
// ([[gnu::cold]]). Names are guesses.
#include "audio/SoundShape.h"
#include "math/Functions.h"
#include "math/MatrixMath.h"

struct Object {
    u8 _00[0x48];
    f32 mMtx[3][4];  // 0x48, rows
};

f32 AxisProjection(void* unused, const Object* obj, const AudioVec3* v, u32 mode)
    __asm__("fn_71010C4F30");

static inline f32 Dot(const AudioVec3& a, const AudioVec3* v) {
    return a.x * v->x + a.y * v->y + a.z * v->z;
}

// 0x71010C4F30
[[gnu::cold]] f32 AxisProjection(void* unused, const Object* obj, const AudioVec3* v, u32 mode) {
    switch (mode) {
    case 0:
        return Vec3Length(v);
    case 1:
        return Dot({0.0f, 1.0f, 0.0f}, v);
    case 2:
        return Dot({-1.0f, 0.0f, 0.0f}, v);
    case 3:
        return Dot({0.0f, 0.0f, 1.0f}, v);
    case 4:
        return Dot(UpOf(obj->mMtx), v);
    case 5:
        return Dot(-LeftOf(obj->mMtx), v);
    case 6:
        return Dot(ForwardOf(obj->mMtx), v);
    default:
        return 0.0f;
    }
}
