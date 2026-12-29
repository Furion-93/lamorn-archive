// JobQueue::RunOneJob (render/RenderDevice.h).
#include "jobs/Job.h"
#include "jobs/RunOneJob.h"
#include "util/Atomic.h"

// 0x71000C155C
void JobQueue::RunOneJob(u64 laneMask) {
    RunOneJobInline(this, laneMask);
}

// 0x710008F5D4
void JobQueue::Run(JobBase* job) {
    switch (job->GetState()) {
    case 0:
        StoreRelease(&job->mStarted, 1);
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
