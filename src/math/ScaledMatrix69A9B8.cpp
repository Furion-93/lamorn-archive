// A node's 3x4 matrix with its columns scaled by the node's scale. Names are guesses.
#include "math/Transform.h"

struct ScaledXform {
    Matrix34 mMatrix;  // 0x00
    f32 mScale[3];     // 0x30
};

struct Node {
    u8 mUnk00[0x38];
    ScaledXform* mXform;  // 0x38
};

Matrix34 ScaledMatrix(const Node* n) __asm__("_Z18ScaledMatrix69A9B8PK10Node69A9B8");  // 0x710069A9B8

// m: load and store scheduling differs
// 0x710069A9B8
Matrix34 ScaledMatrix(const Node* n) {
    const ScaledXform* x = n->mXform;
    const Matrix34& m = x->mMatrix;
    f32 sx = x->mScale[0], sy = x->mScale[1], sz = x->mScale[2];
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
