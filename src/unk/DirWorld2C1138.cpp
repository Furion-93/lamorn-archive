// The direction in the world that a node of a path faces; the direction itself when the mesh is gone. The position is
// in PointWorld2C14F0.cpp. Names are guesses.
#include "math/Functions.h"
#include "world/Navigator.h"

// 0x71002C1138
AudioVec3 NavNodePoint::GetWorldNormal() const {
    NavMesh* mesh = mMeshes->Find(mMeshId);  // hot
    AudioVec3 world;
    if (mesh)
        world = RotateVector(&mesh->mFrame, &mNormal);
    f32 x = mNormal.x, y = mNormal.y, z = mNormal.z;
    return AudioVec3{mesh ? world.x : x, mesh ? world.y : y, mesh ? world.z : z};
}
