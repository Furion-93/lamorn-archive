// The job group and the growing of its list of children (jobs/HandleListJob.h). Names are guesses.
#include "jobs/HandleListJob.h"
#include "util/VectorInsert.h"

// 0x710010A2F0
void JobHandleVector::Reserve(u64 cap) {
    ReserveElements<JobHandle>(this, cap);
}

// 0x710010A280
HandleListJob::HandleListJob(s32 mode, u32 numChildren)
    : JobBase(3, 0, 0), mMode(mode), mState(0), mChildren{}, mNumChildrenDone(0) {
    mChildren.Reserve(numChildren);
}
