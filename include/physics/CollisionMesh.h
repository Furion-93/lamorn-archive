#pragma once
// The triangles that a body can be made of, with a tree of boxes to find those near a place. Names are guesses.
#include "audio/AudioVec.h"
#include "physics/Physics.h"
#include "util/NameHash.h"

struct MeshNode {
    enum Kind : u16 { kInner = 0, kLeaf = 1 };

    f32 mMin[3];  // 0x00
    f32 mMax[3];  // 0x0C
    s32 mFirst;   // 0x18, child node or triangle
    u16 mCount;   // 0x1C
    u16 mKind;    // 0x1E
};
static_assert(sizeof(MeshNode) == 0x20);

struct MeshTriangle {
    s32 mVertices[3];  // 0x00
    s16 mSurface;      // 0x0C
};
static_assert(sizeof(MeshTriangle) == 0x10);

struct CollisionMesh {
    u8 _00[0x10];
    const AudioVec3* mVertices;  // 0x10
    u8 _18[8];
    const MeshTriangle* mTriangles;  // 0x20
    u8 _28[8];
    const MeshNode* mNodes;  // 0x30, the first one is the root
    u8 _38[8];
    const phys::Surface* mSurfaces;  // 0x40
};
OFFSET_ASSERT(CollisionMesh, mSurfaces, 0x40);

// a triangle on its own
struct SurfaceTriangle {
    AudioVec3 mCorners[3];   // 0x00
    phys::Surface mSurface;  // 0x24
};
static_assert(sizeof(SurfaceTriangle) == 0x38);

// a shape made of a mesh
struct MeshShape : phys::Shape {
    u8 _24[0x38 - 0x24];
    const CollisionMesh* mOwnMesh;  // 0x38, used instead of the other one; why there are two is not known
    bool mUsesOwnMesh;              // 0x40
    u8 _41[7];
    const CollisionMesh* mMesh;  // 0x48

    static constexpr u32 kNoSurfaceId = kNoNameHash;  // the empty id
    static constexpr u32 kKeepsMesh = 0x450076D4;     // the mesh's own value counts as well

    [[gnu::always_inline]] const CollisionMesh* GetMesh() const { return mUsesOwnMesh ? mOwnMesh : mMesh; }

    // the surface of a triangle as the shape changes it: ids of the shape replace those of the mesh, bits are added
    [[gnu::always_inline]] phys::Surface GetSurface(phys::Surface surface) const {
        if (mSurface.mUnk04 != kKeepsMesh && mSurface.mUnk04 != kNoSurfaceId)
            surface.mUnk04 = mSurface.mUnk04;
        if (mSurface.mUnk08 != kNoSurfaceId)
            surface.mUnk08 = mSurface.mUnk08;
        surface.mLayers |= mSurface.mLayers;
        surface.mUnk10 |= mSurface.mUnk10;
        return surface;
    }
};
OFFSET_ASSERT(MeshShape, mMesh, 0x48);
