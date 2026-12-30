// An entity's matrix with its scale. Names are guesses.
#include "math/Transform.h"
#include "unk/ParamSet.h"
#include "world/EntityPlace.h"

Matrix34 ScaledMatrix(const ParamSet* n) __asm__("_Z18ScaledMatrix69A9B8PK10Node69A9B8");  // 0x710069A9B8

// m: load and store scheduling differs
// 0x710069A9B8
Matrix34 ScaledMatrix(const ParamSet* n) {
    const EntityPlace* place = n->mPlace;
    const Matrix34& m = place->mToWorld;
    f32 sx = place->mScale.x, sy = place->mScale.y, sz = place->mScale.z;
    f32 v[3][4];
    for (s32 i = 0; i < 3; i++) {
        v[i][0] = sx * m.m[i][0];
        v[i][1] = sy * m.m[i][1];
        v[i][2] = sz * m.m[i][2];
        v[i][3] = m.m[i][3];
    }
    Matrix34 r;
    for (s32 i = 0; i < 3; i++)
        for (s32 j = 0; j < 4; j++)
            r.m[i][j] = v[i][j];
    return r;
}
