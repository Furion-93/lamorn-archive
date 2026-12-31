// Allocation from a lock-guarded HeapImpl for blocks up to 4 KiB, falling back to AllocTagged.
// Names are guesses.
#include "main/Startup.h"
#include "memory/Alloc.h"
#include "util/Mutex.h"
#include "util/Opaque.h"

struct LockedHeap866D0 {
    HeapImpl* mImpl;           // 0x00
    nn::os::MutexType mMutex;  // 0x08

    void* Alloc(size_t size, size_t align);  // 0x71000866D0
};

// m: the prologue register copies are scheduled differently.
// 0x71000866D0
void* LockedHeap866D0::Alloc(size_t size, size_t align) {  // hot
    nn::os::MutexType* mutex = &mMutex;
    CallLockMutex(mutex);
    if (size <= 0x1000) {
        void* p = mImpl->Alloc(size, align);  // warm 10
        CallUnlockMutex(mutex);                   // warm 10
        if (p)  // warm 10
            return p;  // warm 10
    } else {
        CallUnlockMutex(mutex);
    }
    return AllocTagged(size, kAllocAligned, 1, align, "NA(0)", "uint8");
}
