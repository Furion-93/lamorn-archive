// Gives the nodes of a tree back to a pool of 0x12C0 bytes (util/TreePool.h). Names are guesses.
#include "util/TreePool.h"

// 0x71004CC338
void FreeTree(TreePool<0x12C0>* pool, RBNode* node) {
    if (node->left)
        FreeTree(pool, node->left);  // cold
    if (node->right)
        FreeTree(pool, node->right);  // count 1
    pool->GiveBack(node);
}
