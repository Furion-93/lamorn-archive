// The destructor body of a job that owns a heap buffer at +0x80. The original stores no vtable
// pointer before running the JobBase part, so it is written as a plain function;
// the heap free is spelled out (util/Heap.h) for the branch weights. Names are guesses.
#include "jobs/Job.h"
#include "util/Heap.h"

// the base-object destructor symbol (an explicit ~JobBase() call names the complete-object one)
void DestroyJobBase(JobBase* job) __asm__("_ZN7JobBaseD2Ev");  // 0x710050785C

class HeapBufferJobE80508 : public JobBase {
public:
    void Destroy();  // 0x7100E80508

    u8 unk40[0x40];
    void* mBuffer;  // 0x80
};

// 0x7100E80508
void HeapBufferJobE80508::Destroy() {
    void* ptr = mBuffer;  // hot
    if (ptr) {
        Allocator* owner = gHeapRegions.owners[((uintptr_t)ptr - gHeapRegions.base) >> 20];  // warm 500
        if (!owner)  // warm 500
            owner = gDefaultAllocator;  // warm 100
        if (owner)  // warm 500
            owner->Free(ptr);  // warm 500
    }
    DestroyJobBase(this);
}
