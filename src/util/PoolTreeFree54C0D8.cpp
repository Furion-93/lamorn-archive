// Gives the nodes of a tree back to a pool of 0x2100 bytes (util/TreePool.h). Names are guesses.
#include "util/TreePool.h"

// 0x710054C0D8
void FreeTree(TreePool<0x2100>* pool, RBNode* node) {
    FreeTreeInline(pool, node);
}
