// Giving the nodes of a binary tree back to a fixed pool (each block has an 8-byte link in front of
// the node); nodes outside the pool are left alone. Names are guesses.
#include "types.h"

struct PoolTreeNode {
    PoolTreeNode* mLeft;   // 0x00
    PoolTreeNode* mRight;  // 0x08
};

struct NodePool {
    u8* mBase;        // 0x00, 0x5EE00 bytes
    void* mFreeList;  // 0x08

    void FreeTree(PoolTreeNode* node);  // 0x7100017A9C
};

// 0x7100017A9C
void NodePool::FreeTree(PoolTreeNode* node) {
    if (node->mLeft)
        FreeTree(node->mLeft);
    if (node->mRight)
        FreeTree(node->mRight);
    if ((u8*)node < mBase || (u8*)node >= mBase + 0x5EE00)
        return;
    void** block = (void**)node - 1;
    *block = mFreeList;
    mFreeList = block;
}
