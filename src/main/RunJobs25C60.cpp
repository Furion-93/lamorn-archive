// Drains the world job queues: runs the queued jobs of the queues picked by `queues` (bit 0: the
// first, bit 1: the second) until they are empty, waits for the jobs that other threads still run,
// then, under the system's two set locks, merges the objects registered in the pending set into the
// active set (each one is told so through three virtual calls first) and clears the pending set.
// Callers: WorldUpdateTaskA/B. Same job system as RunJobsOf22F6C0.cpp. Names are guesses.
// Status M: same size, the lock loops laid out differently (as LockShutdownState). equiv with hand-made
// states (tools/synth/RunWorldJobs25C60.py, --real --no-step-in --max-insns 300000): REAL-EQUAL 95 %/94 %;
// --mutate 20: 15 different, 2 inconclusive (lock state at a stub), 3 not caught (a store the next path
// repeats, the 10000-spin threshold, an unexecuted call).
#include "types.h"

namespace nn {
struct TimeSpan {
    s64 nanoseconds;
};
namespace os {
void YieldThread();
void SleepThread(TimeSpan time);
}  // namespace os
}  // namespace nn

class JobTarget25C60 {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Run(bool flag, f64 time);  // 0x30

    u8 _008[0x178 - 0x008];
    u8 mBusy;      // 0x178, atomic: a job of the target runs
    u8 mSecond;    // 0x179, the target uses the second queue
};

struct DoneObj25C60 {};

// a member-function delegate; with mInline set the bound object is the delegate itself
struct Done25C60 {
    DoneObj25C60* mObj;                                // 0x18
    void (DoneObj25C60::*mFn)(struct Job25C60* job);  // 0x20
    void* mInline;                                     // 0x30

    Done25C60() : mObj(nullptr), mFn(nullptr), mInline(nullptr) {}
    Done25C60& operator=(const Done25C60& o) {
        if (this != &o) {
            mObj = o.mObj;
            mFn = o.mFn;
            mInline = o.mInline;
            if (mInline)
                mObj = (DoneObj25C60*)this;
        }
        return *this;
    }
};

struct Job25C60 {
    f64 mTime;                 // 0x00
    JobTarget25C60* mTarget;   // 0x08
    bool mFlag;                // 0x10
    Done25C60 mDone;           // 0x18

    Job25C60() : mTime(0), mTarget(nullptr), mFlag(false) {}
};
static_assert(sizeof(Job25C60) == 0x38);

struct JobQueue25C60 {
    Job25C60 mJobs[0x400];  // 0x0000
    volatile u32 mWrite;    // 0xE000
    volatile u32 mRead;     // 0xE004

    bool Empty() const { return mRead == mWrite; }
    void Pop(Job25C60& job) {
        job = mJobs[mRead];
        (void)mRead;
        mRead = (mRead + 1) & 0x3FF;
    }
};
static_assert(sizeof(JobQueue25C60) == 0xE008);

// spin lock with an adaptive back-off: spin, then `yield`, then YieldThread, then sleep 1 ms
struct SpinLock25C60 {
    bool TryLock() {
        s32 expected = 0;
        return __atomic_compare_exchange_n(&mLocked, &expected, 1, true, __ATOMIC_ACQ_REL,
                                           __ATOMIC_ACQUIRE);
    }
    void Lock() {
        for (s32 i = 0; !TryLock(); i++) {
            s32 n = mSpinCount;
            if (n == 0) {
                if ((u32)i >= 10000)
                    nn::os::YieldThread();
            } else if (i < (n >> 2)) {
            } else if (i < (n >> 1)) {
                __builtin_arm_yield();
            } else if (i < n) {
                nn::os::YieldThread();
            } else {
                nn::os::SleepThread({1000000});
            }
        }
    }
    void Unlock() { __atomic_store_n(&mLocked, 0, __ATOMIC_RELEASE); }

    s32 mSpinCount;  // 0x00
    s32 mLocked;     // 0x04
};

struct Vec25C60 {
    s32 mSize;      // 0x00
    s32 mCapacity;  // 0x04
    u64* mData;     // 0x08
};
void Reserve25C60(Vec25C60* vec, s64 n) __asm__("fn_7100042EC4");    // 0x7100042EC4
void Push25C60(Vec25C60* vec, const u64* value) __asm__("Fn_7100042C90");  // 0x7100042C90

// an object registered with the world (only the three notifications are known)
class Member25C60 {
public:
    void Notify0() { (*(void (***)(Member25C60*))this)[0x1C8 / 8](this); }
    void Notify1() { (*(void (***)(Member25C60*))this)[0x1E0 / 8](this); }
    void Notify2() { (*(void (***)(Member25C60*))this)[0x1D0 / 8](this); }
};

// a set of objects: 0x400 inline, on the heap once more are needed
struct MemberSet25C60 {
    s32 mCount;            // 0x0000
    u8 mOnHeap;            // 0x0004
    s32 mInlineCount;      // 0x0008
    u64 mInline[0x400];    // 0x0010
    Vec25C60 mHeap;        // 0x2010
    u64* mItems;           // 0x2020

