// Frees a binary tree whose nodes come from a fixed 0xA000-byte pool: children first, then the node's block
// goes back onto the pool's free list. Nodes outside the pool are left alone. Names are guesses.
#include "types.h"

struct PoolBlock {
    PoolBlock* mNext;
};

struct TreeNode {
    TreeNode* mLeft;
    TreeNode* mRight;
};

struct NodePool {
    u8* mBase;             // 0x00, 0xA000 bytes
    PoolBlock* mFreeList;  // 0x08

    void FreeTree(TreeNode* node) __asm__("_ZN14NodePool4341E48FreeTreeEP14TreeNode4341E4");  // 0x71004341E4
};

// 0x71004341E4
void NodePool::FreeTree(TreeNode* node) {
    if (node->mLeft)
        FreeTree(node->mLeft);
    if (node->mRight)
        FreeTree(node->mRight);
    if ((u8*)node >= mBase && (u8*)node < mBase + 0xA000) {
        PoolBlock* block = (PoolBlock*)node - 1;
        block->mNext = mFreeList;
        mFreeList = block;
    }
}
