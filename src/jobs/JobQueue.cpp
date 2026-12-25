// JobQueue::RunOneJob (render/RenderDevice.h).
#include "render/RenderDevice.h"

// a fixed-capacity array with the count in front
template <typename T, u32 kCapacity>
struct TFixedArray {
    void PushBack(const T& value) { mItems[mCount++] = value; }
    T* begin() { return mItems; }
    T* end() { return mItems + mCount; }

    s32 mCount;
    T mItems[kCapacity];
};

// the body of RunOneJob; Run has it inline
[[gnu::always_inline]] static inline void RunOneJobInline(JobQueue* self, u64 laneMask) {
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

#include "jobs/Job.h"

// 0x71000C155C
void JobQueue::RunOneJob(u64 laneMask) {
    RunOneJobInline(this, laneMask);
}

// 0x710008F5D4
void JobQueue::Run(JobBase* job) {
    switch (job->GetState()) {
    case 0:
        __atomic_store_n(&job->mStarted, 1, __ATOMIC_RELEASE);
        [[fallthrough]];
    case 1:
        job->Execute(this);
        return;
    case 2:
        // the lane is full: help out by running a job of the same lane, then try again
        while (!mLanes.mLanes[job->mQueue].mLane->Push(job))
            RunOneJobInline(this, 1ull << job->mQueue);
        mEvent.Signal();
        return;
    case 3:
        mOverflow.mLane->Push(job);
        return;
    }
}
