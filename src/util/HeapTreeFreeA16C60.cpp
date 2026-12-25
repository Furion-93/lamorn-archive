// Frees a binary tree of heap nodes (children first). Names are guesses.
#include "types.h"
#include "util/Heap.h"

struct TreeNodeA16C60 {
    TreeNodeA16C60* mLeft;   // 0x00
    TreeNodeA16C60* mRight;  // 0x08
};

void FreeTreeA16C60(TreeNodeA16C60* node);  // 0x7100A16C60

// 0x7100A16C60
void FreeTreeA16C60(TreeNodeA16C60* node) {
    if (node->mLeft)
        FreeTreeA16C60(node->mLeft);
    if (node->mRight)
        FreeTreeA16C60(node->mRight);
    HeapFree(node);
}
