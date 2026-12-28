// Releases an item holding a tree (TreeFreeE7264C.cpp): the tree is freed and cleared, and an item
// that lives in the pool's 0xA00-byte block goes back to its free list (link 8 bytes before it).
// Names are guesses.
#include "types.h"

struct TreeNode;
void FreeTree(void* unused, TreeNode* node) __asm__("_Z14FreeTreeE7264CPvP14TreeNodeE7264C");  // 0x7100E7264C

typedef TreeNode* TreeRoot __attribute__((aligned(4)));

struct Item {
    u8 mUnk00[0x24];
    u32 mTree;        // 0x24, the tree object starts here
    u8 mState[0x14];  // 0x28
    TreeRoot mRoot;   // 0x3C
};

struct PoolSlot {
    PoolSlot* mNext;
};

struct Pool {
    u8* mBase;        // 0x00
    PoolSlot* mFree;  // 0x08
};

void ReleaseItem(Pool* pool, Item* item) __asm__("_Z17ReleaseItem51A9ACP10Pool51A9ACP10Item51A9AC");  // 0x710051A9AC

// 0x710051A9AC
[[gnu::cold]] void ReleaseItem(Pool* pool, Item* item) {  // hot 10000
    if (item->mRoot)
        FreeTree(&item->mTree, item->mRoot);  // warm 300
    __builtin_memset(item->mState, 0, 0x1C);
    u8* base = pool->mBase;
    if (base <= (u8*)item && (u8*)item < base + 0xA00) {
        PoolSlot* slot = (PoolSlot*)((u8*)item - 8);
        slot->mNext = pool->mFree;
        pool->mFree = slot;
    }
}
