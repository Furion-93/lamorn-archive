// Posts a callable as a pooled job: takes the next nonzero handle of the job system, uses the pool job it
// selects (handle & 0x3FF) unless that one is still in use (then the callable is told so through its ops
// and the result is an error), copies the ops in and lets them construct the callable into the job, and
// queues the job; with flag bit 0 on its lane directly (running queued jobs of the lane while it is full)
// and signals the queue's event. Returns the handle. Names are guesses.
#include "jobs/Job.h"
#include "render/RenderDevice.h"

namespace nn::os {
void SignalEvent(EventType* event);
}

// what is posted: an ops object copied by value into Job::mOps
struct PostOpsD50190 {
    virtual void Rejected(void* arg);                 // +0x00, the pool job is busy
    virtual void Unk08();
    virtual void Construct(void* storage, void* arg);  // +0x10, into Job::mStorage
};

struct JobSystemD50190 {
    JobQueue* mQueue;      // 0x000
    u8 _008[0x2C0 - 8];
    u32 mNextHandle;       // 0x2C0
    u8 _2C4[0x3C];
    JobPool mPool;         // 0x300
};
extern JobSystemD50190* gJobSystemD50190 __asm__("g_710182C830");  // 0x710182C830

void PushJobD50190(JobQueue* queue, JobBase* job) __asm__("_ZN8JobQueue4PushEP7JobBase");  // 0x7100D50124

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

// a fixed-capacity array with the count in front (as in src/jobs/JobQueue.cpp)
template <typename T, u32 kCapacity>
struct TFixedArrayD50190 {
    void PushBack(const T& value) { mItems[mCount++] = value; }
    T* begin() { return mItems; }
    T* end() { return mItems + mCount; }

    s32 mCount;
    T mItems[kCapacity];
};

// JobQueue::RunOneJob inline (src/jobs/JobQueue.cpp)
[[gnu::always_inline]] static inline void RunOneJobD50190(JobQueue* self, u64 laneMask) {
    TFixedArrayD50190<JobLaneRef*, 4> lanes;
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

s32 PostJobD50190(s32 queue, PostOpsD50190* ops, void* arg, u32 flags);

// M: block layout and register choice differ (equiv REAL-EQUAL, the CAS retry paths not covered)
// 0x7100D50190
s32 PostJobD50190(s32 queue, PostOpsD50190* ops, void* arg, u32 flags) {
    JobSystemD50190* sys = gJobSystemD50190;
    u32 handle;
    do
        handle = __atomic_add_fetch(&sys->mNextHandle, 1, __ATOMIC_SEQ_CST);
    while (handle == 0);
    Job* job = &sys->mPool.mJobs[handle & 0x3FF];
    u32 busy = __atomic_load_n(&At<u32>(job, 0xC), __ATOMIC_ACQUIRE);
    if (busy != 0) {
        ops->Rejected(arg);
        return busy == 0x400 ? -0x400 : (s32)(busy - 0x400);
    }
    __atomic_store_n(&At<u32>(job, 0xC), handle, __ATOMIC_RELEASE);
    job->mQueue = queue;
    CopyMemory(&job->mOps, ops, sizeof(void*));
    ops->Construct(job->mStorage, arg);
    __atomic_store_n(&At<u32>(job, 0x10), job->mWaiters.mCount, __ATOMIC_RELEASE);
    __atomic_store_n(&At<u32>(job, 0x14), 0, __ATOMIC_RELEASE);
    __atomic_store_n(&job->mDone, 0, __ATOMIC_RELEASE);
    __atomic_store_n(&job->mStarted, 0, __ATOMIC_RELEASE);
    __atomic_thread_fence(__ATOMIC_SEQ_CST);
    JobQueue* q = gJobSystemD50190->mQueue;
    if (flags & 1) {
        while (!q->mLanes.mLanes[job->mQueue].TryPush(job))
            RunOneJobD50190(q, (u8)(1ull << (u8)job->mQueue));
        nn::os::SignalEvent(&q->mEvent.mEvent);
    } else {
        PushJobD50190(q, job);
    }
    return handle;
}
