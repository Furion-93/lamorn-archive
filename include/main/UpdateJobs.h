#pragma once
// The jobs that update objects of the world: two ring queues of up to 1023 jobs (each target picks one of them) under
// one lock, run by the world update and by whoever waits for a target. Names are guesses.
#include "util/SharedHandle.h"

// an object that can be updated as a job
class JobTarget {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Run(u64 flag, f64 time);  // +0x30
    virtual void Unk38();
    virtual void Unk40();
    virtual void Unk48();
    virtual void Unk50();
    virtual void Unk58();
    virtual void Unk60();
    virtual void Unk68();
    virtual void Unk70();
    virtual void Unk78();
    virtual void Unk80();
    virtual void Unk88();
    virtual void Unk90();
    virtual void Unk98();
    virtual void UnkA0();
    virtual void UnkA8();
    virtual void UnkB0();
    virtual void UnkB8();
    virtual void Command0(bool on);  // +0xC0
    virtual void Command1();         // +0xC8

    enum Flags { kRunsAsJob = 0x40 };

    u8 _008[0xCD - 0x008];
    u8 mFlags;   // 0xCD
    u8 _0CE[0x178 - 0x0CE];
    u8 mBusy;    // 0x178, atomic: a job of the target is queued or runs
    u8 mSecond;  // 0x179, the target uses the second queue
};

struct UpdateJob;
struct DoneObj {};

// a member function called when a job is done; with mInline set the bound object is the delegate itself
struct JobDone {
    JobDone() : mObj(nullptr), mFn(nullptr), mInline(nullptr) {}
    JobDone(const JobDone& other) : mObj(other.mObj), mFn(other.mFn), mInline(other.mInline) {
        if (mInline)
            mObj = (DoneObj*)this;
    }
    JobDone& operator=(const JobDone& other) {
        if (this != &other) {
            mObj = other.mObj;
            mFn = other.mFn;
            mInline = other.mInline;
            if (mInline)
                mObj = (DoneObj*)this;
        }
        return *this;
    }

    void Call(UpdateJob* job) {
        if (mObj || mFn || mInline)
            (mObj->*mFn)(job);
    }

    DoneObj* mObj;                         // 0x00
    void (DoneObj::*mFn)(UpdateJob* job);  // 0x08
    void* mInline;                         // 0x18
};

struct UpdateJob {
    static void* operator new(size_t, void* where) { return where; }
    UpdateJob() : mTime(0), mTarget(nullptr), mFlag(0) {}
    UpdateJob(f64 time, JobTarget* target, u8 flag) : mTime(time), mTarget(target), mFlag(flag) {}

    f64 mTime;           // 0x00
    JobTarget* mTarget;  // 0x08
    u8 mFlag;            // 0x10
    JobDone mDone;       // 0x18
};
SIZE_ASSERT(UpdateJob, 0x38);

struct UpdateJobQueue {
    static const u32 kSize = 0x400;

    UpdateJobQueue() {
        Write() = 0;
        Read() = 0;
    }
    ~UpdateJobQueue() {
        while (!Empty())
            Pop();
    }

    // the indices are read and written anew every time
    volatile u32& Write() { return mWrite; }
    volatile u32& Read() { return mRead; }
    bool Empty() { return Read() == Write(); }
    UpdateJob* At(u32 i) { return (UpdateJob*)mJobs + i; }
    void Pop() {
        u32 unused = Read();  // read twice in the original
        (void)unused;
        Read() = (Read() + 1) & (kSize - 1);
    }
    void Take(UpdateJob& job) {
        job = *At(Read());
        Pop();
    }
    void Push(const UpdateJob& job) {
        new (At(Write())) UpdateJob(job);
        Write() = (Write() + 1) & (kSize - 1);
    }

    alignas(8) u8 mJobs[kSize * sizeof(UpdateJob)];  // 0x0000, raw: a new queue does not touch it
    u32 mWrite;                                      // 0xE000
    u32 mRead;                                       // 0xE004
};
SIZE_ASSERT(UpdateJobQueue, 0xE008);

