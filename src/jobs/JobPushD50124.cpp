// Pushes a job onto its lane, running queued jobs of that lane while the lane is full. Names are
// guesses.
#include "jobs/Job.h"
#include "util/Opaque.h"

struct JobLane;
struct JobLaneRef {
    bool TryPush(JobBase* job);  // 0x710011B150
    JobLane* mLane;
};

struct JobQueue {
    void RunOneJob(u64 laneMask);  // 0x71000C155C
    void Push(JobBase* job);       // 0x7100D50124

    JobLaneRef mLanes[5];  // 0x00
};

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
