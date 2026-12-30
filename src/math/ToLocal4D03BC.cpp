// A point in the local frame of an object's 3x4 matrix (+0x38): the inverse rotation applied to
// point - translation. Names are guesses.
#include "math/Transform.h"
#include "math/Types.h"
#include "unk/ParamSet.h"
#include "world/EntityPlace.h"

struct PlacedEntity : ParamSet {
    Vec3 ToLocal(const Vec3& p) const __asm__("_ZNK16FrameOwner4D03BC7ToLocalERK5Vec3f");  // 0x71004D03BC
};

// 0x71004D03BC
Vec3 PlacedEntity::ToLocal(const Vec3& p) const {
    const f32(*m)[4] = mPlace->mToWorld.m;
    f32 dx = p.x - m[0][3];
    f32 dy = p.y - m[1][3];
    f32 dz = p.z - m[2][3];
    Vec3 r;
    r.x = m[0][0] * dx + m[1][0] * dy + m[2][0] * dz;
    r.y = m[0][1] * dx + m[1][1] * dy + m[2][1] * dz;
    r.z = m[0][2] * dx + m[1][2] * dy + m[2][2] * dz;
    return r;
}
