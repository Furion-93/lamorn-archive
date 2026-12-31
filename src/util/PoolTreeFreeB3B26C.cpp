// Gives nodes back to pools of 0x1E0, 0x280 and 0x38000 bytes, and removes a node from a map over such a pool
// (util/TreePool.h). Names are guesses.
#include "util/OwnedObject.h"
#include "util/TreePool.h"

// 0x7100B3B26C
void FreeTree(TreePool<0x1E0>* pool, RBNode* node) {
    FreeTreeInline(pool, node);
}

typedef OwnedObject* OwnedPtrAlign4 __attribute__((aligned(4)));

// a node whose value can own an object
struct OwnerNode {
    u8 _00[0x3c];
    u8 mOwnsObject;          // 0x3c
    u8 _3D[7];
    OwnedPtrAlign4 mObject;  // 0x44
};

void FreeOwnerNode(TreePool<0x38000>* pool, OwnerNode* node)
    __asm__("_ZN15NodePool12509C04FreeEP15PoolNode12509C0");  // 0x71012509C0

// 0x71012509C0
[[gnu::cold]] void FreeOwnerNode(TreePool<0x38000>* pool, OwnerNode* node) { // hot
    if (node->mOwnsObject) {
        if (OwnedObject* o = node->mObject)  // cold
            o->Delete();  // cold
    }
    pool->GiveBack(node);
}

// 0x710135739C
void FreeTree(TreePool<0x280>* pool, RBNode* node) {
    FreeTreeInline(pool, node);
}

void EraseNode(TreePool<0x280>* pool, RBTreeIter it) __asm__("_ZN14PoolMap13576B05EraseE18PoolMapIter13576B0");

// The next node is looked for, but not used.
// 0x71013576B0
void EraseNode(TreePool<0x280>* pool, RBTreeIter it) {
    RBTreeNext(it.mTree, it.mNode);
    pool->GiveBack(RBTreeErase(&pool->mMap.mTree, it.mNode));
    pool->mMap.mCount--;
}
