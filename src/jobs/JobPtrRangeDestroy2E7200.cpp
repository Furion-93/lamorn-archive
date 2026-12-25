// Destroys a range of owned job pointers (each slot is cleared, the job freed through its heap).
// Names are guesses.
#include "jobs/Job.h"
#include "util/Heap.h"

void DestroyJobBase2E7200(JobBase* job) __asm__("_ZN7JobBaseD2Ev");  // --- 0x710050785C

void DestroyJobPtrRange2E7200(JobBase** begin, JobBase** end);  // 0x71002E7200

// 0x71002E7200
void DestroyJobPtrRange2E7200(JobBase** begin, JobBase** end) {  // hot 10000
#pragma nounroll
    for (; begin != end; ++begin) {  // hot
        if (JobBase* job = *begin) {
            *begin = nullptr;  // warm 500
            DestroyJobBase2E7200(job);  // warm 500
            Allocator* owner = gHeapRegions.owners[((uintptr_t)job - gHeapRegions.base) >> 20];  // warm 500
            owner = owner ? owner : gDefaultAllocator;  // warm 500
            if (owner)  // warm 500
                owner->Free(job);  // warm 500
        }
    }
}
