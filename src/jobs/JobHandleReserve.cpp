// The job with a list of job handles and the growing of that list (jobs/HandleListJob.h). Names are guesses.
#include "jobs/HandleListJob.h"
#include "util/VectorInsert.h"

// 0x710010A2F0
void JobHandleVector::Reserve(u64 cap) {
    ReserveElements<JobHandle>(this, cap);
}

// Status m: the zeroing stores are scheduled differently.
// 0x710010A280
HandleListJob::HandleListJob(s32 unk3C, u32 reserve)
    : JobBase(3, 0, 0), mUnk3C(unk3C), mUnk40(0), mHandles{}, mUnk58(0), mUnk60{} {
    mHandles.Reserve(reserve);
}
