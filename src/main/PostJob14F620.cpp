// Runs a target's update now or queues it as a job: a target that runs asynchronously (kRunsAsJob) first gets the
// commands buffered for it (a ring of 8 bytes: 0 = vfunc 0xC0(false), 1 = vfunc 0xC8). While the job system is
// enabled and the target is not busy, the update goes into one of the two job queues (the one the target picks),
// unless that queue is full; a sleeping worker (state 2) is woken by pushing the system's wake-up job. Same job
// system as RunJobsOf22F6C0.cpp. Callers: 9. Names are guesses.
#include "main/UpdateJobs.h"

extern void** gJobQueue;  // 0x710182C830

void PushJob(void* queue, void* job) __asm__("Fn_71000C1350");  // 0x71000C1350

// queues the update unless the queue is full; true when there is nothing left to do (it is queued now or was already)
[[gnu::always_inline]] static inline bool Queue(JobTarget* target, const u8& flag, f64 time) {
    if (__atomic_load_n(&target->mBusy, __ATOMIC_ACQUIRE) & 1)
        return true;
    bool second = target->mSecond;
    LockUpdateJobs();
    UpdateJobQueue* queue = gUpdateJobs->QueueOf(second);
    bool full = ((queue->mWrite + 1) & (UpdateJobQueue::kSize - 1)) == queue->mRead;
    UnlockUpdateJobs();
    if (full)
        return false;
    __atomic_store_n(&target->mBusy, 1, __ATOMIC_RELEASE);
    __atomic_fetch_add(gUpdateJobs->PendingOf(target), 1, __ATOMIC_ACQ_REL);
    second = target->mSecond;
    LockUpdateJobs();
    queue = gUpdateJobs->QueueOf(second);
    new (queue->At(queue->mWrite)) UpdateJob(time, target, flag);
    queue->mWrite = (queue->mWrite + 1) & (UpdateJobQueue::kSize - 1);
    UnlockUpdateJobs();
    UpdateJobSystem* system = gUpdateJobs;
    if (__atomic_load_n(&system->mWorkerState, __ATOMIC_ACQUIRE) == UpdateJobSystem::kWorkerSleeps) {
        __atomic_store_n(&system->mWorkerState, 0, __ATOMIC_RELEASE);
        PushJob(*gJobQueue, system->mWakeJob);
    }
    return true;
}

struct Poster14F620 {
    JobTarget* mTarget;   // 0x00
    u8 mCommands[8];      // 0x08
    volatile u32 mWrite;  // 0x10
    volatile u32 mRead;   // 0x14

    void Post(u8 flag, f64 time);  // 0x710014F620
};

// 0x710014F620
void Poster14F620::Post(u8 flag, f64 time) {
    JobTarget* t = mTarget;
    if (t->mFlags & JobTarget::kRunsAsJob) {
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
        if (gUpdateJobs->mEnabled && (t->mFlags & JobTarget::kRunsAsJob)) {
            if (Queue(t, flag, time))
                return;
        }
    }
    t->Run(flag, time);
}

void PostJob19AD30(JobTarget* t, const u8& flag, f64 time)
    __asm__("_Z13PostJob19AD30P15JobTarget14F620RKhd");

// Same as Poster14F620::Post for a bare target (no command ring): the flag comes by reference. Status M:
// equiv REAL-EQUAL with tools/synth/PostJob19AD30.py, 74 % / 82 % (the rest: the lock held at the second
// lock, which needs another thread).
// 0x710019AD30
void PostJob19AD30(JobTarget* t, const u8& flag, f64 time) {
    if (!t)
        return;
    if (gUpdateJobs->mEnabled && (t->mFlags & JobTarget::kRunsAsJob)) {
        if (Queue(t, flag, time))
            return;
    }
    t->Run(flag, time);
}
