// Posts a callable as a pooled job: takes the next nonzero handle of the job system, uses the pool job it
// selects (handle & 0x3FF) unless that one is still in use (then the callable is told so through its ops
// and the result is an error), copies the ops in and lets them construct the callable into the job, and
// queues the job; with flag bit 0 on its lane directly (running queued jobs of the lane while it is full)
// and signals the queue's event. Returns the handle. Names are guesses.
#include "jobs/Job.h"
#include "jobs/RunOneJob.h"

namespace nn::os {
void SignalEvent(EventType* event);
}

// what is posted: an ops object copied by value into Job::mOps
struct PostOps {
    virtual void Rejected(void* arg);                 // +0x00, the pool job is busy
    virtual void Unk08();
    virtual void Construct(void* storage, void* arg);  // +0x10, into Job::mStorage
};

struct JobSystem {
    JobQueue* mQueue;      // 0x000
    u8 _008[0x2C0 - 8];
    u32 mNextHandle;       // 0x2C0
    u8 _2C4[0x3C];
    JobPool mPool;         // 0x300
};
extern JobSystem* gJobSystem __asm__("g_710182C830");  // 0x710182C830

void PushJob(JobQueue* queue, JobBase* job) __asm__("_ZN8JobQueue4PushEP7JobBase");  // 0x7100D50124

s32 PostJob(s32 queue, PostOps* ops, void* arg, u32 flags)
    __asm__("_Z13PostJobD50190iP13PostOpsD50190Pvj");

// M: block layout and register choice differ (equiv REAL-EQUAL, the CAS retry paths not covered)
// 0x7100D50190
s32 PostJob(s32 queue, PostOps* ops, void* arg, u32 flags) {
    JobSystem* system = gJobSystem;
    u32 handle;
    do
        handle = __atomic_add_fetch(&system->mNextHandle, 1, __ATOMIC_SEQ_CST);
    while (handle == 0);
    Job* job = &system->mPool.mJobs[handle & 0x3FF];
    u32 busy = __atomic_load_n(&job->mHandle, __ATOMIC_ACQUIRE);
    if (busy != 0) {
        ops->Rejected(arg);
        return busy == 0x400 ? -0x400 : (s32)(busy - 0x400);  // the error
    }
    __atomic_store_n(&job->mHandle, handle, __ATOMIC_RELEASE);
    job->mQueue = queue;
    CopyMemory(&job->mOps, ops, sizeof(void*));
    ops->Construct(job->mStorage, arg);
    __atomic_store_n(&job->mWaitersLeft, job->mWaiters.mCount, __ATOMIC_RELEASE);
    __atomic_store_n(&job->mDepsDone, 0, __ATOMIC_RELEASE);
    __atomic_store_n(&job->mDone, 0, __ATOMIC_RELEASE);
    __atomic_store_n(&job->mStarted, 0, __ATOMIC_RELEASE);
    __atomic_thread_fence(__ATOMIC_SEQ_CST);
    JobQueue* jobs = gJobSystem->mQueue;
    if (flags & 1) {  // directly onto its lane
        while (!jobs->mLanes.mLanes[job->mQueue].TryPush(job))
            RunOneJobInline(jobs, (u8)(1ull << (u8)job->mQueue));
        nn::os::SignalEvent(&jobs->mEvent.mEvent);
    } else {
        PushJob(jobs, job);
    }
    return handle;
}
