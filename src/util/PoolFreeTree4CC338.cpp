// Returns a binary tree's nodes to a fixed pool (0x12C0 bytes) after freeing both subtrees; each node
// sits 8 bytes into its pool slot, whose first word links the free list. Names are guesses.
#include "types.h"

struct Node {
    Node* mLeft;   // 0x00
    Node* mRight;  // 0x08
};

struct Pool {
    u8* mBase;    // 0x00
    void* mFree;  // 0x08

    void FreeTree(Node* node) __asm__("_ZN10Pool4CC3388FreeTreeEP10Node4CC338");  // 0x71004CC338
};

// 0x71004CC338
void Pool::FreeTree(Node* node) {
    if (node->mLeft)
        FreeTree(node->mLeft);  // cold
    if (node->mRight)
        FreeTree(node->mRight);  // count 1
    u8* p = (u8*)node;
    if (mBase <= p && p < mBase + 0x12C0) {
        void** slot = (void**)p - 1;
        *slot = mFree;
        mFree = slot;
    }
}
