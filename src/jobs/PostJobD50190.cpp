// Posts a callable as a pooled job: takes the next nonzero handle of the job system, uses the pool job it
// selects (handle & 0x3FF) unless that one is still in use (then the callable is called right here
// and the result is an error), copies the ops in and lets them construct the callable into the job, and
// queues the job; with flag bit 0 as Submit does (inline), else without a signal (Push). Returns the handle.
// Names are guesses.
#include "jobs/JobSystem.h"
#include "jobs/RunOneJob.h"
#include "nn/os.h"
#include "util/Atomic.h"

s32 PostJob(s32 queue, JobFunctionOps* ops, void* arg, u32 flags)
    __asm__("_Z13PostJobD50190iP13PostOpsD50190Pvj");

// M: block layout and register choice differ (equiv REAL-EQUAL, the CAS retry paths not covered)
// 0x7100D50190
s32 PostJob(s32 queue, JobFunctionOps* ops, void* arg, u32 flags) {
    JobSystem* system = gJobSystem;
    u32 handle;
    do
        handle = AddCount(&system->mNextHandle);
    while (handle == 0);
    Job* job = system->JobOf(handle);
    u32 busy = LoadAcquire(&job->mHandle);
    if (busy != 0) {
        ops->Call(arg);
        return busy == 0x400 ? -0x400 : (s32)(busy - 0x400);  // the error
    }
    StoreRelease(&job->mHandle, handle);
    job->mQueue = queue;
    CopyMemory(&job->mOps, ops, sizeof(void*));
    ops->Construct(job->mStorage, arg);
    job->Reset();
    __atomic_thread_fence(__ATOMIC_SEQ_CST);
    JobQueue* jobs = gJobSystem->Queue();
    if (flags & 1) {
        while (!jobs->mLanes[job->mQueue].TryPush(job))
            RunOneJobInline(jobs, (u8)(1ull << (u8)job->mQueue));
        nn::os::SignalEvent(&jobs->mEvent.mEvent);
    } else {
        jobs->Push(job);
    }
    return handle;
}
