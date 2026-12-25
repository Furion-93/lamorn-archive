// Runs a target's update now or queues it as a job: a target that runs asynchronously (flag 0x40 at
// +0xCD) first gets the commands buffered for it (a ring of 8 bytes: 0 = vfunc 0xC0(false),
// 1 = vfunc 0xC8). While the job system is enabled and the target is not busy, the update goes into
// one of the two job queues (the one the target picks), unless that queue is full; a sleeping worker
// (state 2) is woken by pushing the system's wake-up job. Same job system as RunJobsOf22F6C0.cpp.
// Callers: 9. Names are guesses.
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

class JobTarget14F620 {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Run(u64 flag, f64 time);  // 0x30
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
    virtual void Command0(bool on);  // 0xC0
    virtual void Command1();         // 0xC8

    u8 _008[0xCD - 0x008];
    u8 mFlags;     // 0xCD, 0x40: runs as a job
    u8 _0CE[0x178 - 0x0CE];
    u8 mBusy;      // 0x178, atomic: a job of the target runs
    u8 mSecond;    // 0x179, the target uses the second queue
};

struct Done14F620 {
    void* mObj;   // 0x18
    u64 mFn[2];   // 0x20
    void* mInline;  // 0x30

    Done14F620() : mObj(nullptr), mFn{0, 0}, mInline(nullptr) {}
};

struct Job14F620 {
    f64 mTime;                  // 0x00
    JobTarget14F620* mTarget;   // 0x08
    u8 mFlag;                   // 0x10
    Done14F620 mDone;           // 0x18

    Job14F620(f64 time, JobTarget14F620* target, u8 flag)
        : mTime(time), mTarget(target), mFlag(flag) {}
};
static_assert(sizeof(Job14F620) == 0x38);

struct JobQueue14F620 {
    Job14F620 mJobs[0x400];  // 0x0000
    u32 mWrite;              // 0xE000
    u32 mRead;               // 0xE004
};
static_assert(sizeof(JobQueue14F620) == 0xE008);

struct JobSystem14F620 {
    u8 _00[0x28];
    bool mEnabled;       // 0x28
    u8 _29[0x2C - 0x29];
    s32 mPending;        // 0x2C, atomic: jobs of first-queue targets
    s32 mPendingSecond;  // 0x30
    u8 _34[0x40 - 0x34];
    u8 mWakeJob[0x7C - 0x40];  // 0x40
    s32 mWorkerState;    // 0x7C, atomic: 2 = sleeping
    JobQueue14F620 mQueue;        // 0x80
    JobQueue14F620 mSecondQueue;  // 0xE088
};

extern JobSystem14F620* gJobSystem14F620 __asm__("g_7101852310");
extern s32 gJobLock14F620 __asm__("g_710185230C");
extern s32 gSpinLimit14F620 __asm__("g_7101852308");
extern void** gJobQueue14F620;  // 0x710182C830

void PushJob14F620(void* queue, void* job) __asm__("Fn_71000C1350");  // 0x71000C1350

