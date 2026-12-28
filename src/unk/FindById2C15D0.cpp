// A navigation mesh by its id. Names are guesses.
#include "world/NavMesh.h"

// 0x71002C15D0
NavMesh* NavMeshList::Find(u32 id) const {
    if (id == kNoNavMesh)
        return nullptr;
    return FindInline(id);
}
