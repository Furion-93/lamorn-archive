// Status M (tools/synth/JobGroupNotifyB7B3A0.py: REAL-EQUAL 87 %, 16/17 breaks caught; the mExtra part of
// the empty-callback test is untested: with only mExtra set the original calls a null function). Block
// layout differs (the inlined weak-list loop is M in NotifyWaiters too).
// A job group (vtable 0x71017830A8 / 0x7101783120, Execute at +0x20): its Notify (+0x30)
// is called with the JobQueue each time one of its child jobs is done. In the running state (1) it
// queues the next child (sequential mode 1) until all mChildren have reported; then it calls the
// completion callback and, unless dependencies must run first (state 2, Fn_71001506B8), marks itself
// done (3) and notifies its waiters (NotifyWaiters inline). In state 2 it counts the finished
// dependencies and notifies the waiters after the last one. Names are guesses.
#include "jobs/Job.h"
#include "render/RenderDevice.h"

namespace nn::os {
void SignalEvent(EventType* event);
}

struct JobGroupListener {
    virtual void V00();
    virtual void V08();
    virtual void V10();
    virtual void V18();
    virtual void V20();
    virtual void V28();
    virtual void Notify(JobQueue* queue);  // +0x30
};

struct JobGroupCallbackTarget;

// object + member function, plus a word that only counts for the emptiness check
struct JobGroupCallback {
    bool Empty() const { return mObj == nullptr && mFn == nullptr && mExtra == nullptr; }

    JobGroupCallbackTarget* mObj;           // 0x00
    void (JobGroupCallbackTarget::*mFn)();  // 0x08
    void* mExtra;                           // 0x18
};

class JobGroupB7B3A0 : public JobBase {
public:
    void Notify(JobQueue* queue);

    enum State { kRunning = 1, kWaitsForDeps = 2, kDone = 3 };

    s32 mMode;                     // 0x3C, 1 = children are queued one after the other
    s32 mState;                    // 0x40
    u8 _44[4];
    TJobArray<JobHandle> mChildren;  // 0x48
    u32 mNextChild;                // 0x58
    u8 _5C[4];
    JobGroupCallback mStart;       // 0x60
    JobGroupCallback mDone;        // 0x80
};
OFFSET_ASSERT(JobGroupB7B3A0, mChildren, 0x48);
OFFSET_ASSERT(JobGroupB7B3A0, mDone, 0x80);

void DeferJobGroup(JobGroupB7B3A0* self, JobQueue* queue) __asm__("Fn_71001506B8");
void NotifyWaiters(JobGroupB7B3A0* self, JobQueue* queue) __asm__("fn_71000C1744");

static inline void ReleaseStrong(SharedControl* c) {
    c->mLock.Lock();
    s32 strong = --c->mStrongCount;
    c->mLock.Unlock();
    if (strong == 0)
        c->DestroyObject();
    c->mLock.Lock();
    if (--c->mWeakCount == 0)
        delete c;
    else
        c->mLock.Unlock();
}

// 0x7100B7B3A0
void JobGroupB7B3A0::Notify(JobQueue* queue) { // hot
    s32 state = __atomic_load_n(&mState, __ATOMIC_ACQUIRE);
    if (state == kRunning) {
        u32 next = __atomic_add_fetch(&mNextChild, 1, __ATOMIC_RELEASE);
        if (next != (u32)mChildren.mCount) {
            if (mMode == 1) {
                JobBase* job = mChildren.mItems[next].mJob;
                while (!queue->mLanes.mLanes[job->mQueue].mLane->Push(job))
                    queue->RunOneJob((u8)(1ull << (u8)job->mQueue));  // cold
                nn::os::SignalEvent(&queue->mEvent.mEvent);
            }
            return;
        }
        if (!mDone.Empty())
            (mDone.mObj->*mDone.mFn)();
        if (mDeps.mCount != 0) {
            __atomic_store_n(&mState, kWaitsForDeps, __ATOMIC_RELEASE);
            DeferJobGroup(this, queue);
            return;
        }
        __atomic_store_n(&mState, kDone, __ATOMIC_RELEASE);
        if (s64 n = mWaiters.mCount) {
            for (JobWeakHandle *it = mWaiters.mItems, *end = it + n; it != end; ++it) {
                SharedControl* c = it->mControl;
                JobBase* obj = it->mJob;
                c->mLock.Lock();
                if (c->mStrongCount >= 1) {
                    c->mStrongCount++;
                    c->mWeakCount++;
                    c->mLock.Unlock();
                } else {
                    c->mLock.Unlock();
                    c = gNullSharedControl.Ref();  // cold
                    obj = nullptr;
                }
                if (obj)
                    ((JobGroupListener*)obj)->Notify(queue);
                ReleaseStrong(c);
            }
        }
    } else if (state == kWaitsForDeps) {
        s32 done = __atomic_add_fetch(&mDepsDone, 1, __ATOMIC_RELAXED);
        if (done == mDeps.mCount) {
            __atomic_store_n(&mState, kDone, __ATOMIC_RELEASE);
            NotifyWaiters(this, queue);
        }
    }
}
