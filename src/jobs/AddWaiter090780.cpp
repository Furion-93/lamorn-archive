// Adds a weak reference to a job to the parents of another (JobBase::mParents): the list is first
// grown to hold one more (twice the capacity, at least what is needed; the old handles are moved over
// and left with a weak reference to the empty control block), then the weak handle is pushed and the
// moved-from temporary released. Nothing happens for an empty handle. Names are guesses.
#include "jobs/HandleListJob.h"
#include "memory/HeapAlloc.h"
#include "util/DoubledCapacity.h"
#include "util/HandleSteps.h"

void GrowParents(TJobArray<JobWeakHandle>* arr, s64 cap) __asm__("Fn_71000915E8");

void AddParent(JobBase* self, const JobHandle* parent) __asm__("fn_7100090780");

// 0x7100090780
void AddParent(JobBase* self, const JobHandle* parent) {
    if (!parent->mJob)
        return;
    TJobArray<JobWeakHandle>& arr = self->mParents;
    s64 need = (s64)arr.mCount + 1;
    if ((u64)need > (u64)arr.mCapacity) {
        s32 grown = arr.mCapacity * 2;
        s64 cap = (u32)grown > 1 ? grown : 1;
        if ((u64)cap < (u64)need)
            cap = need;
        JobWeakHandle* fresh = cap * sizeof(JobWeakHandle)
                                   ? (JobWeakHandle*)HeapAllocArray(cap * sizeof(JobWeakHandle))
                                   : nullptr;
        JobWeakHandle* old = arr.mData;
        if (arr.mCount != 0) {
            JobWeakHandle* dst = fresh;
            for (JobWeakHandle *src = old, *end = old + arr.mCount; src != end; ++src, ++dst) {
                dst->mControl = src->mControl;
                dst->mJob = src->mJob;
                src->mControl = gNullSharedControl.WeakRef();
                src->mJob = nullptr;
            }
            old = arr.mData;
            if (arr.mCount != 0) {
                for (JobWeakHandle *it = old, *end = old + arr.mCount; it != end; ++it)
                    it->~JobWeakHandle();
                old = arr.mData;
            }
        }
        HeapFree(old);
        arr.mData = fresh;
        arr.mCapacity = cap;
    }
    SharedControl* control = parent->mControl;
    AddWeakRef(control);  // inline AddWeakRef
    JobBase* target = parent->mJob;
    if (arr.mCount >= arr.mCapacity)
        GrowParents(&arr, DoubledCapacity(arr.mCapacity));
    JobWeakHandle* slot = &arr.mData[arr.mCount++];
    slot->mControl = control;
    slot->mJob = target;
    // the moved-from temporary: a weak reference to the empty control block, released at once
    SharedControl* empty = &gNullSharedControl;
    AddWeakRef(empty);  // inline AddWeakRef
    empty->mLock.LockWarm();  // inline LockWarm
    if (--empty->mWeakCount == 0)
        delete empty;
    else
        empty->mLock.Unlock();
}

// for a strong reference that is given back by hand
void DestroyHandle(HandleRef* h) __asm__("_ZN9JobHandleD1Ev");  // JobHandle::~JobHandle

// The group is added to the child's parents (AddParent) and a strong reference to the child is appended to the
// group's list (grown like the list of parents).
// 0x7100090500
void AddChild(HandleListJobRef* group, const JobHandle* child) {
    if (!child->mJob)
        return;
    SharedControl* control = group->mControl;
    control->AddRefWarm();  // inline AddRefWarm
    HandleRef tmp{control, group->mJob};
    AddParent(child->mJob, (JobHandle*)&tmp);
    DestroyHandle(&tmp);
    JobHandleVector& list = group->mJob->mChildren;
    s64 need = (s64)list.mCount + 1;
    if ((u64)need > (u64)list.mCapacity) {
        s32 grown = list.mCapacity * 2;
        s64 cap = (u32)grown > 1 ? grown : 1;
        if ((u64)cap < (u64)need)
            cap = need;
        list.Reserve(cap);
    }
    if (list.mCount >= list.mCapacity)
        list.Reserve(DoubledCapacity(list.mCapacity));
    JobHandle* slot = &list.mData[list.mCount++];
    SharedControl* childControl = child->mControl;
    childControl->AddRefWarm();  // inline AddRefWarm
    slot->mControl = childControl;
    slot->mJob = child->mJob;
}
