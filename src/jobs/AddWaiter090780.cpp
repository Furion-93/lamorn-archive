// Adds a weak reference to a job to the waiter list of another (JobBase::mWaiters): the list is first
// grown to hold one more (twice the capacity, at least what is needed; the old handles are moved over
// and left with a weak reference to the empty control block), then the weak handle is pushed and the
// moved-from temporary released. Nothing happens for an empty handle. Names are guesses.
#include "jobs/HandleListJob.h"
#include "memory/HeapAlloc.h"
#include "util/DoubledCapacity.h"

void GrowWaiters(TJobArray<JobWeakHandle>* arr, s64 cap) __asm__("Fn_71000915E8");

void AddWaiter(JobBase* self, const JobHandle* job) __asm__("fn_7100090780");

static inline void WeakAddRef(SharedControl* c) {
    c->mLock.LockWarm();  // inline LockWarm
    c->mWeakCount++;
    c->mLock.Unlock();
}

// 0x7100090780
void AddWaiter(JobBase* self, const JobHandle* job) {
    if (!job->mJob)
        return;
    TJobArray<JobWeakHandle>& arr = self->mWaiters;
    s64 need = (s64)arr.mCount + 1;
    if ((u64)need > (u64)arr.mCapacity) {
        s32 grown = arr.mCapacity * 2;
        s64 cap = (u32)grown > 1 ? grown : 1;
        if ((u64)cap < (u64)need)
            cap = need;
        JobWeakHandle* fresh = cap * sizeof(JobWeakHandle)
                                   ? (JobWeakHandle*)HeapAllocArray(cap * sizeof(JobWeakHandle))
                                   : nullptr;
        JobWeakHandle* old = arr.mItems;
        if (arr.mCount != 0) {
            JobWeakHandle* dst = fresh;
            for (JobWeakHandle *src = old, *end = old + arr.mCount; src != end; ++src, ++dst) {
                dst->mControl = src->mControl;
                dst->mJob = src->mJob;
                src->mControl = gNullSharedControl.WeakRef();
                src->mJob = nullptr;
            }
            old = arr.mItems;
            if (arr.mCount != 0) {
                for (JobWeakHandle *it = old, *end = old + arr.mCount; it != end; ++it)
                    it->~JobWeakHandle();
                old = arr.mItems;
            }
        }
        HeapFree(old);
        arr.mItems = fresh;
        arr.mCapacity = cap;
    }
    SharedControl* control = job->mControl;
    WeakAddRef(control);
    JobBase* target = job->mJob;
    if (arr.mCount >= arr.mCapacity)
        GrowWaiters(&arr, DoubledCapacity(arr.mCapacity));
    JobWeakHandle* slot = &arr.mItems[arr.mCount++];
    slot->mControl = control;
    slot->mJob = target;
    // the moved-from temporary: a weak reference to the empty control block, released at once
    SharedControl* empty = &gNullSharedControl;
    WeakAddRef(empty);
    empty->mLock.LockWarm();  // inline LockWarm
    if (--empty->mWeakCount == 0)
        delete empty;
    else
        empty->mLock.Unlock();
}

// a strong reference whose destructor is called by hand
struct TempHandle {
    SharedControl* mControl;
    void* mJob;
};
void DestroyHandle(TempHandle* h) __asm__("_ZN9JobHandleD1Ev");  // JobHandle::~JobHandle

// Makes the job of self depend on dep: self is added to dep's waiters (AddWaiter) and a strong
// reference to dep is appended to self's handle list (grown like the waiter list).
// 0x7100090500
void AddDependency(HandleListJobRef* self, const JobHandle* dep) {
    if (!dep->mJob)
        return;
    SharedControl* control = self->mControl;
    control->AddRefWarm();  // inline AddRefWarm
    TempHandle tmp{control, self->mJob};
    AddWaiter(dep->mJob, (JobHandle*)&tmp);
    DestroyHandle(&tmp);
    JobHandleVector& list = self->mJob->mHandles;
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
    SharedControl* depControl = dep->mControl;
    depControl->AddRefWarm();  // inline AddRefWarm
    slot->mControl = depControl;
    slot->mJob = dep->mJob;
}
