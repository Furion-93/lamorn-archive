// Frees a binary tree whose nodes come from a small fixed pool (0x1E0 bytes): each node sits 8 bytes
// into a block that is pushed back onto the pool's free list. Names are guesses.
#include "types.h"

struct PoolBlockB3B26C {
    PoolBlockB3B26C* mNext;
};

struct TreeNodeB3B26C {
    TreeNodeB3B26C* mLeft;   // 0x00
    TreeNodeB3B26C* mRight;  // 0x08
};

struct NodePoolB3B26C {
    u8* mBuffer;              // 0x00
    PoolBlockB3B26C* mFree;   // 0x08

    void FreeTree(TreeNodeB3B26C* node);  // 0x7100B3B26C
};

// 0x7100B3B26C
void NodePoolB3B26C::FreeTree(TreeNodeB3B26C* node) {
    if (node->mLeft)
        FreeTree(node->mLeft);
    if (node->mRight)
        FreeTree(node->mRight);
    if (mBuffer <= (u8*)node && (u8*)node < mBuffer + 0x1E0) {
        PoolBlockB3B26C* b = (PoolBlockB3B26C*)((u8*)node - 8);
        b->mNext = mFree;
        mFree = b;
    }
}

class Owned12509C0 {
public:
    virtual void V00();
    virtual void Destroy();  // 0x08
};

typedef Owned12509C0* OwnedPtrAlign4_12509C0 __attribute__((aligned(4)));

struct PoolNode12509C0 {
    u8 _00[0x3c];
    u8 mOwnsObject;                 // 0x3c
    u8 _3D[7];
    OwnedPtrAlign4_12509C0 mObject; // 0x44
};

struct NodePool12509C0 {
    u8* mBuffer;              // 0x00
    PoolBlockB3B26C* mFree;   // 0x08

    void Free(PoolNode12509C0* node);  // 0x71012509C0
};

// 0x71012509C0
[[gnu::cold]] void NodePool12509C0::Free(PoolNode12509C0* node) { // hot
    if (node->mOwnsObject) {
        if (Owned12509C0* o = node->mObject)  // cold
            o->Destroy();  // cold
    }
    if (mBuffer <= (u8*)node && (u8*)node < mBuffer + 0x38000) {
        PoolBlockB3B26C* b = (PoolBlockB3B26C*)((u8*)node - 8);
        b->mNext = mFree;
        mFree = b;
    }
}

// --- the same for a 0x280-byte pool
struct NodePool135739C {
    u8* mBuffer;              // 0x00
    PoolBlockB3B26C* mFree;   // 0x08

    void FreeTree(TreeNodeB3B26C* node);  // 0x710135739C
};

// 0x710135739C
void NodePool135739C::FreeTree(TreeNodeB3B26C* node) {
    if (node->mLeft)
        FreeTree(node->mLeft);
    if (node->mRight)
        FreeTree(node->mRight);
    if (mBuffer <= (u8*)node && (u8*)node < mBuffer + 0x280) {
        PoolBlockB3B26C* b = (PoolBlockB3B26C*)((u8*)node - 8);
        b->mNext = mFree;
        mFree = b;
    }
}

// --- a map over the same 0x280-byte pool: erase at an iterator
#include "util/RBTree.h"

struct PoolMapIter13576B0 {
    RBNode* mNode;
    RBTreeAnchor* mTree;
};

struct PoolMap13576B0 {
    u8* mBuffer;              // 0x00
    PoolBlockB3B26C* mFree;   // 0x08
    u32 mUnk10;               // 0x10
    s32 mCount;               // 0x14
    RBTreeAnchor mTree;       // 0x18

    void Erase(PoolMapIter13576B0 it);  // 0x71013576B0
};

// 0x71013576B0
void PoolMap13576B0::Erase(PoolMapIter13576B0 it) {
    RBTreeNext(it.mTree, it.mNode);
    RBNode* node = RBTreeErase(&mTree, it.mNode);
    if (mBuffer <= (u8*)node && mBuffer + 0x280 > (u8*)node) {
        PoolBlockB3B26C* b = (PoolBlockB3B26C*)((u8*)node - 8);
        b->mNext = mFree;
        mFree = b;
    }
    mCount--;
}
