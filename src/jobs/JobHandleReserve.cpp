// Reserve of a heap vector of JobHandles. Names are guesses.
#include "jobs/Job.h"
#include "util/VectorInsert.h"

void Free(void* ptr);  // 0x7100002A38

struct JobHandleVector {
    s32 mCount;          // 0x00
    s32 mCapacity;       // 0x04
    JobHandle* mData;    // 0x08

    static JobHandle* Allocate(u64 cap) {
        u64 size = cap * sizeof(JobHandle);
        return size ? (JobHandle*)operator new[](size, "NA(0)", nullptr) : nullptr;
    }
    static void Release(JobHandle* data) { Free(data); }

    [[gnu::noinline]] void Reserve(u64 cap);  // 0x710010A2F0
};

// 0x710010A2F0
void JobHandleVector::Reserve(u64 cap) {
    ReserveElements<JobHandle>(this, cap);
}

// a job (vtable address point 0x71017751C8) with a list of job handles reserved up front
class HandleListJob : public JobBase {
public:
    HandleListJob(s32 unk3C, u32 reserve);  // 0x710010A280
    void Prepare() override;  // key function: the vtable is not emitted here

    s32 mUnk3C;                // 0x3C, in JobBase's tail padding
    s32 mUnk40;                // 0x40
    JobHandleVector mHandles;  // 0x48
    s32 mUnk58;                // 0x58
    u64 mUnk60[8];             // 0x60
};

// Status m: the zeroing stores are scheduled differently.
// 0x710010A280
HandleListJob::HandleListJob(s32 unk3C, u32 reserve)
    : JobBase(3, 0, 0), mUnk3C(unk3C), mUnk40(0), mHandles{}, mUnk58(0), mUnk60{} {
    mHandles.Reserve(reserve);
}
