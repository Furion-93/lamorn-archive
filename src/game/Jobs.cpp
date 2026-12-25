// PumpJobs: hand the game's job batch to the job system once per step. All names are guesses.
#include "game/EngineServices.h"
#include "jobs/Job.h"
#include "util/Opaque.h"

namespace nn::os {
struct EventType;
void SignalEvent(EventType* event);
}  // namespace nn::os

struct JobLane;
struct JobLaneRef {
    bool TryPush(JobBase* job);  // 0x710011B150
    JobLane* mLane;
};

// the queue of the job system (render/RenderDevice.h)
struct JobQueue {
    void RunOneJob(u64 laneMask);  // 0x71000C155C

    JobLaneRef mLanes[5];         // 0x00
    nn::os::EventType* mWakeUp;   // 0x28 (the event itself)
};

extern JobQueue** gJobSystem;  // 0x710182C830, a JobSystem: its first field is the queue

// 0x710011B094
void PumpJobs() {
    JobBase* batch = gEngineServices->mJobs;
    bool* queued = reinterpret_cast<bool*>(&batch->mRunning);
    if (__atomic_load_n(queued, __ATOMIC_ACQUIRE))
        return;
    __atomic_store_n(queued, true, __ATOMIC_RELEASE);
    JobQueue* jobs = *gJobSystem;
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
    nn::os::SignalEvent((nn::os::EventType*)&jobs->mWakeUp);
}
