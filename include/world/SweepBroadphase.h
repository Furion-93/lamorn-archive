#pragma once
// Finds the colliders near a box without a look at all of them ("sort and sweep"): the boxes of all colliders are
// kept sorted by their start and by their end along x. Names are guesses.
#include "math/Box.h"
#include "util/TreePool.h"
#include "game/EntityWorld.h"

static constexpr u32 kSweepNone = 0x1FFFF;

struct SweepEntry {
    u32 mHandle;  // 0x00, of the collider
    Vec3 mMin;  // 0x04
    Vec3 mMax;  // 0x10
    u8 _1C[0x34 - 0x1C];
    u32 mNext;  // 0x34, the next result of a query
};
static_assert(sizeof(SweepEntry) == 0x38);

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

// a map of up to 8096 pairs of colliders
typedef TreePoolWithRoom<0x30, 0x1FA0> ContactPairPool;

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
    ContactPairPool mPairs;  // 0x50020, those looked at in this step
    u32 mLayers;             // 0xAEE50, only colliders in these take part

    void Query(EntityWorld* world, SweepResult* out, const SweepQueryOwner* owner,
               const Box* box)
        __asm__("_ZN15SweepBroadphase5QueryEP11ObjectTableP11SweepResultPK15SweepQueryOwnerPK9SweepAabb");  // 0x710002C9C0
    u32 QueryChain(EntityWorld* world, const SweepQueryOwner* owner, const Box* box)
        __asm__("_ZN15SweepBroadphase10QueryChainEP11ObjectTablePK15SweepQueryOwnerPK9SweepAabb");  // 0x71006969C8
};
OFFSET_ASSERT(SweepBroadphase, mPairs, 0x50020);
OFFSET_ASSERT(SweepBroadphase, mLayers, 0xAEE50);
