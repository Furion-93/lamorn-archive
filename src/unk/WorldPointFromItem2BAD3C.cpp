// The world position of a place on a navigation mesh; the place itself when the mesh is gone. Names are guesses.
#include "world/NavMesh.h"

// 0x71002BAD3C
[[gnu::cold]] AudioVec3 NavPlace::GetWorldPos() const {  // hot
    AudioVec3 r;
    NavMesh* found = nullptr;
    u32 id = mMeshId;
    if (id != kNoNavMesh) {
        NavMeshList* list = mMeshes;
        NavMesh** it = list->mItems;
        NavMesh** end = it + list->mCount;
        for (; it != end; ++it) {  // count 100000
            if ((*it)->mId == id) {  // count 100000
                found = *it;  // count 100000
                break;  // count 100000
            }  // count 100000
        }  // count 100000
    }
    if (found)
        r = TransformPoint(found->mFrame, mPos);
    else
        r = mPos;
    return r;
}
