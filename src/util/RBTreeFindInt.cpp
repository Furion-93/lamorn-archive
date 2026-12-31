// Looks up a node by its s32 key in a map over a pool (util/TreePool.h). Names are guesses.
#include "util/TreePool.h"

RBTreeIter Find(AnyTreePool* pool, s32 key) __asm__("_ZN9IntKeyMap4FindEi");  // 0x71002C006C

// 0x71002C006C
RBTreeIter Find(AnyTreePool* pool, s32 key) {
    return {FindNode(pool->mMap.mTree, key), &pool->mMap.mTree};  // inline FindNode
}
