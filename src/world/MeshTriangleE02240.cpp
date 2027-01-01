// One triangle of a collision mesh with its surface. Names are guesses.
#include "physics/CollisionMesh.h"

struct MeshHolder {
    u8 _00[0x18];
    CollisionMesh mMesh;  // 0x18
};

SurfaceTriangle GetTriangle(const MeshHolder* holder, s32 index) __asm__("_Z17GetTriangleE02240PK10MeshE02240i");

// 0x7100E02240
SurfaceTriangle GetTriangle(const MeshHolder* holder, s32 index) {
    const MeshTriangle& triangle = holder->mMesh.mTriangles[index];
    auto vertices0 = triangle.mVertices[0];
    auto vertices1 = triangle.mVertices[1];
    return {{holder->mMesh.mVertices[vertices0], holder->mMesh.mVertices[vertices1], holder->mMesh.mVertices[triangle.mVertices[2]]},
            holder->mMesh.mSurfaces[triangle.mSurface]};
}
