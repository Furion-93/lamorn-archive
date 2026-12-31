// Makes child a child of the group (when there is one), then appends a strong reference to it to the handle list
// of owner. Names are guesses.
#include "jobs/HandleListJob.h"
#include "util/DoubledCapacity.h"

struct HandleOwner {
    u8 _00[0x18];
    JobHandleVector mHandles;  // 0x18
};

void AddHandle(HandleOwner* owner, HandleListJobRef* group, const JobHandle* child) __asm__("fn_7100109A9C");

// 0x7100109A9C
void AddHandle(HandleOwner* owner, HandleListJobRef* group, const JobHandle* child) {  // hot 5000
    if (group->mJob)
        AddChild(group, child);
    JobHandleVector& list = owner->mHandles;
    if (list.mCount >= list.mCapacity)
        list.Reserve(DoubledCapacity(list.mCapacity));  // cold
    JobHandle* slot = &list.mData[list.mCount++];
    SharedControl* control = child->mControl;
    control->AddRef();
    slot->mJob = child->mJob;
    slot->mControl = control;
}
