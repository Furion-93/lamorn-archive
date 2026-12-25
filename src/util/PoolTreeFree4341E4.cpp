// Frees a binary tree whose nodes come from a fixed 0xA000-byte pool: children first, then the node's block
// goes back onto the pool's free list. Nodes outside the pool are left alone. Names are guesses.
#include "types.h"

struct PoolBlock4341E4 {
    PoolBlock4341E4* mNext;
};

struct TreeNode4341E4 {
    TreeNode4341E4* mLeft;
    TreeNode4341E4* mRight;
};

struct NodePool4341E4 {
    u8* mBase;                   // 0x00, 0xA000 bytes
    PoolBlock4341E4* mFreeList;  // 0x08

    void FreeTree(TreeNode4341E4* node);  // 0x71004341E4
};

// 0x71004341E4
void NodePool4341E4::FreeTree(TreeNode4341E4* node) {
    if (node->mLeft)
        FreeTree(node->mLeft);
    if (node->mRight)
        FreeTree(node->mRight);
    if ((u8*)node >= mBase && (u8*)node < mBase + 0xA000) {
        PoolBlock4341E4* block = (PoolBlock4341E4*)node - 1;
        block->mNext = mFreeList;
        mFreeList = block;
    }
}
