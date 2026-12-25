// Returns the nodes of a binary tree to a fixed 0x2100-byte node pool (post order). Nodes outside the pool
// are left alone. Names are guesses.
#include "types.h"

struct PoolNode54C0D8 {
    PoolNode54C0D8* mLeft;   // 0x00
    PoolNode54C0D8* mRight;  // 0x08
};

struct NodePool54C0D8 {
    u8* mBase;   // 0x00, 0x2100 bytes
    u8* mFree;   // 0x08, free list; every free slot starts 8 bytes before its node
};

void PoolTreeFree54C0D8(NodePool54C0D8* pool, PoolNode54C0D8* node);  // 0x710054C0D8

// 0x710054C0D8
void PoolTreeFree54C0D8(NodePool54C0D8* pool, PoolNode54C0D8* node) {
    if (node->mLeft)
        PoolTreeFree54C0D8(pool, node->mLeft);
    if (node->mRight)
        PoolTreeFree54C0D8(pool, node->mRight);
    u8* p = (u8*)node;
    if (pool->mBase <= p && p < pool->mBase + 0x2100) {
        u8** slot = (u8**)(p - 8);
        *slot = pool->mFree;
        pool->mFree = (u8*)slot;
    }
}
