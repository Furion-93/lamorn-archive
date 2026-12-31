// ~EngineServices, in a file of its own (ReleaseSharedState calls it as D1).
#include "game/EngineServices.h"
#include "jobs/Job.h"
#include "nn/os.h"
#include "util/Atomic.h"

// 0x7100DFF630
EngineServices::~EngineServices() {
    TimeLeft left;
    left.mHas = false;
    if (gEngineServices)
        ReleaseDeferred(gEngineServices->mReleases.mPtr, left);
    // wait for the step's job batch
    const u8* busy = &mJobs->mRunning;
    while (LoadFlag(busy))
        nn::os::YieldThread();
    mReleases.Reset(nullptr);
}
