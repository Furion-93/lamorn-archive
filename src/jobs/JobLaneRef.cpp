// JobLaneRef::TryPush (render/RenderDevice.h).
#include "render/RenderDevice.h"

// 0x710011B150
bool JobLaneRef::TryPush(JobBase* job) {
    return mLane->Push(job);
}
