// Gives a node that holds a map itself back to a pool of 0xA00 bytes (util/TreePool.h): the nodes of the inner map go
// back to the heap, then it is empty. Names are guesses.
#include "util/TreePool.h"

struct [[gnu::packed, gnu::aligned(4)]] InnerMap {
    u32 _00;
    s32 mCount;          // 0x04
    RBTreeAnchor mTree;  // 0x08
};
static_assert(sizeof(InnerMap) == sizeof(RBTreeMap));

struct MapNode {
    u8 _00[0x24];
    InnerMap mMap;  // 0x24
};

void FreeMapNode(TreePool<0xA00>* pool, MapNode* node)
    __asm__("_Z17ReleaseItem51A9ACP10Pool51A9ACP10Item51A9AC");  // 0x710051A9AC

// 0x710051A9AC
[[gnu::cold]] void FreeMapNode(TreePool<0xA00>* pool, MapNode* node) {  // hot 10000
    if (node->mMap.mTree.root)
        FreeTree((RBTreeMap*)&node->mMap, node->mMap.mTree.root);  // warm 300
    __builtin_memset(&node->mMap.mCount, 0, 0x1C);
    pool->GiveBack(node);
}
