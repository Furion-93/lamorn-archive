// Drains the world job queues: runs the queued jobs of the queues picked by `queues` (bit 0: the
// first, bit 1: the second) until they are empty, waits for the jobs that other threads still run,
// then, under the system's two set locks, merges the objects registered in the pending set into the
// active set (each one is told so through three virtual calls first) and clears the pending set.
// Callers: WorldUpdateTaskA/B. Same job system as RunJobsOf22F6C0.cpp. Names are guesses.
// Status M: same size, the lock loops laid out differently (as LockShutdownState). equiv with hand-made
// states (tools/synth/RunWorldJobs25C60.py, --real --no-step-in --max-insns 300000): REAL-EQUAL 95 %/94 %;
// --mutate 20: 15 different, 2 inconclusive (lock state at a stub), 3 not caught (a store the next path
// repeats, the 10000-spin threshold, an unexecuted call).
#include "main/UpdateJobs.h"

void ReserveHeap(PointerArray* vec, s64 n) __asm__("fn_7100042EC4");    // 0x7100042EC4
void PushHeap(PointerArray* vec, const u64* value) __asm__("Fn_7100042C90");  // 0x7100042C90

// SpinLock::Lock without the block weights of util/SharedHandle.h
[[gnu::always_inline]] static inline void Lock(SpinLock& lock) {
    for (s32 i = 0; !TryLock(&lock.mLocked); i++) {
        s32 n = lock.mSpinCount;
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

// an object registered with the world (only the three notifications are known)
class Member {
public:
    void Notify0() { (*(void (***)(Member*))this)[0x1C8 / 8](this); }
    void Notify1() { (*(void (***)(Member*))this)[0x1E0 / 8](this); }
    void Notify2() { (*(void (***)(Member*))this)[0x1D0 / 8](this); }
};

MemberSet* Insert(MemberSet* set, const u64* member) __asm__("Fn_7100042A80");  // 0x7100042A80

inline void MemberSet::Reserve(s64 n) {
    if (!mOnHeap && (u64)n > 0x400) {
        mOnHeap = 1;
        ReserveHeap(&mHeap, n);
        for (s32 i = 0; i < mInlineCount; i++)
            PushHeap(&mHeap, &mInline[i]);
        mItems = mHeap.mData;
    }
    if (mOnHeap) {
        ReserveHeap(&mHeap, n);
        mItems = mHeap.mData;
    }
}

void RunWorldJobs(u32 queues) __asm__("_Z17RunWorldJobs25C60j");  // 0x7100025C60

// 0x7100025C60
void RunWorldJobs(u32 queues) {
    UpdateJob job;
    for (;;) {
        LockUpdateJobs();
        UpdateJobSystem* system = gUpdateJobs;
        UpdateJobQueue* from;
        if ((queues & 1) && !system->mQueue.Empty())
            from = &system->mQueue;
        else if ((queues & 2) && !system->mSecondQueue.Empty())
            from = &system->mSecondQueue;
        else
            break;
        from->Take(job);
        UnlockUpdateJobs();

        RunUpdateJob(&job);
    }
    UnlockUpdateJobs();

    if (queues & 1) {
        while (__atomic_load_n(&gUpdateJobs->mPending, __ATOMIC_ACQUIRE))
            nn::os::YieldThread();
    }
    if (queues & 2) {
        while (__atomic_load_n(&gUpdateJobs->mPendingSecond, __ATOMIC_ACQUIRE))
            nn::os::YieldThread();
    }

    Lock(gUpdateJobs->mRemovedLock);
    Lock(gUpdateJobs->mReleaseLock);
    UpdateJobSystem* system = gUpdateJobs;
    system->mReleases.Reserve((s64)system->mReleases.mCount + system->mRemoved.mCount);
    MemberSet* pending = &gUpdateJobs->mRemoved;
    for (u64 *it = pending->mItems, *end = it + pending->mCount; it != end; ++it) {
        u64 member = *it;
        Member* m = (Member*)member;
        m->Notify0();
        m->Notify1();
        m->Notify2();
        Insert(&gUpdateJobs->mReleases, &member);
    }
    system = gUpdateJobs;
    system->mRemoved.Clear();
    system->mReleaseLock.Unlock();
    system->mRemovedLock.Unlock();
}