    void Reserve(s64 n) {
        if (!mOnHeap && (u64)n > 0x400) {
            mOnHeap = 1;
            Reserve25C60(&mHeap, n);
            for (s32 i = 0; i < mInlineCount; i++)
                Push25C60(&mHeap, &mInline[i]);
            mItems = mHeap.mData;
        }
        if (mOnHeap) {
            Reserve25C60(&mHeap, n);
            mItems = mHeap.mData;
        }
    }
    void Clear() {
        mHeap.mSize = 0;
        mCount = 0;
        mInlineCount = 0;
    }
};
static_assert(sizeof(MemberSet25C60) == 0x2028);

MemberSet25C60* Insert25C60(MemberSet25C60* set, const u64* member) __asm__("Fn_7100042A80");  // 0x7100042A80

struct JobSystem25C60 {
    u8 _00[0x2C];
    s32 mPending;               // 0x2C, atomic: jobs of first-queue targets
    s32 mPendingSecond;         // 0x30
    SpinLock25C60 mActiveLock;  // 0x34
    u8 _3C[0x80 - 0x3C];
    JobQueue25C60 mQueue;        // 0x80
    JobQueue25C60 mSecondQueue;  // 0xE088
    MemberSet25C60 mActive;     // 0x1C090
    MemberSet25C60 mOther;      // 0x1E0B8
    SpinLock25C60 mPendingLock;  // 0x200E0
    MemberSet25C60 mPending2;   // 0x200E8
};
static_assert(__builtin_offsetof(JobSystem25C60, mActive) == 0x1C090);
static_assert(__builtin_offsetof(JobSystem25C60, mPending2) == 0x200E8);

extern JobSystem25C60* gJobSystem25C60 __asm__("g_7101852310");
extern s32 gJobLock25C60 __asm__("g_710185230C");
extern s32 gSpinLimit25C60 __asm__("g_7101852308");

static inline bool TryLock25C60(s32* lock) {
    s32 expected = 0;
    return __atomic_compare_exchange_n(lock, &expected, 1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
}

// LockShutdownState, inlined
[[gnu::always_inline]] static inline void Lock25C60() {
    if (TryLock25C60(&gJobLock25C60))
        return;
    s32 spins = 0;
    for (;;) {
        s32 limit = gSpinLimit25C60;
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
        if (TryLock25C60(&gJobLock25C60))
            return;
        spins++;
    }
}

void RunWorldJobs25C60(u32 queues);  // 0x7100025C60

// 0x7100025C60
void RunWorldJobs25C60(u32 queues) {
    Job25C60 job;
    for (;;) {
        Lock25C60();
        JobSystem25C60* sys = gJobSystem25C60;
        JobQueue25C60* from;
        if ((queues & 1) && !sys->mQueue.Empty())
            from = &sys->mQueue;
        else if ((queues & 2) && !sys->mSecondQueue.Empty())
            from = &sys->mSecondQueue;
        else
            break;
        from->Pop(job);
        __atomic_store_n(&gJobLock25C60, 0, __ATOMIC_RELEASE);

        job.mTarget->Run(job.mFlag, job.mTime);
        sys = gJobSystem25C60;
        s32* pending = job.mTarget->mSecond ? &sys->mPendingSecond : &sys->mPending;
        __atomic_fetch_sub(pending, 1, __ATOMIC_ACQ_REL);
        Done25C60& d = job.mDone;
        if (d.mObj || d.mFn || d.mInline)
            (d.mObj->*d.mFn)(&job);
        __atomic_store_n(&job.mTarget->mBusy, 0, __ATOMIC_RELEASE);
    }
    __atomic_store_n(&gJobLock25C60, 0, __ATOMIC_RELEASE);

    if (queues & 1) {
        while (__atomic_load_n(&gJobSystem25C60->mPending, __ATOMIC_ACQUIRE))
            nn::os::YieldThread();
    }
    if (queues & 2) {
        while (__atomic_load_n(&gJobSystem25C60->mPendingSecond, __ATOMIC_ACQUIRE))
            nn::os::YieldThread();
    }

    gJobSystem25C60->mPendingLock.Lock();
    gJobSystem25C60->mActiveLock.Lock();
    JobSystem25C60* sys = gJobSystem25C60;
    sys->mActive.Reserve((s64)sys->mActive.mCount + sys->mPending2.mCount);
    MemberSet25C60* pending = &gJobSystem25C60->mPending2;
    for (u64 *it = pending->mItems, *end = it + pending->mCount; it != end; ++it) {
        u64 member = *it;
        Member25C60* m = (Member25C60*)member;
        m->Notify0();
        m->Notify1();
        m->Notify2();
        Insert25C60(&gJobSystem25C60->mActive, &member);
    }
    sys = gJobSystem25C60;
    sys->mPending2.Clear();
    sys->mActiveLock.Unlock();
    sys->mPendingLock.Unlock();
}