static inline bool TryLock14F620(s32* lock) {
    s32 expected = 0;
    return __atomic_compare_exchange_n(lock, &expected, 1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
}

// LockShutdownState, inlined
[[gnu::always_inline]] static inline void Lock14F620() {
    if (TryLock14F620(&gJobLock14F620))
        return;
    s32 spins = 0;
    for (;;) {
        s32 limit = gSpinLimit14F620;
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
        if (TryLock14F620(&gJobLock14F620))
            return;
        spins++;
    }
}

static inline void Unlock14F620() {
    __atomic_store_n(&gJobLock14F620, 0, __ATOMIC_RELEASE);
}

static inline JobQueue14F620* QueueOf14F620(bool second) {
    return second ? &gJobSystem14F620->mSecondQueue : &gJobSystem14F620->mQueue;
}

struct Poster14F620 {
    JobTarget14F620* mTarget;  // 0x00
    u8 mCommands[8];           // 0x08
    volatile u32 mWrite;       // 0x10
    volatile u32 mRead;        // 0x14

    void Post(u8 flag, f64 time);  // 0x710014F620
};

// 0x710014F620
void Poster14F620::Post(u8 flag, f64 time) {
    JobTarget14F620* t = mTarget;
    if (t->mFlags & 0x40) {
        if (mRead != mWrite) {
            do {
                u8 c = mCommands[mRead];
                (void)mRead;
                mRead = (mRead + 1) & 7;
                if (c == 0)
                    mTarget->Command0(false);
                else if (c == 1)
                    mTarget->Command1();
            } while (mRead != mWrite);
            t = mTarget;
            if (!t)
                return;
        }
        if (gJobSystem14F620->mEnabled && (t->mFlags & 0x40)) {
            if (__atomic_load_n(&t->mBusy, __ATOMIC_ACQUIRE) & 1)
                return;
            bool second = t->mSecond;
            Lock14F620();
            JobQueue14F620* q = QueueOf14F620(second);
            bool full = ((q->mWrite + 1) & 0x3FF) == q->mRead;
            Unlock14F620();
            if (!full) {
                __atomic_store_n(&t->mBusy, 1, __ATOMIC_RELEASE);
                JobSystem14F620* sys = gJobSystem14F620;
                __atomic_fetch_add(t->mSecond ? &sys->mPendingSecond : &sys->mPending, 1,
                                   __ATOMIC_ACQ_REL);
                second = t->mSecond;
                Lock14F620();
                q = QueueOf14F620(second);
                new (&q->mJobs[q->mWrite]) Job14F620(time, t, flag);
                q->mWrite = (q->mWrite + 1) & 0x3FF;
                Unlock14F620();
                sys = gJobSystem14F620;
                if (__atomic_load_n(&sys->mWorkerState, __ATOMIC_ACQUIRE) == 2) {
                    __atomic_store_n(&sys->mWorkerState, 0, __ATOMIC_RELEASE);
                    PushJob14F620(*gJobQueue14F620, sys->mWakeJob);
                }
                return;
            }
        }
    }
    t->Run(flag, time);
}

// Same as Poster14F620::Post for a bare target (no command ring): the flag comes by reference. Status M:
// equiv REAL-EQUAL with tools/synth/PostJob19AD30.py, 74 % / 82 % (the rest: the lock held at the second
// lock, which needs another thread).
// 0x710019AD30
void PostJob19AD30(JobTarget14F620* t, const u8& flag, f64 time) {
    if (!t)
        return;
    if (gJobSystem14F620->mEnabled && (t->mFlags & 0x40)) {
        if (__atomic_load_n(&t->mBusy, __ATOMIC_ACQUIRE) & 1)
            return;
        bool second = t->mSecond;
        Lock14F620();
        JobQueue14F620* q = QueueOf14F620(second);
        bool full = ((q->mWrite + 1) & 0x3FF) == q->mRead;
        Unlock14F620();
        if (!full) {
            __atomic_store_n(&t->mBusy, 1, __ATOMIC_RELEASE);
            JobSystem14F620* sys = gJobSystem14F620;
            __atomic_fetch_add(t->mSecond ? &sys->mPendingSecond : &sys->mPending, 1,
                               __ATOMIC_ACQ_REL);
            second = t->mSecond;
            Lock14F620();
            q = QueueOf14F620(second);
            new (&q->mJobs[q->mWrite]) Job14F620(time, t, flag);
            q->mWrite = (q->mWrite + 1) & 0x3FF;
            Unlock14F620();
            sys = gJobSystem14F620;
            if (__atomic_load_n(&sys->mWorkerState, __ATOMIC_ACQUIRE) == 2) {
                __atomic_store_n(&sys->mWorkerState, 0, __ATOMIC_RELEASE);
                PushJob14F620(*gJobQueue14F620, sys->mWakeJob);
            }
            return;
        }
    }
    t->Run(flag, time);
}
