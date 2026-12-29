// The loop of a worker thread (WorkerMain -> Fn_710090F560): while the running flag is set, runs one
// job of each lane in the mask in turn, yielding the thread every 12 ms; after ten idle rounds it moves
// the jobs of the overflow lane back to their own lanes (at most every 40 ms, running jobs of a full lane
// to make room, then signalling the queue's event) and waits up to 40 ms on the worker's events.
// Names are guesses.
// Status M: synth states tools/synth/WorkerLoop90F708.py (--real --no-step-in) REAL-EQUAL 88 %; the rest are
// the compare-and-swap retries of the lock-free pops (only reached under contention).
#include "jobs/Job.h"
#include "jobs/RunOneJob.h"
#include "main/TickInfo.h"
#include "nn/os.h"
#include "util/Atomic.h"

extern const f32 kOverflowPeriod __asm__("g_71013BEF88");  // 0.04 s

void WorkerLoop(JobQueue* queue, u64 laneMask, MultiWait* wait, const u8* running) __asm__("fn_710090F708");

// 0x710090F708
void WorkerLoop(JobQueue* queue, u64 laneMask, MultiWait* wait, const u8* running) {
    JobLaneList lanes;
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
    while (LoadAcquire(running) & 1) {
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
        if (gTickInfo.ToSeconds(nn::os::GetSystemTick().value - lastOverflow) >= kOverflowPeriod) {
            lastOverflow = gTickInfo.Now();
            for (;;) {
                JobBase* job;
                if (!queue->mOverflow.mLane->Pop(job) || !job) {
                    nn::os::SignalEvent(&queue->mEvent.mEvent);
                    break;
                }
                while (!queue->mLanes.mLanes[job->mQueue].TryPush(job))
                    RunOneJobInline(queue, 1ull << job->mQueue);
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
