// ~EngineServices, in a file of its own (ReleaseSharedState calls it as D1).
#include "game/EngineServices.h"

namespace nn::os {
void YieldThread();
}

// 0x7100DFF630
EngineServices::~EngineServices() {
    TimeLeft left;
    left.mValid = false;
    if (gEngineServices)
        ReleaseDeferred(gEngineServices->mReleases.mPtr, left);
    // wait for the step's job batch
    const u8* busy = (const u8*)mJobs + 0x3A;
    while (__atomic_load_n(busy, __ATOMIC_ACQUIRE) & 1)
        nn::os::YieldThread();
    mReleases.Reset();
}
