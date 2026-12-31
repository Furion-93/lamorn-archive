// JobBase::Finish as a plain function (FinishJob, jobs/Job.h). The parents are told as in NotifyWeak0C1744.cpp. Names
// are guesses.
#include "jobs/Job.h"
#include "util/Atomic.h"
#include "util/HandleSteps.h"

// 0x71001503C0
void FinishJob(JobBase* self, JobQueue* queue) {
    if (self->mContinuations.mCount != 0) {
        SubmitContinuations(self, queue);
        StoreRelease(&self->mDone, true);
        return;
    }
    StoreRelease(&self->mDone, true);
    if (s64 n = self->mParents.mCount) {
        for (JobWeakHandle *it = self->mParents.mData, *end = it + n; it != end; ++it) {
            HandleRef target = LockWeakRef((const WeakHandle&)*it);  // inline LockWeakRef
            if (target.mObject)
                ((JobBase*)target.mObject)->ChildDone(queue);
            ReleaseHandle(&target);  // inline ReleaseHandle
        }
    }
}
