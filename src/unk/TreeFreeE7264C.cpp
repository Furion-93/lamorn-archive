// Gives the nodes of a tree back to the heap. Names are guesses.
#include "util/Heap.h"
#include "util/RBTree.h"

// 0x7100E7264C
void FreeTree(RBTreeMap* map, RBNode* node) {
    if (node->left)
        FreeTree(map, node->left);
    if (node->right)
        FreeTree(map, node->right);
    HeapFree(node);
}
