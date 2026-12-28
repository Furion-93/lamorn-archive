#pragma once
// Finds the colliders near a box without a look at all of them ("sort and sweep"): the boxes of all colliders are
// kept sorted by their start and by their end along x. Names are guesses.
#include "util/RBTree.h"
#include "game/EntityWorld.h"

static constexpr u32 kSweepNone = 0x1FFFF;

struct SweepEntry {
    u32 mHandle;  // 0x00, of the collider
    f32 mMin[3];  // 0x04
    f32 mMax[3];  // 0x10
    u8 _1C[0x34 - 0x1C];
    u32 mNext;  // 0x34, the next result of a query
};
static_assert(sizeof(SweepEntry) == 0x38);

struct SweepAabb {
    f32 mMin[3];
    f32 mMax[3];
};

struct SweepResult {
    s32 mCount;
    u32 mHandles[0x80];

    // the last handle takes the place of the removed one
    [[gnu::always_inline]] void Erase(u32* it) {
        u32* end = mHandles + mCount;
        if (it == end)
            return;
        if (it + 1 != end)
            *it = mHandles[mCount - 1];
        mCount--;
    }
};

// the collider that asks
struct SweepQueryOwner {
    u8 _00[0x18];
    u32 mHandle;  // 0x18
};

struct ContactPairBlock;
struct PoolTreeNode;
// the memory of the pairs' tree
struct NodePool {
    u8* mBase;                    // 0x00, 0x5EE00 bytes
    ContactPairBlock* mFreeList;  // 0x08

    void FreeTree(PoolTreeNode* node);  // 0x7100017A9C
};

struct SweepBroadphase {
    u8 _00000[4];
    SweepEntry mEntries[0x1000];  // 0x00004
    u32 mByMin[0x1000];           // 0x38004, entry indices sorted by min x
    s32 mByMinCount;              // 0x3C004
    u8 _3C008[0x44010 - 0x3C008];
    u32 mByMax[0x1000];  // 0x44010, entry indices sorted by max x
    u32 mByMaxCount;     // 0x48010
    u8 _48014[0x5001C - 0x48014];
    u32 mOwnHandleBase;   // 0x5001C
    NodePool mPool;       // 0x50020
    u8 _50030[4];
    u32 mPairCount;       // 0x50034
    RBTreeAnchor mPairs;  // 0x50038, the pairs of colliders looked at in this step
    u8 _50050[0xAEE50 - 0x50050];
    u32 mLayers;  // 0xAEE50, only colliders in these take part

    void Query(EntityWorld* world, SweepResult* out, const SweepQueryOwner* owner,
               const SweepAabb* box)
        __asm__("_ZN15SweepBroadphase5QueryEP11ObjectTableP11SweepResultPK15SweepQueryOwnerPK9SweepAabb");  // 0x710002C9C0
    u32 QueryChain(EntityWorld* world, const SweepQueryOwner* owner, const SweepAabb* box)
        __asm__("_ZN15SweepBroadphase10QueryChainEP11ObjectTablePK15SweepQueryOwnerPK9SweepAabb");  // 0x71006969C8
};
OFFSET_ASSERT(SweepBroadphase, mPairs, 0x50038);
OFFSET_ASSERT(SweepBroadphase, mLayers, 0xAEE50);
