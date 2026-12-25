// Releases an item holding a tree (TreeFreeE7264C.cpp): the tree is freed and cleared, and an item
// that lives in the pool's 0xA00-byte block goes back to its free list (link 8 bytes before it).
// Names are guesses.
#include "types.h"

struct TreeNodeE7264C;
void FreeTreeE7264C(void* unused, TreeNodeE7264C* node);  // 0x7100E7264C

typedef TreeNodeE7264C* TreeRoot51A9AC __attribute__((aligned(4)));

struct Item51A9AC {
    u8 mUnk00[0x24];
    u32 mTree;              // 0x24, the tree object starts here
    u8 mState[0x14];        // 0x28
    TreeRoot51A9AC mRoot;   // 0x3C
};

struct PoolSlot51A9AC {
    PoolSlot51A9AC* mNext;
};

struct Pool51A9AC {
    u8* mBase;                // 0x00
    PoolSlot51A9AC* mFree;    // 0x08
};

void ReleaseItem51A9AC(Pool51A9AC* pool, Item51A9AC* item);  // 0x710051A9AC

// 0x710051A9AC
[[gnu::cold]] void ReleaseItem51A9AC(Pool51A9AC* pool, Item51A9AC* item) {  // hot 10000
    if (item->mRoot)
        FreeTreeE7264C(&item->mTree, item->mRoot);  // warm 300
    __builtin_memset(item->mState, 0, 0x1C);
    u8* base = pool->mBase;
    if (base <= (u8*)item && (u8*)item < base + 0xA00) {
        PoolSlot51A9AC* slot = (PoolSlot51A9AC*)((u8*)item - 8);
        slot->mNext = pool->mFree;
        pool->mFree = slot;
    }
}
