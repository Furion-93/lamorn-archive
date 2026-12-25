// build-flags: -falign-loops=16
// UpdateTimers: run the timer handlers while the fixed step has time left. All names are guesses.
#include "game/DeferredRelease.h"
#include "game/EngineServices.h"
#include "main/GameSystem.h"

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

    f32 ToSeconds(s64 ticks) const { return (f32)ticks * secondsPerTick; }
};
extern TickInfo gTickInfo;  // 0x710182A040


// 0x710018FBF0: let the timers run while the step has time left, then report the rest
void UpdateTimers(u64 start, EventQueue& queue, EventDispatcher& dispatcher, THandle<TimerData>& timers,
                  f32 budget) {
    f32 elapsed = gTickInfo.ToSeconds(nn::os::GetSystemTick().value - start);
    if (elapsed < budget) {
        TimerData* timer = timers.mData;
        timer->mTick = start;
        timer->mUnk08 = elapsed;
        timer->mPeriod = budget - elapsed;
        {
            Event event(1, 0x14, ResHandle(timers));  // inline ~TRef
            queue.PushBack(event);
        }  // inline ~TRef
        dispatcher.Process(queue);
    }
    elapsed = gTickInfo.ToSeconds(nn::os::GetSystemTick().value - start);
    if (elapsed < budget) {
        TimeLeft left;
        left.mSeconds = budget - elapsed;
        left.mValid = true;
        if (gEngineServices)
            ReleaseDeferred(gEngineServices->mReleases.mPtr, left);
    }
}

