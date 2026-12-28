// Whether two nodes of a navigation mesh are linked; a node is linked to itself. Names are guesses.
#include "world/NavMesh.h"

// 0x710051AE58
bool NavMesh::AreNodesLinked(s32 a, s32 b) const {
    if (a == b)
        return true;  // cold
    return mNodeLinks.Test(mNodeCount, a, b);
}
