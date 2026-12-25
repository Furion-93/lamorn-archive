#pragma once
// TaskGroup (AppResources +0x78): up to 32 tracked tasks plus one job that is handed to the job
// scheduler on Wait. ReleaseAppResources (0x7100E44BB4) calls Wait(-1) until everything is done.
// Layout from Wait (0x71007C8C2C) and the destructor (0x71009BE4AC); names are guesses.
#include "util/Heap.h"
#include "util/SharedHandle.h"
#include "jobs/Job.h"
#include "res/HeapSet.h"

namespace nn::os {
struct MutexType {
    u8 storage[0x20];
};
struct EventType;
void LockMutex(MutexType* mutex);
void UnlockMutex(MutexType* mutex);
void FinalizeMutex(MutexType* mutex);
void SignalEvent(EventType* event);
}  // namespace nn::os

// the jobs of the job system (jobs/Job.h, render/RenderDevice.h). TaskGroup.h cannot include
// render/RenderDevice.h (its Mutex), so the parts it needs are repeated here with the same names.
struct JobLane;
struct JobLaneRef {
    bool TryPush(JobBase* job);  // 0x710011B150, false when the lane is full
    JobLane* mLane;
};
struct JobQueue {
    void RunOneJob(u64 laneMask);  // 0x71000C155C

    JobLaneRef mLanes[5];          // 0x00
    u8 mEvent[0x28];               // 0x28, nn::os::EventType
};
struct JobSystem {
    JobQueue* mQueue;  // the data of a ResHandle
};
extern JobSystem* gJobSystem;  // 0x710182C830

// a set of pointers: up to four inline, then a hash set (0x48 bytes from ScheduledJob +0x48)
struct JobPtrSet {
    // grows the hash set (when in use) to at least n entries
    void Reserve(size_t n);        // 0x7100AC59D8
    [[gnu::noinline]] void ReserveInline(size_t n);  // 0x7100AC5AA8

    struct HashSet {
        [[gnu::noinline]] void Reserve(size_t n);  // 0x7100AC5A18
        void Insert(void* const& value);     // 0x7100BAE2DC
        void InsertFrom(void* const& value); // 0x7100BAE278

        s32 mCount;      // 0x00
        s32 mCapacity;   // 0x04
        void* mBegin;    // 0x08
        void* mCursor;   // 0x10
    };

    [[gnu::always_inline]] void Insert(void* value) {
        s32 count = mCount;
        s32 capacity = mLarge ? mSet.mCapacity : 4;
        if ((size_t)(count + 1) > (size_t)capacity) {
            u32 grow = capacity * 2;
            size_t n = grow > 1 ? grow : 1;
            while (n < (size_t)(count + 1))
                n <<= 1;
            Reserve(n);
            count = mCount;
        }
        if (!mLarge && (u32)(count + 1) > 4) {
            mLarge = 1;
            mSet.Reserve(count + 1);
            for (void** item = mInline, **end = mInline + mInlineCount; item != end; ++item)
                mSet.InsertFrom(*item);
            mSet.mCursor = mSet.mBegin;
        }
        if (!mLarge) {
            mInline[mInlineCount] = value;
            mInlineCount++;
        } else {
            mSet.Insert(value);
            mSet.mCursor = mSet.mBegin;
        }
        mCount++;
    }

    s32 mCount;          // 0x00
    u8 mLarge;           // 0x04
    s32 mInlineCount;    // 0x08
    void* mInline[4];    // 0x10
    HashSet mSet;        // 0x30
};

// the job of a TaskGroup: collects the heaps of finished tasks and is submitted once
class ScheduledJob : public JobBase {
public:
    // queues the job on its lane unless it already is; the caller holds mLock
    [[gnu::always_inline]] void Submit() {
        WaitDone();
        __atomic_store_n(&mSubmitted, 1, __ATOMIC_RELEASE);
        mRunning = true;
        JobQueue* queue = gJobSystem->mQueue;
        Prepare();
        while (!queue->mLanes[mQueue].TryPush(this))
            queue->RunOneJob((u8)(1ull << (u8)mQueue));
        nn::os::SignalEvent((nn::os::EventType*)queue->mEvent);
    }

    SpinLock mLock;     // 0x3C
    u8 unk44[4];
    JobPtrSet mHeaps;   // 0x48, mHeaps.mCount = pending
};
OFFSET_ASSERT(ScheduledJob, mLock, 0x3C);
OFFSET_ASSERT(ScheduledJob, mHeaps, 0x48);

