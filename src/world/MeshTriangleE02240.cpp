// Gathers one triangle of a collision mesh: its three vertices and the 20-byte material record.
// Names are guesses.
#include "util/ObjId.h"

struct Vec3E02240 {
    f32 x, y, z;
};

struct TriE02240 {
    s32 mIdx[3];  // 0x00
    s16 mMaterial;  // 0x0C
};

struct MeshE02240 {
    u8 mUnk00[0x28];
    Vec3E02240* mVerts;  // 0x28
    u8 mUnk30[8];
    TriE02240* mTris;    // 0x38
    u8 mUnk40[0x18];
    ObjId* mMaterials;   // 0x58
};

struct TriangleE02240 {
    Vec3E02240 mA;   // 0x00
    Vec3E02240 mB;   // 0x0C
    Vec3E02240 mC;   // 0x18
    ObjId mMaterial; // 0x24
};

TriangleE02240 GetTriangleE02240(const MeshE02240* mesh, s32 index);  // 0x7100E02240

// m: load/store scheduling only (the original copies the second vertex first)
// 0x7100E02240
TriangleE02240 GetTriangleE02240(const MeshE02240* mesh, s32 index) {
    const TriE02240& t = mesh->mTris[index];
    const Vec3E02240* v = mesh->mVerts;
    const ObjId* m = mesh->mMaterials;
    return {v[t.mIdx[0]], v[t.mIdx[1]], v[t.mIdx[2]], m[t.mMaterial]};
}
