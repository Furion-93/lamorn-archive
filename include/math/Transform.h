#pragma once
// Rotation / scale / translation and the 3x4 matrix it is decomposed from. Names are guesses.
#include "types.h"

struct Matrix34 {
    f32 m[3][4];  // rows; column 3 is the translation
};

struct DecomposedTransform {
    f32 rotW;      // 0x00, quaternion stored w first
    f32 rot[3];    // 0x04
    f32 scale[3];  // 0x10
    f32 pos[3];    // 0x1C
};

// Splits m into rotation, scale and translation; the axes are made orthogonal first. Returned in x8.
DecomposedTransform DecomposeTransform(const Matrix34* m);  // 0x7100088CF0

// Inverse of an affine 3x4 matrix (the last row 0 0 0 1 is implicit). Returned in x8.
Matrix34 InvertMatrix34(const Matrix34& m);  // 0x71000BFA54

// a 3x4 matrix and whether it was filled in
struct OptionalMatrix34 {
    Matrix34 mMatrix;
    u8 mValid;
};

struct TransformSource;
struct TransformSourceVtbl;
// the result of the virtual at 0x30 of a transform source: the rotation quaternion sits at 0x28
struct SourceTransform {
    u8 mUnk[0x28];
    f32 mQuat[4];
    u8 _38[0x28];  // written by the callee (InitF4AAC4), not read here
};
static_assert(sizeof(SourceTransform) == 0x60);
struct TransformSource {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual SourceTransform GetTransform(const void* node);  // slot 6, 0x30
};
struct TransformNode {
    u8 mUnk[0x48];
    s32 mMode;  // 0: identity, 1: none, 2: from the source's rotation
};

void BuildNodeMatrix(OptionalMatrix34* out, TransformSource* source, const TransformNode* node);  // 0x71000AE6D4

// four blocks of {x, y, z, w}: every block is a point (w is a translation added to the result)
struct PointBlocks4 {
    f32 f[16];
};
// every block of a transformed by the 3x4 part of b (b stored as rows of 4 like Matrix34, 16 floats long)
PointBlocks4 TransformBlocks(const PointBlocks4& a, const PointBlocks4& b);  // 0x7100168C50
