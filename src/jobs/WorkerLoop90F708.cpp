// The loop of a worker thread (WorkerMain -> Fn_710090F560): while the running flag is set, runs one
// job of each lane in the mask in turn, yielding the thread every 12 ms; after ten idle rounds it moves
// the jobs of the overflow lane back to their own lanes (at most every 40 ms, running jobs of a full lane
// to make room, then signalling the queue's event) and waits up to 40 ms on the worker's events.
// Names are guesses.
// Status M: synth states tools/synth/WorkerLoop90F708.py (--real --no-step-in) REAL-EQUAL 88 %; the rest are
// the compare-and-swap retries of the lock-free pops (only reached under contention).
#include "jobs/Job.h"
#include "render/RenderDevice.h"

namespace nn {
namespace os {
struct SystemTick {
    s64 value;
};
SystemTick GetSystemTick();
s64 GetSystemTickFrequency();
void YieldThread();
void SignalEvent(EventType* event);
bool TryWaitEvent(EventType* event);
MultiWaitHolderType* TimedWaitAny(MultiWaitType* multiWait, TimeSpan timeout);
uintptr_t GetMultiWaitHolderUserData(const MultiWaitHolderType* holder);
}  // namespace os
}  // namespace nn

// system tick frequency, filled on first use (src/game/GameSystem.cpp)
struct TickInfo {
    s64 frequency;        // 0x00
    s64 ticksPerUsec;     // 0x08
    f32 secondsPerTick;   // 0x10

    void Init() {
        s64 freq = nn::os::GetSystemTickFrequency();
        secondsPerTick = 1.0f / (f32)freq;
        frequency = freq;
        ticksPerUsec = freq / 1000000;
    }
    s64 Now() {
        if (frequency == 0)
            Init();
        return nn::os::GetSystemTick().value;
    }
    f32 ToSeconds(s64 ticks) const { return (f32)ticks * secondsPerTick; }
};
extern TickInfo gTickInfo;  // 0x710182A040

extern const f32 kOverflowPeriod90F708 __asm__("g_71013BEF88");  // 0.04 s

// a fixed-capacity array with the count in front (src/jobs/JobQueue.cpp)
template <typename T, u32 kCapacity>
struct TFixedArray {
    void PushBack(const T& value) { mItems[mCount++] = value; }
    T* begin() { return mItems; }
    T* end() { return mItems + mCount; }

    s32 mCount;
    T mItems[kCapacity];
};

// JobQueue::RunOneJob's body (src/jobs/JobQueue.cpp)
[[gnu::always_inline]] static inline void RunOneJob90F708(JobQueue* self, u64 laneMask) {
    TFixedArray<JobLaneRef*, 4> lanes;
    lanes.mCount = 0;
    if (laneMask & 1)
        lanes.PushBack(&self->mLanes.mLanes[0]);
    if (laneMask & 2)
        lanes.PushBack(&self->mLanes.mLanes[1]);
    if (laneMask & 4)
        lanes.PushBack(&self->mLanes.mLanes[2]);
    if (laneMask & 8)
        lanes.PushBack(&self->mLanes.mLanes[3]);
    for (JobLaneRef* lane : lanes) {
        JobBase* job;
        if (lane->mLane->Pop(job) && job) {
            [[clang::noinline]] self->Run(job);
            return;
        }
    }
}

void WorkerLoop90F708(JobQueue* queue, u64 laneMask, MultiWait* wait, const u8* running) __asm__("fn_710090F708");

// 0x710090F708
void WorkerLoop90F708(JobQueue* queue, u64 laneMask, MultiWait* wait, const u8* running) {
    TFixedArray<JobLaneRef*, 4> lanes;
    lanes.mCount = 0;
    if (laneMask & 1)
        lanes.PushBack(&queue->mLanes.mLanes[0]);
    if (laneMask & 2)
        lanes.PushBack(&queue->mLanes.mLanes[1]);
    if (laneMask & 4)
        lanes.PushBack(&queue->mLanes.mLanes[2]);
    if (laneMask & 8)
        lanes.PushBack(&queue->mLanes.mLanes[3]);
    s64 lastOverflow = nn::os::GetSystemTick().value;
    s64 lastYield = nn::os::GetSystemTick().value;
    s32 idle = 10;
    while (__atomic_load_n(running, __ATOMIC_ACQUIRE) & 1) {
        for (JobLaneRef* lane : lanes) {
            JobBase* job;
            if (lane->mLane->Pop(job) && job) {
                queue->Run(job);
                idle = 10;
            }
            if ((nn::os::GetSystemTick().value - lastYield) / gTickInfo.ticksPerUsec > 12000) {
                nn::os::YieldThread();
                lastYield = gTickInfo.Now();
            }
        }
        if (--idle != 0)
            continue;
        if (gTickInfo.ToSeconds(nn::os::GetSystemTick().value - lastOverflow) >= kOverflowPeriod90F708) {
            lastOverflow = gTickInfo.Now();
            for (;;) {
                JobBase* job;
                if (!queue->mOverflow.mLane->Pop(job) || !job) {
                    nn::os::SignalEvent(&queue->mEvent.mEvent);
                    break;
                }
                while (!queue->mLanes.mLanes[job->mQueue].TryPush(job))
                    RunOneJob90F708(queue, 1ull << job->mQueue);
            }
        }
        for (;;) {
            nn::os::MultiWaitHolderType* h = nn::os::TimedWaitAny(&wait->mMultiWait, {40000000});
            if (!h)
                break;
            nn::os::EventType* ready = nullptr;
            for (u32 i = 0; i < wait->mCount; i++) {
                if (&wait->mHolders[i] == h) {
                    nn::os::EventType* ev = (nn::os::EventType*)nn::os::GetMultiWaitHolderUserData(h);
                    ready = nn::os::TryWaitEvent(ev) ? ev : nullptr;
                    break;
                }
            }
            if (ready)
                break;
        }
        idle = 10;
    }
}
