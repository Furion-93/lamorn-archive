// Frees a binary tree of plain nodes (children at +0x00 and +0x08). Names are guesses.
#include "util/Heap.h"
#include "util/TreeNode.h"

void FreeTree(void* unused, TreeNode* node) __asm__("_Z14FreeTreeE7264CPvP14TreeNodeE7264C");  // 0x7100E7264C

// 0x7100E7264C
void FreeTree(void* unused, TreeNode* node) {
    if (node->mLeft)
        FreeTree(unused, node->mLeft);
    if (node->mRight)
        FreeTree(unused, node->mRight);
    HeapFree(node);
}
