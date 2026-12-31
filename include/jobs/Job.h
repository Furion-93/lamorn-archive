#pragma once
// The job system's jobs. A job is submitted to the JobQueue of the job system (jobs/JobQueue.h, jobs/JobSystem.h); a
// worker calls Run and then Finish. Finish tells the parents of the job: the group it is a child of
// (jobs/HandleListJob.h), or the job it continues. A job can have continuations, which are submitted when it is done;
// its parents hear of it only once they are done as well. Names are guesses.
#include "memory/Alloc.h"
#include "util/Atomic.h"
#include "util/Bytes.h"
#include "util/Heap.h"
#include "util/HeapArray.h"
#include "util/SharedHandle.h"

class JobBase;
struct JobQueue;

// strong reference to a job (the SharedHandle layout: control block, object)
struct JobHandle {
    static void* operator new(size_t, void* where) { return where; }
    [[gnu::noinline]] JobHandle(JobHandle&& other);  // 0x7100109E4C, leaves other empty
    ~JobHandle();                                    // 0x710008EC10

    SharedControl* mControl;
    JobBase* mJob;
};

// weak reference to a job
struct JobWeakHandle {
    static void* operator new(size_t, void* where) { return where; }
    JobWeakHandle(JobWeakHandle&& other) : mControl(other.mControl), mJob(other.mJob) {
        other.mControl = gNullSharedControl.Ref();
        other.mJob = nullptr;
    }
    ~JobWeakHandle();  // 0x710008F010

    SharedControl* mControl;
    JobBase* mJob;
};

// count, capacity, heap buffer
template <typename T>
struct TJobArray : HeapArray<T> {
    using HeapArray<T>::mCount;
    using HeapArray<T>::mCapacity;
    using HeapArray<T>::mData;

    ~TJobArray() {
        T* item = mData;
        for (T* end = mData + mCount; item != end; ++item)
            item->~T();
        if (mData)
            HeapFree(mData);  // cold
    }

    // grows to cap items, moving the old ones over
    void Reserve(u32 cap) {
        if ((u64)(u32)mCapacity < cap) {
            T* fresh = static_cast<T*>(HeapAllocArray(cap * sizeof(T)));
            T* old = mData;
            s32 count = mCount;
            if (count != 0) {
                T* dst = fresh;
                for (T* src = old; src != old + count; ++src, ++dst)
                    new (dst) T(static_cast<T&&>(*src));
                old = mData;
                count = mCount;
                if (count != 0) {
                    for (T* item = old; item != old + count; ++item)
                        item->~T();
                    old = mData;
                }
            }
            HeapFree(old);  // cold
            mData = fresh;
            mCapacity = cap;
        }
    }
};

// 0x40 bytes, vtable address point 0x7101775178
class JobBase {
public:
    // what Run returns
    enum Result {
        kFinishedZero = 0,  // finished, and mReturnedZero is set; how it differs from kFinished is not known
        kFinished = 1,
        kRunAgain = 2,  // back onto its lane
        kRunLater = 3,  // onto the overflow lane
    };

    JobBase(int queue, int numContinuations, int numParents);  // 0x71002B18D0, the numbers are room to reserve
    virtual ~JobBase();                                        // 0x710050785C
    virtual void Prepare();                 // +0x10, 0x7100D507CC: Reset; before it is submitted
    virtual int Run();                      // +0x18, does the work and returns a Result
    virtual void Finish(JobQueue* queue);   // +0x20, 0x71001503C0, after the work: FinishJob
    virtual bool IsDone();                  // +0x28, 0x7100D507F4: mDone
    virtual void ChildDone(JobQueue* queue);  // +0x30, 0x7100D50804: a child or a continuation is done
    virtual void DropChildren();            // +0x38, 0x7100D5082C: nothing; a group lets go of its children

