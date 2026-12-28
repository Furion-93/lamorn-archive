// Returns the nodes of a binary tree to a fixed 4 KB node pool (post order). Nodes outside the pool
// are left alone. Names are guesses.
#include "types.h"

struct PoolNode {
    PoolNode* mLeft;   // 0x00
    PoolNode* mRight;  // 0x08
};

struct NodePool {
    u8* mBase;   // 0x00, 0x1000 bytes
    u8* mFree;   // 0x08, free list; every free slot starts 8 bytes before its node
};

void PoolTreeFree(NodePool* pool, PoolNode* node)
    __asm__("_Z18PoolTreeFree5C846CP14NodePool5C846CP14PoolNode5C846C");  // 0x71005C846C

// 0x71005C846C
void PoolTreeFree(NodePool* pool, PoolNode* node) {
    if (node->mLeft)
        PoolTreeFree(pool, node->mLeft);
    if (node->mRight)
        PoolTreeFree(pool, node->mRight);
    u8* p = (u8*)node;
    if (pool->mBase <= p && p < pool->mBase + 0x1000) {
        u8** slot = (u8**)(p - 8);
        *slot = pool->mFree;
        pool->mFree = (u8*)slot;
    }
}
