// JobLaneRef::TryPush (jobs/JobQueue.h).
#include "jobs/JobQueue.h"

// 0x710011B150
bool JobLaneRef::TryPush(JobBase* job) {
    return mLane->Push(job);
}
