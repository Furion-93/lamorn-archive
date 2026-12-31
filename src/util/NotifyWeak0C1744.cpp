// NotifyParents (jobs/Job.h): each parent that is still alive is locked into a strong handle for the call and released
// after it. Names are guesses.
#include "jobs/Job.h"
#include "util/HandleSteps.h"

// 0x71000C1744
void NotifyParents(JobBase* self, JobQueue* queue) {
    if (s64 n = self->mParents.mCount) {
        for (JobWeakHandle *it = self->mParents.mData, *end = it + n; it != end; ++it) {
            HandleRef target = LockWeakRef((const WeakHandle&)*it);  // inline LockWeakRef
            if (target.mObject)
                ((JobBase*)target.mObject)->ChildDone(queue);
            ReleaseHandle(&target);  // inline ReleaseHandle
        }
    }
}
