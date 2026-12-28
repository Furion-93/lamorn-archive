// JobBase constructor and destructor (jobs/Job.h).
#include "jobs/Job.h"

// 0x71002B18D0
JobBase::JobBase(int queue, int unk1, int unk2) {
    mQueue = queue;
    __builtin_memset(&mHandle, 0, 0x2E);  // up to and including mRunning, not mSubmitted
    mDeps.Reserve(unk1);
    mWaiters.Reserve(unk2);
}

// 0x710050785C
JobBase::~JobBase() {}
