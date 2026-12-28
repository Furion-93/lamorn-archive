// Frees a binary tree of heap nodes (children first). Names are guesses.
#include "types.h"
#include "util/Heap.h"

struct TreeNode {
    TreeNode* mLeft;   // 0x00
    TreeNode* mRight;  // 0x08
};

void FreeTree(TreeNode* node) __asm__("_Z14FreeTreeA16C60P14TreeNodeA16C60");  // 0x7100A16C60

// 0x7100A16C60
void FreeTree(TreeNode* node) {
    if (node->mLeft)
        FreeTree(node->mLeft);
    if (node->mRight)
        FreeTree(node->mRight);
    HeapFree(node);
}
