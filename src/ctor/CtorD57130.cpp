// Destroys a range of owned job pointers (each slot is cleared, the job freed through its heap).
// Names are guesses.
#include "jobs/Job.h"
#include "util/Heap.h"

void DestroyNvnBackedObject(JobBase* job) __asm__("_ZN15NvnBackedObjectD1Ev");  // 0x710050785C

void DestroyJobPtrRangeD57130(JobBase** begin, JobBase** end) __asm__("Fn_7100D57130");

// 0x7100D57130
void DestroyJobPtrRangeD57130(JobBase** begin, JobBase** end) {  // hot 100
#pragma nounroll
    for (; begin != end; ++begin) {  // hot
        if (JobBase* job = *begin) {
            *begin = nullptr;  // cold
            DestroyNvnBackedObject(job);  // cold
            Allocator* owner = gHeapRegions.owners[((uintptr_t)job - gHeapRegions.base) >> 20];  // cold
            owner = owner ? owner : gDefaultAllocator;  // cold
            if (owner)  // cold
                owner->Free(job);  // cold
        }
    }
}
