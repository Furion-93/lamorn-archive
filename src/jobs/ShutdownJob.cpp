// The job of the shutdown state (see src/shutdown/ShutdownStateObject.cpp).
#include "jobs/Job.h"

static constexpr s32 kWorkerSleeps = 2;

// vtable address point 0x7101790D98
class ShutdownJob : public JobBase {
public:
    ShutdownJob();  // 0x71009121A0
    void Prepare() override;  // key function: the vtable is not emitted here

    s32 mWorkerState;  // 0x3C, in JobBase's tail padding; as in UpdateJobSystem (main/UpdateJobs.h)
};

// 0x71009121A0
ShutdownJob::ShutdownJob() : JobBase(2, 0, 0) {
    mWorkerState = kWorkerSleeps;
}
