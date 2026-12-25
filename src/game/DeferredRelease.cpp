// ReleaseDeferred: work off the deferred releases while the step has time left.
#include "game/DeferredRelease.h"

namespace nn::os {
struct Tick {
    s64 value;
};
Tick GetSystemTick();
}  // namespace nn::os

// system tick frequency (0x710182A040, see GameSystem.cpp)
struct TickInfo {
    s64 frequency;        // 0x00
    s64 ticksPerUsec;     // 0x08
    f32 secondsPerTick;   // 0x10
};
extern TickInfo gTickInfo;  // 0x710182A040

static inline bool TimeUp(s64 start, const TimeLeft& left) {
    return left.mValid && gTickInfo.secondsPerTick * (f32)(nn::os::GetSystemTick().value - start) >= left.mSeconds;
}

// 0x710018FD70
void ReleaseDeferred(DeferredReleaseList* list, const TimeLeft& left) {
    s64 start = nn::os::GetSystemTick().value;
    while (list->Total() != 0) {
        s32 tries = 8;
        s32 index;
        for (;;) {
            index = list->TryLock();
            if (index >= 0) {
                if (list->mCount[index] > 0)
                    break;
                list->Unlock(index);
            }
            if (--tries == 0)
                return;
        }

        DeferredReleaseShard& shard = list->mShards[index];
        s32 last = -1;
        for (s32 i = 0; i < shard.mCount; i++) {
            last = i;
            if (IReleasable* item = shard.mItems[i])
                item->Release();
            shard.mItems[i] = nullptr;
            if (TimeUp(start, left))
                break;
        }
        shard.Erase(0, last + 1);
        list->mCount[index] = shard.mCount;
        list->Unlock(index);
        if (TimeUp(start, left))
            return;
    }
}
