// One triangle of a collision mesh with its surface. Names are guesses.
#include "physics/CollisionMesh.h"

struct MeshHolder {
    u8 _00[0x18];
    CollisionMesh mMesh;  // 0x18
};

SurfaceTriangle GetTriangle(const MeshHolder* holder, s32 index) __asm__("_Z17GetTriangleE02240PK10MeshE02240i");

// m: load/store scheduling only (the original copies the second vertex first)
// 0x7100E02240
SurfaceTriangle GetTriangle(const MeshHolder* holder, s32 index) {
    const MeshTriangle& triangle = holder->mMesh.mTriangles[index];
    const AudioVec3* vertices = holder->mMesh.mVertices;
    const phys::Surface* surfaces = holder->mMesh.mSurfaces;
    return {{vertices[triangle.mVertices[0]], vertices[triangle.mVertices[1]], vertices[triangle.mVertices[2]]},
            surfaces[triangle.mSurface]};
}
