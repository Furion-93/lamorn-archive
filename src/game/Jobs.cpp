// PumpJobs: hand the game's job batch to the job system once per step. All names are guesses.
#include "game/EngineServices.h"
#include "jobs/JobSystem.h"
#include "nn/os.h"
#include "util/Atomic.h"
#include "util/Opaque.h"

// 0x710011B094
void PumpJobs() {
    JobBase* batch = gEngineServices->mJobs;
    bool* queued = reinterpret_cast<bool*>(&batch->mRunning);
    if (LoadAcquire(queued))
        return;
    StoreRelease(queued, true);
    JobQueue* jobs = gJobSystem->Queue();
    batch->Prepare();
    if (!jobs->mLanes[batch->mQueue].TryPush(batch)) {
        u64 one = Opaque<u64>(1);  // warm 1
#pragma nounroll
        while (true) {
            jobs->RunOneJob((u8)(one << (u8)batch->mQueue));  // warm 1
            if (jobs->mLanes[batch->mQueue].TryPush(batch))  // warm 1
                break;  // warm 1
        }
    }
    nn::os::SignalEvent(&jobs->mEvent.mEvent);
}
