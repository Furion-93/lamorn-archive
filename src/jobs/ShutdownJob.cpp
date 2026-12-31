// The job of the shutdown state (jobs/ShutdownJob.h).
#include "jobs/ShutdownJob.h"

// 0x71009121A0
ShutdownJob::ShutdownJob() : JobBase(2, 0, 0) {
    mWorkerState = kSleeps;
}
