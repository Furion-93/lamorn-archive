// Gives the nodes of a tree back to a pool of 0x1000 bytes (util/TreePool.h). Names are guesses.
#include "util/TreePool.h"

// 0x71005C846C
void FreeTree(TreePool<0x1000>* pool, RBNode* node) {
    FreeTreeInline(pool, node);
}
