// Makes job depend on dep (when job is set), then appends a strong reference to dep to the handle list
// of owner. Names are guesses.
#include "jobs/HandleListJob.h"
#include "util/DoubledCapacity.h"

struct HandleOwner {
    u8 _00[0x18];
    JobHandleVector mHandles;  // 0x18
};

void AddHandle(HandleOwner* owner, HandleListJobRef* job, const JobHandle* dep) __asm__("fn_7100109A9C");

// 0x7100109A9C
void AddHandle(HandleOwner* owner, HandleListJobRef* job, const JobHandle* dep) {  // hot 5000
    if (job->mJob)
        AddDependency(job, dep);
    JobHandleVector& list = owner->mHandles;
    if (list.mCount >= list.mCapacity)
        list.Reserve(DoubledCapacity(list.mCapacity));  // cold
    JobHandle* slot = &list.mData[list.mCount++];
    SharedControl* control = dep->mControl;
    control->AddRef();
    slot->mJob = dep->mJob;
    slot->mControl = control;
}
