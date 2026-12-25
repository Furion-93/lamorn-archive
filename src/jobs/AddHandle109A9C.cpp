// Makes job depend on dep (when job is set), then appends a strong reference to dep to the handle list
// of owner. Names are guesses.
#include "jobs/Job.h"

struct JobHandleList109A9C {
    s32 mCount;
    s32 mCapacity;
    JobHandle* mData;

    [[gnu::noinline]] void Reserve(u64 cap) __asm__("_ZN15JobHandleVector7ReserveEm");  // 0x710010A2F0
};

struct HandleOwner109A9C {
    u8 _00[0x18];
    JobHandleList109A9C mHandles;  // 0x18
};

struct JobRef109A9C {
    SharedControl* mControl;
    JobBase* mJob;
};

void AddDependency109A9C(JobRef109A9C* self, const JobHandle* dep) __asm__("fn_7100090500");

void AddHandle109A9C(HandleOwner109A9C* owner, JobRef109A9C* job, const JobHandle* dep) __asm__("fn_7100109A9C");

// 0x7100109A9C
void AddHandle109A9C(HandleOwner109A9C* owner, JobRef109A9C* job, const JobHandle* dep) {  // hot 100000
    if (job->mJob)
        AddDependency109A9C(job, dep);
    JobHandleList109A9C& list = owner->mHandles;
    if (list.mCount >= list.mCapacity)
        list.Reserve(list.mCapacity == 0 ? 4 : list.mCapacity * 2);  // cold
    JobHandle* slot = &list.mData[list.mCount++];
    SharedControl* control = dep->mControl;
    control->AddRef();
    slot->mControl = control;
    slot->mJob = dep->mJob;
}
