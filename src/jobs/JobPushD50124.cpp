// Pushes a job onto its lane, running queued jobs of that lane while the lane is full. Names are
// guesses.
#include "jobs/Job.h"
#include "jobs/JobQueue.h"
#include "util/Opaque.h"

// 0x7100D50124
void JobQueue::Push(JobBase* job) { // hot
    if (mLanes[job->mQueue].TryPush(job))
        return;
    u64 one = Opaque<u64>(1);  // warm 1
    while (true) {
        RunOneJob((u8)(one << (u8)job->mQueue));  // warm 1
        if (mLanes[job->mQueue].TryPush(job))  // warm 1
            break;  // warm 1
    }
}
