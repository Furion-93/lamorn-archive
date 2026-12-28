// The points of a path over the nodes of a navigation mesh (NavNodePath): where they are in the world, which nodes they
// stand for and which one comes next. Names are guesses.
#include "world/Navigator.h"

// M: the original recomputes the element address (base + index * 0x28) in each block
// 0x71002C14F0
[[gnu::noinline]] AudioVec3 NavNodePath::GetWorldPos(s32 point) const {
    return mPoints[point].GetWorldPosB();
}

// NavPlace::GetWorldPos with the search as a call; the place itself when the mesh is gone
// 0x71002C00B8
AudioVec3 NavNodePoint::GetWorldPosB() const {
    NavMesh* mesh = mMeshes->Find(mMeshId);  // hot
    AudioVec3 world;
    if (mesh)
        world = TransformPoint(mesh->mFrame, mPos);
    f32 x = mPos.x, y = mPos.y, z = mPos.z;
    return AudioVec3{mesh ? world.x : x, mesh ? world.y : y, mesh ? world.z : z};
}

// M: like GetWorldPos, the original recomputes the element address after the call
// 0x71002C1570
NavNode* NavNodePath::GetNode(s32 point) const {
    NavMesh* mesh = mPoints[point].mMeshes->Find(mPoints[point].mMeshId);
    if (!mesh)
        return nullptr;
    return &mesh->mNodes[mPoints[point].mNode];
}

// zero when the path has no leg that covers the point
// 0x71002C1E24
AudioVec3 NavNodePath::GetNextPos(s32 point) const {
    s32 count = mLegs.mCount;
    if (count == 0)
        return AudioVec3{0.0f, 0.0f, 0.0f};
    const PathLeg* legs = mLegs.mItems;
    const PathLeg* found = &kNoNodePathLeg;
    const PathLeg* leg = legs;
    while (leg != legs + count) {
        if (leg->mLast >= point) {
            found = leg;  // cold
            break;  // cold
        }
        leg++;
    }
    u64 both = *(const u64*)found;  // the leg in one load
    if ((s32)both < 0)
        return AudioVec3{0.0f, 0.0f, 0.0f};
    return GetWorldPos((s32)(both >> 32));
}