    // ready to be submitted (again)
    [[gnu::always_inline]] void Reset() {
        StoreRelease(&mParentsLeft, mParents.mCount);
        StoreRelease(&mContinuationsDone, 0);
        StoreRelease(&mDone, 0);
        StoreRelease(&mReturnedZero, 0);
    }

    // waits until a running job has finished (mDone is set by the worker)
    void WaitDone() {
        if (!mRunning || LoadFlag(&mDone))
            return;
        u32 n = 0;
        do {
            if (++n < 1001) {
                nn::os::YieldThread();
            } else {
                nn::os::SleepThread({1000000});
                n = 0;
            }
        } while (!LoadFlag(&mDone));
    }

    s32 mQueue;                         // 0x08, the lane of the JobQueue it runs on
    u32 mHandle;                        // 0x0C, of a pooled job (0: the job is free)
    s32 mParentsLeft;                   // 0x10, atomic: a continuation is submitted when the last one is done
    s32 mContinuationsDone;             // 0x14, atomic
    TJobArray<JobWeakHandle> mParents;  // 0x18, get ChildDone when the job is done
    TJobArray<JobHandle> mContinuations;  // 0x28, the jobs to submit when the job is done
    u8 mDone;                           // 0x38, atomic
    u8 mReturnedZero;                   // 0x39, atomic: Run returned kFinishedZero
    u8 mRunning;                        // 0x3A, queued or running (read as a bool by PumpJobs)
    u8 mSubmitted;                      // 0x3B
};
OFFSET_ASSERT(JobBase, mDone, 0x38);
SIZE_ASSERT(JobBase, 0x40);

// JobBase::Finish: marks the job done and tells its parents (NotifyParents), or submits its continuations, which do so
void FinishJob(JobBase* self, JobQueue* queue) __asm__("fn_71001503C0");  // src/util/NotifyWeak1503C0.cpp
void NotifyParents(JobBase* self, JobQueue* queue) __asm__("fn_71000C1744");  // src/util/NotifyWeak0C1744.cpp
// counts mParentsLeft of each continuation down and submits those where it gets to 0
void SubmitContinuations(JobBase* self, JobQueue* queue) __asm__("Fn_71001506B8");  // src/auto

// what a Job runs: a type-erased callable in Job::mStorage, handled through a small polymorphic ops
// object that is copied in by value
struct JobFunctionOps {
    virtual void Call(void* storage);                 // +0x00
    virtual void Destroy(void* storage);              // +0x08
    virtual void Construct(void* storage, void* from);  // +0x10
};
// the ops of an empty job (vtable address point 0x7101775150)
struct JobFunctionNoOps : JobFunctionOps {
    void Call(void* storage) override;                 // all three are empty, 0x7100D5067C, src/auto
    void Destroy(void* storage) override;
    void Construct(void* storage, void* from) override;
};

// 0x80 bytes, vtable 0x7101775100: a pooled job that runs a callable
class Job : public JobBase {
public:
    Job() : JobBase(3, 0, 0), mStorage(), mOps(nullptr) {
        JobFunctionNoOps ops;
        CopyMemory(&mOps, &ops, sizeof(ops));
    }
    ~Job() override { Ops()->Destroy(mStorage); }
    int Run() override;                     // 0x7100D50658, src/auto: calls the callable; key function
    void Finish(JobQueue* queue) override;  // 0x7100B7B300, src/auto: destroys the callable and gives the job back

    // the ops object is copied in by type (its vtable says what the storage holds)
    JobFunctionOps* Ops() { return reinterpret_cast<JobFunctionOps*>(&mOps); }

    u64 mStorage[7];  // 0x40
    void* mOps;       // 0x78, a JobFunctionOps (its vtable pointer)
};
SIZE_ASSERT(Job, 0x80);

// 0x20000 bytes: 0x400 jobs
struct JobPool {
    static constexpr u32 kSize = 0x400;

    JobPool();  // 0x7100911CBC

    Job mJobs[kSize];
};
