// The offset `v` measured along one axis: its length (mode 0), its component along a fixed world
// axis (1: y, 2: -x, 3: z) or along a column of the object's transform (4: column 1, 5: -column 0,
// 6: column 2); 0 for other modes. Built for size ([[gnu::cold]]). Names are guesses.
#include "audio/SoundShape.h"

struct Object10C4F30 {
    u8 _00[0x48];
    f32 mMtx[3][4];  // 0x48, rows
};

f32 Vec3Length(const AudioVec3* v);  // 0x7100482E10

f32 AxisProjection10C4F30(void* unused, const Object10C4F30* obj, const AudioVec3* v, u32 mode)
    __asm__("fn_71010C4F30");

static inline f32 Dot10C4F30(const AudioVec3& a, const AudioVec3* v) {
    return a.x * v->x + a.y * v->y + a.z * v->z;
}

// 0x71010C4F30
[[gnu::cold]] f32 AxisProjection10C4F30(void* unused, const Object10C4F30* obj, const AudioVec3* v, u32 mode) {
    switch (mode) {
    case 0:
        return Vec3Length(v);
    case 1:
        return Dot10C4F30({0.0f, 1.0f, 0.0f}, v);
    case 2:
        return Dot10C4F30({-1.0f, 0.0f, 0.0f}, v);
    case 3:
        return Dot10C4F30({0.0f, 0.0f, 1.0f}, v);
    case 4:
        return Dot10C4F30({obj->mMtx[0][1], obj->mMtx[1][1], obj->mMtx[2][1]}, v);
    case 5:
        return Dot10C4F30({-obj->mMtx[0][0], -obj->mMtx[1][0], -obj->mMtx[2][0]}, v);
    case 6:
        return Dot10C4F30({obj->mMtx[0][2], obj->mMtx[1][2], obj->mMtx[2][2]}, v);
    default:
        return 0.0f;
    }
}
