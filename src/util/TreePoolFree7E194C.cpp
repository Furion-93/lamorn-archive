// Gives the nodes of a tree back to pools of 0x70 and 0x1C0 bytes (util/TreePool.h). Names are guesses.
#include "util/TreePool.h"

// 0x71007E194C
void FreeTree(TreePool<0x70>* pool, RBNode* node) {  // hot
    if (node->left)
        FreeTree(pool, node->left);  // cold
    if (node->right)
        FreeTree(pool, node->right);
    pool->GiveBack(node);
}

// 0x71006C7D98
void FreeTree(TreePool<0x1C0>* pool, RBNode* node) {  // hot
    if (node->left)
        FreeTree(pool, node->left);  // warm 400
    if (node->right)
        FreeTree(pool, node->right);  // warm 400
    pool->GiveBack(node);
}
