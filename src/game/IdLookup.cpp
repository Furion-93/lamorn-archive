// Looks up a region of a navigation mesh (world/NavMesh.h). Names are guesses.
#include "world/NavMesh.h"

// 0x710022CBB8
[[gnu::cold]] NavRegion* NavMesh::FindRegion(s32 id) {
    if (id >= 0)
        return &mRegions[(u32)id];
    if ((u32)id > (u32)kLastAddedKey)  // count 1
        return nullptr;
    NavAddedRegion* best = nullptr;
    for (NavAddedRegion* n = (NavAddedRegion*)mAddedRegions.mMap.mTree.root; n;) {  // count 1
        if (n->mKey < id) {
            n = (NavAddedRegion*)n->mGreater;
        } else {
            best = n;
            n = (NavAddedRegion*)n->mLess;
        }
    }
    if (best && !(id < best->mKey))  // count 5
        return best->mRegion;
    return nullptr;
}
