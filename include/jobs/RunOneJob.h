#pragma once
// The body of JobQueue::RunOneJob (render/RenderDevice.h), which the original has inline in the functions that help
// out while a lane is full. Names are guesses.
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
typedef TFixedArray<JobLaneRef*, 4> JobLaneList;

// laneMask: the lanes to look at (bits 0-3)
[[gnu::always_inline]] static inline void RunOneJobInline(JobQueue* queue, u64 laneMask) {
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
    for (JobLaneRef* lane : lanes) {
        JobBase* job;
        if (lane->mLane->Pop(job) && job) {
            [[clang::noinline]] queue->Run(job);
            return;
        }
    }
}
