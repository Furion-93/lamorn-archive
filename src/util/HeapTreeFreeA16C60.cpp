// Gives the nodes of a tree back to the heap. Names are guesses.
#include "util/Heap.h"
#include "util/RBTree.h"

// 0x7100A16C60
void FreeTree(RBNode* node) {
    if (node->left)
        FreeTree(node->left);
    if (node->right)
        FreeTree(node->right);
    HeapFree(node);
}
