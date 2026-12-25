// Angle between a transform's forward axis and the direction to an entity, both flattened to the
// ground plane, and on which side the entity is. Names are guesses.
#include "audio/SoundShape.h"

struct Vec3f {
    f32 x, y, z;
};

f32 AngleBetween(const Vec3f& a, const Vec3f& b);  // 0x71002570E8
AudioVec3 SafeNormalized(const AudioVec3* v);      // 0x710034ACF4

struct Mtx34 {
    f32 m[3][4];
};

struct Placement8288D0 {
    u8 _00[0x3C];
    f32 mPos[3];  // 0x3C
};

struct Entity8288D0 {
    u8 _00[0x38];
    Placement8288D0* mPlacement;  // 0x38
};

void FacingSide8288D0(const Entity8288D0* e, const Mtx34* xf, f32* angle, s32* side);  // 0x71008288D0

// m: load scheduling and float register numbering differ
// 0x71008288D0
void FacingSide8288D0(const Entity8288D0* e, const Mtx34* xf, f32* angle, s32* side) {
    if (!e)
        return;
    const f32* p = e->mPlacement->mPos;
    f32 tx = xf->m[0][3], tz = xf->m[2][3];
    AudioVec3 v = {p[0] - tx, 0.0f, p[2] - tz};
    AudioVec3 n = SafeNormalized(&v);
    Vec3f a = {n.x, n.y, n.z};
    v = {xf->m[0][2], 0.0f, xf->m[2][2]};
    n = SafeNormalized(&v);
    Vec3f& b = *(Vec3f*)&v;
    b = {n.x, n.y, n.z};
    *angle = AngleBetween(a, b);
    f32 s = a.x * b.z + b.y * a.y - a.z * b.x;
    *side = s > 0.0f ? 1 : 2;
}