struct AppResUnk90;  // res/AppResources.h

struct TrackedTaskJobUnk20;  // res/AppResources.h

// the job of a tracked task (0x28 bytes)
struct TrackedTaskJob {
    TrackedTaskJob()
        : mCount(0), mCapacity(0), mItems(nullptr), mBufferCount(0), mBufferCapacity(0), mBuffer(nullptr),
          mUnk20(nullptr) {}
    TrackedTaskJob(TrackedTaskJob&& other);             // 0x71001C585C
    ~TrackedTaskJob();                                  // 0x7100376014
    TrackedTaskJob& operator=(TrackedTaskJob&& other);  // 0x710037615C

    s32 mCount;
    s32 mCapacity;
    AppResUnk90* mItems;          // 0x08, 0x10 bytes each
    s32 mBufferCount;             // 0x10
    s32 mBufferCapacity;          // 0x14
    void* mBuffer;                // 0x18
    TrackedTaskJobUnk20* mUnk20;  // 0x20
};

// optional job, engaged while the task has one
struct TrackedTaskJobSlot {
    void MoveFrom(TrackedTaskJobSlot* other);  // 0x71007C8F98, other is engaged

    ~TrackedTaskJobSlot() {
        if (mHas)
            mValue.~TrackedTaskJob();
    }

    [[gnu::always_inline]] TrackedTaskJobSlot& operator=(TrackedTaskJobSlot&& other) {
        if (this != &other) {
            if (other.mHas) {
                MoveFrom(&other);
            } else {
                if (mHas)
                    mValue.~TrackedTaskJob();
                mHas = false;
            }
        }
        return *this;
    }

    union {
        TrackedTaskJob mValue;
    };
    u8 mHas;  // 0x28
};

// task ids are 16 bytes
struct TaskId {
    bool operator==(const TaskId& other) const { return __builtin_memcmp(this, &other, sizeof(*this)) == 0; }
    u32 mWords[4];
};

struct TrackedTask {
    [[gnu::always_inline]] TrackedTask& operator=(TrackedTask&& other) = default;

    ManagedHeap* mHeap;        // 0x00
    s32 mIndex;                // 0x08, bit in the Wait mask
    TaskId mId;                // 0x0C
    TaskId mParent;            // 0x1C
    TrackedTaskJobSlot mJob;   // 0x30, mJob.mHas at 0x58
    u8 mActive;                // 0x60
    u8 unk61;
};
SIZE_ASSERT(TrackedTask, 0x68);

// fixed-capacity array of 32 tasks
struct TrackedTaskArray {
    ~TrackedTaskArray();  // 0x7100E80874

    TrackedTask* begin() { return mItems; }
    TrackedTask* end() { return mItems + mCount; }

    s32 mCount;
    union {
        TrackedTask mItems[32];  // 0x08, only the first mCount are constructed
    };
};

class Mutex {
public:
    ~Mutex() { nn::os::FinalizeMutex(&mMutex); }
    void Lock() { nn::os::LockMutex(&mMutex); }
    void Unlock() { nn::os::UnlockMutex(&mMutex); }

    nn::os::MutexType mMutex;
};

class ScopedLock {
public:
    explicit ScopedLock(Mutex* mutex) : mMutex(mutex) { mMutex->Lock(); }
    ~ScopedLock() { mMutex->Unlock(); }

private:
    Mutex* mMutex;
};


struct TaskGroup : public HeapObject {
    ~TaskGroup();               // 0x71009BE4AC
    bool Wait(u32 mask);        // 0x71007C8C2C, true when every task in mask is done

    bool PollTask(TrackedTask* task);                        // 0x7100275B80, true while it runs
    void FinishTask(TrackedTask* task);                      // 0x71007C8FDC
    TrackedTask* RemoveTask(TrackedTask* const& task);       // 0x71007C8EA0, returns the next one
    void UpdateWaitingTask(TrackedTask* task);               // 0x7100375F58

    TrackedTaskArray mTasks;  // 0x000
    Mutex mMutex;             // 0xD08
    JobHandle mJobHandle;     // 0xD28, a ScheduledJob

    ScheduledJob* Job() { return static_cast<ScheduledJob*>(mJobHandle.mJob); }
};
OFFSET_ASSERT(TaskGroup, mMutex, 0xD08);
OFFSET_ASSERT(TaskGroup, mJobHandle, 0xD28);
