// build-flags: -fno-delete-null-pointer-checks
// A position in the frame of a navigation mesh, turned into the world. That the mesh is there is not checked. Names are
// guesses.
#include "world/NavMesh.h"

// a mesh by its id
struct NavMeshRef {
    AudioVec3 ToWorld(const AudioVec3& pos) const __asm__("_ZNK14FrameRef83DE307ToWorldERK5Vec3f");  // 0x710083DE30

    NavMeshList* mMeshes;  // 0x00
    u32 mMeshId;           // 0x08
};

// 0x710083DE30
AudioVec3 NavMeshRef::ToWorld(const AudioVec3& pos) const {
    NavMesh* mesh = mMeshId != kNoNavMesh ? mMeshes->FindInline(mMeshId) : nullptr;
    AudioVec3 local = {pos.x, pos.y, pos.z};
    return TransformPoint(mesh->mFrame, local);
}
