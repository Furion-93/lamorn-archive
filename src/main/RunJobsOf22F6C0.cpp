// Runs the queued job of one target now: under the job lock, takes the first job of the target out of
// its queue (the target picks one of two), keeping the others in order, and runs it. Without one, while
// the target is still busy (a job of it runs on another thread), runs jobs of the other targets from
// the two queues until it is free. Returns how many jobs ran. Callers: 59. Names are guesses.
// Status M: tools/synth/RunJobsOf22F6C0.py, equiv.py --real --no-step-in --max-insns 200000: no difference (88 % /
// 86 %; the waiting for the lock is not covered, one note for the bytes behind the delegate passed to its function).
#include "main/UpdateJobs.h"
#include "util/Atomic.h"
#include "util/Bytes.h"

void LockJobs() __asm__("_Z17LockShutdownStatev");  // 0x710022FBC8
u64 RunJob(UpdateJob* job) __asm__("_Z9Get22FB08P9Obj22FB08");  // 0x710022FB08

u32 RunJobsOf(JobTarget* target) __asm__("_Z15RunJobsOf22F6C0P15JobTarget22F6C0");  // 0x710022F6C0

// 0x710022F6C0
u32 RunJobsOf(JobTarget* target) {
    UpdateJobQueue* queue = target->mSecond ? &gUpdateJobs->mSecondQueue : &gUpdateJobs->mQueue;
    UpdateJobQueue keep;
    UpdateJob found;
    LockJobs();
    while (!queue->Empty()) {
        UpdateJob job(*queue->At(queue->Read()));
        queue->Pop();
        if (!found.mTarget && job.mTarget == target)
            found = job;
        else
            keep.Push(job);
    }
    CopyBytes(queue, &keep, sizeof(keep));
    UnlockUpdateJobs();
    if (found.mTarget == target) {
        RunJob(&found);
        return 1;
    }
    u32 ran = 0;
    while (LoadAcquire(&target->mBusy) & 1) {
        UpdateJob job;
        LockUpdateJobs();
        UpdateJobSystem* system = gUpdateJobs;
        UpdateJobQueue* from;
        if (!system->mQueue.Empty())
            from = &system->mQueue;
        else if (!system->mSecondQueue.Empty())
            from = &system->mSecondQueue;
        else {
            UnlockUpdateJobs();
            continue;
        }
        job = *from->At(from->Read());
        from->Pop();
        UnlockUpdateJobs();
        RunUpdateJob(&job);
        ran++;
    }
    return ran;
}
