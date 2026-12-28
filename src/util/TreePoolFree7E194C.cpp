// Returns a binary tree's nodes to a small fixed pool (0x70 bytes of blocks with an 8-byte header that
// links the free ones); nodes outside the pool are left alone. Names are guesses.
#include "types.h"

struct TreeNode {
    TreeNode* mLeft;   // 0x0
    TreeNode* mRight;  // 0x8
};

struct PoolBlock {
    PoolBlock* mNext;  // 0x0
    TreeNode mNode;    // 0x8
};

struct TreePool7E194C {
    u8* mStorage;      // 0x0, 0x70 bytes
    PoolBlock* mFree;  // 0x8

    void FreeTree(TreeNode* node) __asm__("_ZN14TreePool7E194C8FreeTreeEP14TreeNode7E194C");  // 0x71007E194C
};

// 0x71007E194C
void TreePool7E194C::FreeTree(TreeNode* node) {  // hot
    if (node->mLeft)
        FreeTree(node->mLeft);  // cold
    if (node->mRight)
        FreeTree(node->mRight);
    if ((u8*)node >= mStorage && (u8*)node < mStorage + 0x70) {
        PoolBlock* b = (PoolBlock*)((u8*)node - 8);
        b->mNext = mFree;
        mFree = b;
    }
}

struct TreePool6C7D98 {
    u8* mStorage;      // 0x0, 0x1C0 bytes
    PoolBlock* mFree;  // 0x8

    void FreeTree(TreeNode* node) __asm__("_ZN14TreePool6C7D988FreeTreeEP14TreeNode7E194C");  // 0x71006C7D98
};

// 0x71006C7D98
void TreePool6C7D98::FreeTree(TreeNode* node) {  // hot
    if (node->mLeft)
        FreeTree(node->mLeft);  // warm 400
    if (node->mRight)
        FreeTree(node->mRight);  // warm 400
    if ((u8*)node >= mStorage && (u8*)node < mStorage + 0x1C0) {
        PoolBlock* b = (PoolBlock*)((u8*)node - 8);
        b->mNext = mFree;
        mFree = b;
    }
}
