// Frees a binary tree whose nodes come from a small fixed pool (0x1E0 bytes): each node sits 8 bytes
// into a block that is pushed back onto the pool's free list. Names are guesses.
#include "types.h"
#include "util/OwnedObject.h"

struct PoolBlock {
    PoolBlock* mNext;
};

struct TreeNode {
    TreeNode* mLeft;   // 0x00
    TreeNode* mRight;  // 0x08
};

struct TreePool1E0 {
    u8* mBuffer;       // 0x00
    PoolBlock* mFree;  // 0x08

    void FreeTree(TreeNode* node) __asm__("_ZN14NodePoolB3B26C8FreeTreeEP14TreeNodeB3B26C");  // 0x7100B3B26C
};

// 0x7100B3B26C
void TreePool1E0::FreeTree(TreeNode* node) {
    if (node->mLeft)
        FreeTree(node->mLeft);
    if (node->mRight)
        FreeTree(node->mRight);
    if (mBuffer <= (u8*)node && (u8*)node < mBuffer + 0x1E0) {
        PoolBlock* b = (PoolBlock*)((u8*)node - 8);
        b->mNext = mFree;
        mFree = b;
    }
}

typedef OwnedObject* OwnedPtrAlign4 __attribute__((aligned(4)));

struct PoolNode {
    u8 _00[0x3c];
    u8 mOwnsObject;          // 0x3c
    u8 _3D[7];
    OwnedPtrAlign4 mObject;  // 0x44
};

struct NodePool38000 {
    u8* mBuffer;       // 0x00
    PoolBlock* mFree;  // 0x08

    void Free(PoolNode* node) __asm__("_ZN15NodePool12509C04FreeEP15PoolNode12509C0");  // 0x71012509C0
};

// 0x71012509C0
[[gnu::cold]] void NodePool38000::Free(PoolNode* node) { // hot
    if (node->mOwnsObject) {
        if (OwnedObject* o = node->mObject)  // cold
            o->Delete();  // cold
    }
    if (mBuffer <= (u8*)node && (u8*)node < mBuffer + 0x38000) {
        PoolBlock* b = (PoolBlock*)((u8*)node - 8);
        b->mNext = mFree;
        mFree = b;
    }
}

// --- the same for a 0x280-byte pool
struct TreePool280 {
    u8* mBuffer;       // 0x00
    PoolBlock* mFree;  // 0x08

    void FreeTree(TreeNode* node) __asm__("_ZN15NodePool135739C8FreeTreeEP14TreeNodeB3B26C");  // 0x710135739C
};

// 0x710135739C
void TreePool280::FreeTree(TreeNode* node) {
    if (node->mLeft)
        FreeTree(node->mLeft);
    if (node->mRight)
        FreeTree(node->mRight);
    if (mBuffer <= (u8*)node && (u8*)node < mBuffer + 0x280) {
        PoolBlock* b = (PoolBlock*)((u8*)node - 8);
        b->mNext = mFree;
        mFree = b;
    }
}

// --- a map over the same 0x280-byte pool: erase at an iterator
#include "util/RBTree.h"

struct PoolMapIter {
    RBNode* mNode;
    RBTreeAnchor* mTree;
};

struct PoolMap {
    u8* mBuffer;         // 0x00
    PoolBlock* mFree;    // 0x08
    u32 mUnk10;          // 0x10
    s32 mCount;          // 0x14
    RBTreeAnchor mTree;  // 0x18

    void Erase(PoolMapIter it) __asm__("_ZN14PoolMap13576B05EraseE18PoolMapIter13576B0");  // 0x71013576B0
};

// 0x71013576B0
void PoolMap::Erase(PoolMapIter it) {
    RBTreeNext(it.mTree, it.mNode);
    RBNode* node = RBTreeErase(&mTree, it.mNode);
    if (mBuffer <= (u8*)node && mBuffer + 0x280 > (u8*)node) {
        PoolBlock* b = (PoolBlock*)((u8*)node - 8);
        b->mNext = mFree;
        mFree = b;
    }
    mCount--;
}
