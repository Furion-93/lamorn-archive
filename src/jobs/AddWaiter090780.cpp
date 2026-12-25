// Adds a weak reference to a job to the waiter list of another (JobBase::mWaiters): the list is first
// grown to hold one more (twice the capacity, at least what is needed; the old handles are moved over
// and left with a weak reference to the empty control block), then the weak handle is pushed and the
// moved-from temporary released. Nothing happens for an empty handle. Names are guesses.
#include "jobs/Job.h"

void GrowWaiters090780(TJobArray<JobWeakHandle>* arr, s64 cap) __asm__("Fn_71000915E8");

void AddWaiter090780(JobBase* self, const JobHandle* job) __asm__("fn_7100090780");

static inline void WeakAddRef(SharedControl* c) {
    c->mLock.Lock();
    c->mWeakCount++;
    c->mLock.Unlock();
}

// 0x7100090780
void AddWaiter090780(JobBase* self, const JobHandle* job) {
    if (!job->mJob)
        return;
    TJobArray<JobWeakHandle>& arr = self->mWaiters;
    s64 need = (s64)arr.mCount + 1;
    if ((u64)need > (u64)(s64)arr.mCapacity) {
        s32 grown = arr.mCapacity * 2;
        s64 cap = (u32)grown > 1 ? grown : 1;
        if ((u64)cap < (u64)need)
            cap = need;
        JobWeakHandle* fresh = cap * sizeof(JobWeakHandle)
                                   ? (JobWeakHandle*)operator new[](cap * sizeof(JobWeakHandle), "NA(0)", nullptr)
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
        GrowWaiters090780(&arr, arr.mCapacity == 0 ? 4 : arr.mCapacity * 2);
    JobWeakHandle* slot = &arr.mItems[arr.mCount++];
    slot->mControl = control;
    slot->mJob = target;
    // the moved-from temporary: a weak reference to the empty control block, released at once
    SharedControl* empty = &gNullSharedControl;
    WeakAddRef(empty);
    empty->mLock.Lock();
    if (--empty->mWeakCount == 0)
        delete empty;
    else
        empty->mLock.Unlock();
}

// HandleListJob's handle list (src/jobs/JobHandleReserve.cpp)
struct JobHandleList090500 {
    s32 mCount;
    s32 mCapacity;
    JobHandle* mData;

    [[gnu::noinline]] void Reserve(u64 cap) __asm__("_ZN15JobHandleVector7ReserveEm");  // 0x710010A2F0
};

struct ListJob090500 : JobBase {
    u8 _40[0x48 - 0x40];
    JobHandleList090500 mHandles;  // 0x48
};

struct JobRef090500 {
    SharedControl* mControl;
    ListJob090500* mJob;
};

struct TempHandle090500 {
    SharedControl* mControl;
    void* mJob;
};
void DestroyHandle090500(TempHandle090500* h) __asm__("_ZN9JobHandleD1Ev");  // JobHandle::~JobHandle

void AddDependency090500(JobRef090500* self, const JobHandle* dep) __asm__("fn_7100090500");

// Makes the job of self depend on dep: self is added to dep's waiters (AddWaiter090780) and a strong
// reference to dep is appended to self's handle list (grown like the waiter list).
// 0x7100090500
void AddDependency090500(JobRef090500* self, const JobHandle* dep) {
    if (!dep->mJob)
        return;
    SharedControl* control = self->mControl;
    control->AddRef();
    TempHandle090500 tmp{control, self->mJob};
    AddWaiter090780(dep->mJob, (JobHandle*)&tmp);
    DestroyHandle090500(&tmp);
    JobHandleList090500& list = self->mJob->mHandles;
    s64 need = (s64)list.mCount + 1;
    if ((u64)need > (u64)(s64)list.mCapacity) {
        s32 grown = list.mCapacity * 2;
        s64 cap = (u32)grown > 1 ? grown : 1;
        if ((u64)cap < (u64)need)
            cap = need;
        list.Reserve(cap);
    }
    if (list.mCount >= list.mCapacity)
        list.Reserve(list.mCapacity == 0 ? 4 : list.mCapacity * 2);
    JobHandle* slot = &list.mData[list.mCount++];
    SharedControl* depControl = dep->mControl;
    depControl->AddRef();
    slot->mControl = depControl;
    slot->mJob = dep->mJob;
}
