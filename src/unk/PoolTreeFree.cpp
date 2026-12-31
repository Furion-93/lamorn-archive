// Gives the nodes of a tree back to a pool of 0x5EE00 bytes (util/TreePool.h): the pairs of world/SweepBroadphase.h.
// Names are guesses.
#include "util/TreePool.h"

// 0x7100017A9C
void FreeTree(TreePool<0x5EE00>* pool, RBNode* node) {
    FreeTreeInline(pool, node);
}
