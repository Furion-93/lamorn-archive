// Status M (tools/synth/JobGroupNotifyB7B3A0.py: REAL-EQUAL 87 %, 16/17 breaks caught; the mPlain part of
// the empty-callback test is untested: with only mPlain set the original calls a null function). Block
// layout differs (the inlined weak-list loop is M in NotifyParents too).
// A child of the group (or, later, one of its continuations) is done. While the group runs, it submits the next child
// (one by one) until all have reported; then it calls mWhenDone and, unless it has continuations to submit first,
// marks itself done and tells its parents (NotifyParents inline). After that it counts the finished continuations and
// tells the parents after the last one. Names are guesses.
#include "jobs/HandleListJob.h"
#include "jobs/JobQueue.h"
#include "nn/os.h"
#include "util/Atomic.h"
#include "util/HandleSteps.h"

// 0x7100B7B3A0
void HandleListJob::ChildDone(JobQueue* queue) { // hot
    s32 state = LoadAcquire(&mState);
    if (state == kRunning) {
        u32 next = __atomic_add_fetch(&mNumChildrenDone, 1, __ATOMIC_RELEASE);
        if (next != (u32)mChildren.mCount) {
            if (mMode == kOneByOne) {
                JobBase* job = mChildren.mData[next].mJob;
                while (!queue->mLanes[job->mQueue].mLane->Push(job))
                    queue->RunOneJob((u8)(1ull << (u8)job->mQueue));  // cold
                nn::os::SignalEvent(&queue->mEvent.mEvent);
            }
            return;
        }
        if (mWhenDone)
            mWhenDone();
        if (mContinuations.mCount != 0) {
            StoreRelease(&mState, kWaitsForContinuations);
            SubmitContinuations(this, queue);
            return;
        }
        StoreRelease(&mState, kAllDone);
        if (s64 n = mParents.mCount) {
            for (JobWeakHandle *it = mParents.mData, *end = it + n; it != end; ++it) {
                HandleRef target = LockWeakRef((const WeakHandle&)*it);  // inline LockWeakRef
                if (target.mObject)
                    ((JobBase*)target.mObject)->ChildDone(queue);
                ReleaseHandle(&target);
            }
        }
    } else if (state == kWaitsForContinuations) {
        s32 done = __atomic_add_fetch(&mContinuationsDone, 1, __ATOMIC_RELAXED);
        if (done == mContinuations.mCount) {
            StoreRelease(&mState, kAllDone);
            NotifyParents(this, queue);
        }
    }
}
