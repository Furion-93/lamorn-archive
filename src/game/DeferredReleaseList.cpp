// DeferredReleaseList: construction (each list starts with room for 0x80 objects) and destruction.
// The lists live in game memory (AllocGameMemory / FreeGameMemory).
#include "game/DeferredRelease.h"
#include "game/EngineServices.h"

void* AllocGameMemory(s32 size, u32 flags, s32 unk, s32* outSize);  // 0x71000FB750

inline DeferredReleaseShard::~DeferredReleaseShard() {
    FreeGameMemory(mItems);
}

// the original keeps the size 64 bits wide here
void* AllocGameMemory64(u64 size, u32 flags, s32 unk, s32* outSize) __asm__("_Z15AllocGameMemoryijiPi");  // 0x71000FB750

// 0x710096EEBC
void DeferredReleaseShard::Reserve(u64 capacity) {
    if ((u64)(s64)mCapacity >= capacity)
        return;
    IReleasable** items = (IReleasable**)AllocGameMemory64(capacity * sizeof(IReleasable*), 1, 6, nullptr);
    IReleasable** old = mItems;
    if (mCount != 0) {
        IReleasable** dst = items;
#pragma nounroll
        for (IReleasable **src = old, **end = old + mCount; src != end; ++src, ++dst)
            *dst = *src;
        old = mItems;
    }
    FreeGameMemory(old);
    mItems = items;
    mCapacity = capacity;
}

// 0x710096EE28
DeferredReleaseList::DeferredReleaseList() {
    for (s32 i = 0; i < 4; i++) {
        mCount[i] = 0;
        mLock[i] = 0;
    }
    mShards[0].Reserve(0x80);
    mShards[1].Reserve(0x80);
    mShards[2].Reserve(0x80);
    mShards[3].Reserve(0x80);
}

// 0x710096FAF0
DeferredReleaseList::~DeferredReleaseList() {}
