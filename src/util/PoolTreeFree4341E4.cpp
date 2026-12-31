// Gives the nodes of a tree back to a pool of 0xA000 bytes (util/TreePool.h). Names are guesses.
#include "util/TreePool.h"

// 0x71004341E4
void FreeTree(TreePool<0xA000>* pool, RBNode* node) {
    FreeTreeInline(pool, node);
}
