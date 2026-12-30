// Queues an object on the deferred release list. Names are guesses.
#include "game/DeferredRelease.h"
#include "math/MinMax.h"
#include "nn/os.h"
#include "util/Atomic.h"
#include "util/DoubledCapacity.h"

// 0x71001F3C2C
void DeferredReleaseList::Add(IReleasable* item) {
    s32 spins = 32;
    for (;;) {
        // the lists ordered by entry count, fewest first
        s32 order[4] = {0, 1, 2, 3};
        for (s32* it = order + 1; it != order + 4; ++it) {
            s32 value = *it;
            s32* hole = it;
            for (; hole != order && mCount[value] < mCount[hole[-1]]; --hole)
                *hole = hole[-1];
            *hole = value;
        }
        s32 index = -1;
        for (s32 k = 0; k < 4; k++) {
            if (ExchangeValue(&mLock[order[k]], 1) == 0) {
                index = order[k];
                break;
            }
        }
        if (index >= 0) {
            DeferredReleaseShard& shard = mShards[index];
            if ((u32)shard.mCount + 1 > (u32)shard.mCapacity) {
                u32 grow = shard.mCount >> 2;                                  // cold
                shard.Reserve((s64)shard.mCapacity + (s32)LargerOf(grow, 16));  // cold
            }
            if (shard.mCount >= shard.mCapacity)
                shard.Reserve(DoubledCapacity(shard.mCapacity));  // cold
            shard.mItems[shard.mCount++] = item;
            mCount[index]++;
            Unlock(index);
            return;
        }
        if (--spins <= 0) {
            nn::os::YieldThread();  // cold
            spins = 32;             // cold
        }
    }
}