struct PointerArray {
    s32 mSize;      // 0x00
    s32 mCapacity;  // 0x04
    u64* mData;     // 0x08
};

// a set of objects: 0x400 inline, on the heap once more are needed
struct MemberSet {
    void Reserve(s64 n);  // src/main/RunJobs25C60.cpp
    void Clear() {
        mHeap.mSize = 0;
        mCount = 0;
        mInlineCount = 0;
    }

    s32 mCount;          // 0x0000
    u8 mOnHeap;          // 0x0004
    s32 mInlineCount;    // 0x0008
    u64 mInline[0x400];  // 0x0010
    PointerArray mHeap;  // 0x2010
    u64* mItems;         // 0x2020
};
SIZE_ASSERT(MemberSet, 0x2028);

struct UpdateJobSystem {
    // jobs that are queued or run
    s32* PendingOf(JobTarget* target) { return target->mSecond ? &mPendingSecond : &mPending; }
    UpdateJobQueue* QueueOf(bool second) { return second ? &mSecondQueue : &mQueue; }

    u8 _00[0x28];
    bool mEnabled;                // 0x28
    s32 mPending;                 // 0x2C, atomic: jobs of first-queue targets
    s32 mPendingSecond;           // 0x30
    SpinLock mReleaseLock;        // 0x34
    u8 _3C[0x40 - 0x3C];
    u8 mWakeJob[0x7C - 0x40];     // 0x40, a JobBase
    s32 mWorkerState;             // 0x7C, atomic: 2 = sleeping
    UpdateJobQueue mQueue;        // 0x80
    UpdateJobQueue mSecondQueue;  // 0xE088
    MemberSet mReleases;          // 0x1C090, what FlushReleases (src/util/FlushReleases27BA80.cpp) releases first
    MemberSet mLateReleases;      // 0x1E0B8, and after that
    SpinLock mRemovedLock;        // 0x200E0
    MemberSet mRemoved;           // 0x200E8, objects that go to mReleases at the end of RunWorldJobs
};
OFFSET_ASSERT(UpdateJobSystem, mReleases, 0x1C090);
OFFSET_ASSERT(UpdateJobSystem, mRemoved, 0x200E8);

extern UpdateJobSystem* gUpdateJobs __asm__("g_7101852310");  // 0x7101852310
// the lock of the queues, a SpinLock whose halves are addressed one by one (LockShutdownState, 0x710022FBC8)
extern s32 gUpdateJobLock __asm__("g_710185230C");       // 0x710185230C
extern s32 gUpdateJobSpinCount __asm__("g_7101852308");  // 0x7101852308

static inline bool TryLock(s32* lock) {
    s32 expected = 0;
    return __atomic_compare_exchange_n(lock, &expected, 1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
}

[[gnu::always_inline]] static inline void LockUpdateJobs() {
    if (TryLock(&gUpdateJobLock))
        return;
    s32 spins = 0;
    for (;;) {
        s32 limit = gUpdateJobSpinCount;
        if (limit == 0) {
            if ((u32)spins >= 10000)
                nn::os::YieldThread();
        } else if (spins < (limit >> 2)) {
        } else if (spins < (limit >> 1)) {
            __builtin_arm_yield();
        } else if (spins < limit) {
            nn::os::YieldThread();
        } else {
            nn::os::SleepThread(nn::TimeSpan{1000000});
        }
        if (TryLock(&gUpdateJobLock))
            return;
        spins++;
    }
}

static inline void UnlockUpdateJobs() {
    __atomic_store_n(&gUpdateJobLock, 0, __ATOMIC_RELEASE);
}

// runs a job that was taken out of its queue
[[gnu::always_inline]] static inline void RunUpdateJob(UpdateJob* job) {
    job->mTarget->Run(job->mFlag, job->mTime);
    __atomic_fetch_sub(gUpdateJobs->PendingOf(job->mTarget), 1, __ATOMIC_ACQ_REL);
    job->mDone.Call(job);
    __atomic_store_n(&job->mTarget->mBusy, 0, __ATOMIC_RELEASE);
}
