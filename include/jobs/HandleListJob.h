#pragma once
// A job with a list of job handles, and its growing list. Names are guesses.
#include "jobs/Job.h"

void Free(void* ptr);  // 0x7100002A38

// heap vector of job handles
struct JobHandleVector {
    static JobHandle* Allocate(u64 cap) {
        u64 size = cap * sizeof(JobHandle);
        return size ? (JobHandle*)operator new[](size, "NA(0)", nullptr) : nullptr;
    }
    static void Release(JobHandle* data) { Free(data); }

    [[gnu::noinline]] void Reserve(u64 cap);  // 0x710010A2F0

    s32 mCount;        // 0x00
    s32 mCapacity;     // 0x04
    JobHandle* mData;  // 0x08
};

// vtable address point 0x71017751C8
class HandleListJob : public JobBase {
public:
    HandleListJob(s32 unk3C, u32 reserve);  // 0x710010A280
    void Prepare() override;  // key function: the vtable is not emitted here

    s32 mUnk3C;                // 0x3C, in JobBase's tail padding
    s32 mUnk40;                // 0x40
    JobHandleVector mHandles;  // 0x48, the jobs it depends on
    s32 mUnk58;                // 0x58
    u64 mUnk60[8];             // 0x60
};
OFFSET_ASSERT(HandleListJob, mHandles, 0x48);

// a reference to such a job (the layout of JobHandle)
struct HandleListJobRef {
    SharedControl* mControl;
    HandleListJob* mJob;
};

// Makes the job of self wait for dependency.
void AddDependency(HandleListJobRef* self, const JobHandle* dependency) __asm__("fn_7100090500");  // 0x7100090500
