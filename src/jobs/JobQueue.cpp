// JobQueue::RunOneJob (jobs/JobQueue.h).
#include "jobs/Job.h"
#include "jobs/RunOneJob.h"
#include "util/Atomic.h"

// 0x71000C155C
void JobQueue::RunOneJob(u64 laneMask) {
    RunOneJobInline(this, laneMask);
}

// 0x710008F5D4
void JobQueue::Run(JobBase* job) {
    switch (job->Run()) {
    case JobBase::kFinishedZero:
        StoreRelease(&job->mReturnedZero, 1);
        [[fallthrough]];
    case JobBase::kFinished:
        job->Finish(this);
        return;
    case JobBase::kRunAgain:
        // the lane is full: help out by running a job of the same lane, then try again
        while (!mLanes[job->mQueue].mLane->Push(job))
            RunOneJobInline(this, 1ull << job->mQueue);
        mEvent.Signal();
        return;
    case JobBase::kRunLater:
        mOverflow.mLane->Push(job);
        return;
    }
}
