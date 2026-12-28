// Angle between a transform's forward axis and the direction to an entity, both flattened to the
// ground plane, and on which side the entity is. Names are guesses.
#include "audio/SoundShape.h"
#include "math/Functions.h"
#include "math/VectorMath.h"

struct Placement {
    u8 _00[0x3C];
    f32 mPos[3];  // 0x3C
};

struct Entity {
    u8 _00[0x38];
    Placement* mPlacement;  // 0x38
};

void FacingSide(const Entity* e, const Matrix34* xf, f32* angle, s32* side)
    __asm__("_Z16FacingSide8288D0PK12Entity8288D0PK5Mtx34PfPi");  // 0x71008288D0

// m: load scheduling and float register numbering differ
// 0x71008288D0
void FacingSide(const Entity* e, const Matrix34* xf, f32* angle, s32* side) {
    if (!e)
        return;
    const f32* p = e->mPlacement->mPos;
    f32 tx = xf->m[0][3], tz = xf->m[2][3];
    AudioVec3 v = {p[0] - tx, 0.0f, p[2] - tz};
    AudioVec3 n = SafeNormalized(&v);
    Vec3 a = n;
    v = {xf->m[0][2], 0.0f, xf->m[2][2]};
    n = SafeNormalized(&v);
    Vec3& b = *(Vec3*)&v;
    b = n;
    *angle = AngleBetween(a, b);
    f32 s = a.x * b.z + b.y * a.y - a.z * b.x;
    *side = s > 0.0f ? 1 : 2;
}
