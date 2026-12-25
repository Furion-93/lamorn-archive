// Runs the queued job of one target now: under the job lock, takes the first job of the target out of
// its queue (the target picks one of two), keeping the others in order, and runs it. Without one, while
// the target is still busy (a job of it runs on another thread), runs jobs of the other targets from
// the two queues until it is free. Returns how many jobs ran. Callers: 59. Names are guesses.
// Status M: tools/synth/RunJobsOf22F6C0.py, equiv.py --real --no-step-in --max-insns 200000: no difference (88 % /
// 86 %; the waiting for the lock is not covered, one note for the bytes behind the delegate passed to its function).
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

inline void* operator new(size_t, void* p) noexcept {
    return p;
}

class JobTarget22F6C0 {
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

struct DoneObj22F6C0 {};

// a member-function delegate; with mInline set the bound object is the delegate itself
struct Done22F6C0 {
    DoneObj22F6C0* mObj;                                // 0x18
    void (DoneObj22F6C0::*mFn)(struct Job22F6C0* job);  // 0x20
    void* mInline;                                      // 0x30

    Done22F6C0() : mObj(nullptr), mFn(nullptr), mInline(nullptr) {}
    Done22F6C0(const Done22F6C0& o) : mObj(o.mObj), mFn(o.mFn), mInline(o.mInline) {
        if (mInline)
            mObj = (DoneObj22F6C0*)this;
    }
    Done22F6C0& operator=(const Done22F6C0& o) {
        if (this != &o) {
            mObj = o.mObj;
            mFn = o.mFn;
            mInline = o.mInline;
            if (mInline)
                mObj = (DoneObj22F6C0*)this;
        }
        return *this;
    }
};

struct Job22F6C0 {
    f64 mTime;                  // 0x00
    JobTarget22F6C0* mTarget;   // 0x08
    bool mFlag;                 // 0x10
    Done22F6C0 mDone;           // 0x18

    Job22F6C0() : mTime(0), mTarget(nullptr), mFlag(false) {}
};
static_assert(sizeof(Job22F6C0) == 0x38);

struct JobQueue22F6C0 {
    alignas(8) u8 mJobs[0x400 * sizeof(Job22F6C0)];  // 0x0000, raw: a new queue does not touch it
    volatile u32 mWrite;                             // 0xE000
    volatile u32 mRead;                              // 0xE004

    JobQueue22F6C0() : mWrite(0), mRead(0) {}
    ~JobQueue22F6C0() {
        while (mRead != mWrite)
            Pop();
    }
    Job22F6C0* At(u32 i) { return (Job22F6C0*)mJobs + i; }
    void Pop() {
        (void)mRead;  // read twice in the original
        mRead = (mRead + 1) & 0x3FF;
    }
    void Push(const Job22F6C0& job) {
        new (At(mWrite)) Job22F6C0(job);
        mWrite = (mWrite + 1) & 0x3FF;
    }
};
static_assert(sizeof(JobQueue22F6C0) == 0xE008);

struct JobSystem22F6C0 {
    u8 _00[0x2C];
    s32 mPending;        // 0x2C, atomic: jobs of first-queue targets
    s32 mPendingSecond;  // 0x30
    u8 _34[0x80 - 0x34];
    JobQueue22F6C0 mQueue;        // 0x80
    JobQueue22F6C0 mSecondQueue;  // 0xE088
};

extern JobSystem22F6C0* gJobSystem22F6C0 __asm__("g_7101852310");
extern s32 gJobLock22F6C0 __asm__("g_710185230C");
extern s32 gSpinLimit22F6C0 __asm__("g_7101852308");

void LockJobs22F6C0() __asm__("_Z17LockShutdownStatev");  // 0x710022FBC8
u64 RunJob22F6C0(Job22F6C0* job) __asm__("_Z9Get22FB08P9Obj22FB08");  // 0x710022FB08
void Memcpy22F6C0(void* dst, const void* src, u64 size) __asm__("memcpy");

static inline bool TryLock22F6C0(s32* lock) {
    s32 expected = 0;
    return __atomic_compare_exchange_n(lock, &expected, 1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
}

// LockShutdownState, inlined
[[gnu::always_inline]] static inline void Lock22F6C0() {
    if (TryLock22F6C0(&gJobLock22F6C0))
        return;
    s32 spins = 0;
    for (;;) {
        s32 limit = gSpinLimit22F6C0;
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
        if (TryLock22F6C0(&gJobLock22F6C0))
            return;
        spins++;
    }
}

// Get22FB08, inlined
[[gnu::always_inline]] static inline void Run22F6C0(Job22F6C0* job) {
    job->mTarget->Run(job->mFlag, job->mTime);
    JobSystem22F6C0* sys = gJobSystem22F6C0;
    s32* pending = job->mTarget->mSecond ? &sys->mPendingSecond : &sys->mPending;
    __atomic_fetch_sub(pending, 1, __ATOMIC_ACQ_REL);
    Done22F6C0& d = job->mDone;
    if (d.mObj || d.mFn || d.mInline)
        (d.mObj->*d.mFn)(job);
    __atomic_store_n(&job->mTarget->mBusy, 0, __ATOMIC_RELEASE);
}

u32 RunJobsOf22F6C0(JobTarget22F6C0* target);  // 0x710022F6C0

// 0x710022F6C0
u32 RunJobsOf22F6C0(JobTarget22F6C0* target) {
    JobQueue22F6C0* q = target->mSecond ? &gJobSystem22F6C0->mSecondQueue : &gJobSystem22F6C0->mQueue;
    JobQueue22F6C0 keep;
    Job22F6C0 found;
    LockJobs22F6C0();
    while (q->mRead != q->mWrite) {
        Job22F6C0 job(*q->At(q->mRead));
        q->Pop();
        if (!found.mTarget && job.mTarget == target)
            found = job;
        else
            keep.Push(job);
    }
    Memcpy22F6C0(q, &keep, sizeof(keep));
    __atomic_store_n(&gJobLock22F6C0, 0, __ATOMIC_RELEASE);
    if (found.mTarget == target) {
        RunJob22F6C0(&found);
        return 1;
    }
    u32 ran = 0;
    while (__atomic_load_n(&target->mBusy, __ATOMIC_ACQUIRE) & 1) {
        Job22F6C0 job;
        Lock22F6C0();
        JobSystem22F6C0* sys = gJobSystem22F6C0;
        JobQueue22F6C0* from;
        if (sys->mQueue.mRead != sys->mQueue.mWrite)
            from = &sys->mQueue;
        else if (sys->mSecondQueue.mRead != sys->mSecondQueue.mWrite)
            from = &sys->mSecondQueue;
        else {
            __atomic_store_n(&gJobLock22F6C0, 0, __ATOMIC_RELEASE);
            continue;
        }
        job = *from->At(from->mRead);
        from->Pop();
        __atomic_store_n(&gJobLock22F6C0, 0, __ATOMIC_RELEASE);
        Run22F6C0(&job);
        ran++;
    }
    return ran;
}
