#pragma once
// The job system's jobs: JobBase (0x40 bytes, vtable address point 0x7101775178) with the handles of the jobs it
// waits for and of the jobs that wait for it. Jobs are queued on the lanes of a JobQueue
// (render/RenderDevice.h) and run by JobQueue::Run. Names are guesses.
#include "memory/Alloc.h"
#include "util/Heap.h"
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
struct TJobArray {
    ~TJobArray() {
        T* item = mItems;
        for (T* end = mItems + mCount; item != end; ++item)
            item->~T();
        if (mItems)
            HeapFree(mItems);  // cold
    }

    // grows to cap items, moving the old ones over
    void Reserve(u32 cap) {
        if ((u64)(u32)mCapacity < cap) {
            T* fresh = static_cast<T*>(operator new[](cap * sizeof(T), "NA(0)", nullptr));
            T* old = mItems;
            s32 count = mCount;
            if (count != 0) {
                T* dst = fresh;
                for (T* src = old; src != old + count; ++src, ++dst)
                    new (dst) T(static_cast<T&&>(*src));
                old = mItems;
                count = mCount;
                if (count != 0) {
                    for (T* item = old; item != old + count; ++item)
                        item->~T();
                    old = mItems;
                }
            }
            HeapFree(old);  // cold
            mItems = fresh;
            mCapacity = cap;
        }
    }

    s32 mCount;     // 0x00
    s32 mCapacity;  // 0x04
    T* mItems;      // 0x08
};

class JobBase {
public:
    JobBase(int queue, int unk1, int unk2);  // 0x71002B18D0
    virtual ~JobBase();                      // 0x710050785C
    virtual void Prepare();                  // +0x10, before it is queued
    virtual int GetState();                  // +0x18
    virtual void Execute(JobQueue* queue);   // +0x20

    // waits until a running job has finished (mDone is set by the worker)
    void WaitDone() {
        if (!mRunning || (__atomic_load_n(&mDone, __ATOMIC_ACQUIRE) & 1))
            return;
        u32 n = 0;
        do {
            if (++n < 1001) {
                nn::os::YieldThread();
            } else {
                nn::os::SleepThread({1000000});
                n = 0;
            }
        } while (!(__atomic_load_n(&mDone, __ATOMIC_ACQUIRE) & 1));
    }

    s32 mQueue;                         // 0x08, the lane of the JobQueue it runs on
    u32 mHandle;                        // 0x0C, of a pooled job (0: the job is free)
    s32 mWaitersLeft;                   // 0x10, set to the number of waiters when a pooled job is posted
    s32 mDepsDone;                      // 0x14, finished dependencies (JobGroup)
    TJobArray<JobWeakHandle> mWaiters;  // 0x18
    TJobArray<JobHandle> mDeps;         // 0x28
    u8 mDone;                           // 0x38
    u8 mStarted;                        // 0x39, set by JobQueue::Run before a state-0 job executes
    u8 mRunning;                        // 0x3A, queued or running (read as a bool by PumpJobs)
    u8 mSubmitted;                      // 0x3B
};
OFFSET_ASSERT(JobBase, mDone, 0x38);
SIZE_ASSERT(JobBase, 0x40);

// what a Job runs: a type-erased callable in Job::mStorage, handled through a small polymorphic ops
// object that is copied in by value
struct JobFunctionOps {
    virtual void Unk00();
    virtual void Destroy(void* storage);  // +0x08
};
// the ops of an empty job (vtable address point 0x7101775150)
struct JobFunctionNoOps : JobFunctionOps {
    void Unk00() override;
    void Destroy(void* storage) override;  // Fn_7100D5067C, empty
};

void CopyMemory(void* dst, const void* src, size_t size);  // 0x7100022260

// 0x80 bytes, vtable 0x7101775100: a pooled job that runs a callable
class Job : public JobBase {
public:
    Job() : JobBase(3, 0, 0), mStorage(), mOps(nullptr) {
        JobFunctionNoOps ops;
        CopyMemory(&mOps, &ops, sizeof(ops));
    }
    ~Job() override;

    u64 mStorage[7];  // 0x40
    void* mOps;       // 0x78, a JobFunctionOps (its vtable pointer)
};
SIZE_ASSERT(Job, 0x80);

// 0x20000 bytes: 0x400 jobs
struct JobPool {
    JobPool();  // 0x7100911CBC

    Job mJobs[0x400];
};
