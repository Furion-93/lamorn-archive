// The direction in the world that a node of a path faces; the direction itself when the mesh is gone. The position is
// in PointWorld2C14F0.cpp. Names are guesses.
#include "world/Navigator.h"

AudioVec3 RotateVector(const NavMeshFrame* m, const AudioVec3* v)
    __asm__("_Z12RotateVectorPK8Matrix34PK7RotVec3");  // 0x71005A1330

// 0x71002C1138
AudioVec3 NavNodePoint::GetWorldNormal() const {
    NavMesh* mesh = mMeshes->Find(mMeshId);  // hot
    AudioVec3 world;
    if (mesh)
        world = RotateVector(&mesh->mFrame, &mNormal);
    f32 x = mNormal.x, y = mNormal.y, z = mNormal.z;
    return AudioVec3{mesh ? world.x : x, mesh ? world.y : y, mesh ? world.z : z};
}
