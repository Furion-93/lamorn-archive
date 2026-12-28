// Destroys a range of owned job pointers (each slot is cleared, the job freed through its heap).
// Names are guesses.
#include "jobs/Job.h"
#include "util/Heap.h"

void Fn_71002105D8(JobBase* job) __asm__("Fn_71002105D8");  // --- 0x710050785C

void DestroyJobPtrRange498BA0(JobBase** begin, JobBase** end) __asm__("_Z10Init498BA0P9Obj498BA0mf");

// 0x7100498BA0
void DestroyJobPtrRange498BA0(JobBase** begin, JobBase** end) {  // hot
    // 0x10 per element; only the pointer at the start of each is released
#pragma nounroll
    for (; begin != end; begin += 2) {
        if (JobBase* job = *begin) {
            *begin = nullptr;
            Fn_71002105D8(job);
            Allocator* owner = gHeapRegions.owners[((uintptr_t)job - gHeapRegions.base) >> 20];
            owner = owner ? owner : gDefaultAllocator;
            if (owner)
                owner->Free(job);
        }
    }
}
