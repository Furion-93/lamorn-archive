// Frees a binary tree of plain nodes (children at +0x00 and +0x08). Names are guesses.
#include "util/Heap.h"

struct TreeNodeE7264C {
    TreeNodeE7264C* mLeft;   // 0x00
    TreeNodeE7264C* mRight;  // 0x08
};

void FreeTreeE7264C(void* unused, TreeNodeE7264C* node);  // 0x7100E7264C

// 0x7100E7264C
void FreeTreeE7264C(void* unused, TreeNodeE7264C* node) {
    if (node->mLeft)
        FreeTreeE7264C(unused, node->mLeft);
    if (node->mRight)
        FreeTreeE7264C(unused, node->mRight);
    HeapFree(node);
}
