// Moves a place on a navigation mesh to a position in the world; nothing happens when the mesh is gone. Names are
// guesses.
#include "util/Opaque.h"
#include "world/NavMesh.h"

// 0x71002BFAFC
void NavPlace::SetWorldPos(const AudioVec3* pos) {
    u32 id = mMeshId;
    if (id == kNoNavMesh)
        return;
    NavMeshList* list = mMeshes;
    if (list->mCount == 0)
        return;
    // the frame, time and id of a mesh lie together
    struct Place {
        NavMeshFrame mFrame;
        f32 mTime;
        u32 mId;
    };
    NavMesh** it = list->mItems;
    Place* mesh;
    for (s64 left = list->mCount * (s32)sizeof(void*);;) {
        mesh = Opaque((Place*)&(*it)->mFrame);  // count 3000
        if (mesh->mId == id)  // count 3000
            break;
        ++it;
        left -= sizeof(void*);
        if (left == 0)
            return;
    }
    mPos = mesh->mFrame.ToLocal(pos->x, pos->y, pos->z);
}
