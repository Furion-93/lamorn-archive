#pragma once
// The job system of the game: two queues with their workers and a pool of jobs that run callables. Names are guesses.
#include "jobs/Job.h"
#include "jobs/WorkerGroup.h"
#include "util/Atomic.h"

// 0x20300 bytes
class JobSystem : public HeapObject {
public:
    JobSystem();                     // 0x71009115E4
    [[gnu::noinline]] ~JobSystem();  // 0x7100D4FFE0

    JobQueue* Queue() const { return static_cast<JobQueue*>(mQueue.mData); }
    // the pool job a handle stands for; it is another's once its mHandle has changed
    Job* JobOf(u32 handle) { return &mPool.mJobs[handle & (JobPool::kSize - 1)]; }

    ResHandle mQueue;            // 0x00, JobQueue
    WorkerGroup mWorkers;        // 0x10, "Default Priority Jobs"
    ResHandle mKernelQueue;      // 0x160, JobQueue
    WorkerGroup mKernelWorkers;  // 0x170, "Kernel Priority Jobs"
    u32 mNextHandle;             // 0x2C0, atomic, of the job posted last
    u8 _2C4[0x300 - 0x2C4];
    JobPool mPool;               // 0x300
};
SIZE_ASSERT(JobSystem, 0x20300);
OFFSET_ASSERT(JobSystem, mNextHandle, 0x2C0);
OFFSET_ASSERT(JobSystem, mPool, 0x300);

extern JobSystem* gJobSystem __asm__("g_710182C830");  // 0x710182C830

// JobQueue::Submit where the original has it inline
[[gnu::always_inline]] static inline void SubmitInline(JobQueue* queue, JobBase* job) {
    while (!queue->mLanes[job->mQueue].TryPush(job))
        queue->RunOneJob((u8)(1ull << (u8)job->mQueue));
    nn::os::SignalEvent(&queue->mEvent.mEvent);
}
