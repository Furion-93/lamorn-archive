// Resolves the handles of two lists of id references through the world's id map (world + 0x38) and
// marks the owner resolved. Names are guesses.
#include "game/EntityHandle.h"
#include "world/GuidHandleMap.h"

struct [[gnu::packed, gnu::aligned(4)]] GuidKey4 {
    u64 lo;
    u64 hi;
};

struct GuidRefA {
    u8 unk00[8];
    GuidKey mKey;   // 0x08
    u32 mHandle;    // 0x18
    u8 unk1C[2];
    u8 mFlags;      // 0x1E, bit 0 = resolve by id
    u8 unk1F[0x21];
};

enum GuidRefFlags : u8 { kResolvesById = 1 << 0 };

struct GuidRefB {
    u8 unk00[4];
    GuidKey4 mKey;  // 0x04
    u32 mHandle;    // 0x14
    u8 unk18[0x10];
    u8 mFlags;      // 0x28, bit 0 = resolve by id
    u8 unk29[7];
};

struct GuidRefLists {
    u8 unk00[0x30];
    s32 mCountA;     // 0x30
    u8 unk34[4];
    GuidRefA* mRefsA;  // 0x38
    u8 unk40[0x10];
    s32 mCountB;     // 0x50
    u8 unk54[4];
    GuidRefB* mRefsB;  // 0x58
};

struct GuidIdWorld {
    u8 unk00[0x38];
    GuidHandleMap mIds;  // 0x38
};

struct GuidRefOwner {
    u8 unk00[0x10];
    GuidRefLists* mLists;  // 0x10
    u8 unk18[4];
    u8 mState : 3;         // 0x1C

    void ResolveHandles(GuidIdWorld* world);  // 0x710012A540
};

// Status M: block order of the two loops and the map offsets (mov/movk instead of add) differ.
// 0x710012A540
void GuidRefOwner::ResolveHandles(GuidIdWorld* world) {
    for (GuidRefA *it = mLists->mRefsA, *end = it + mLists->mCountA; it != end; ++it) {
        if ((it->mFlags & kResolvesById) && it->mHandle == kNullHandle)  // cold
            it->mHandle = world->mIds.FindAny(it->mKey);     // cold
    }
    for (GuidRefB *it = mLists->mRefsB, *end = it + mLists->mCountB; it != end; ++it) {
        if ((it->mFlags & kResolvesById) && it->mHandle == kNullHandle)  // cold
            it->mHandle = world->mIds.FindAny(it->mKey);     // cold
    }
    mState = kIsAliveAndLinked;
}

u32 FindGuidHandle(const GuidHandleMap* map, const GuidKey* key);  // 0x710029C6A8

// M: the original addresses the bucket table and mEnd through base registers and reloads the key
// in the loop
// 0x710029C6A8
u32 FindGuidHandle(const GuidHandleMap* map, const GuidKey* key) {
    return map->FindAny(*key);
}
