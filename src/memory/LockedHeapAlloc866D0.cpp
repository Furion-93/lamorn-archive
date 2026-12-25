// Allocation from a lock-guarded HeapImpl for blocks up to 4 KiB, falling back to AllocTagged.
// Names are guesses.
#include "main/Startup.h"
#include "memory/Alloc.h"
#include "util/Opaque.h"

void LockGuarded1E49CC(void* lock) __asm__("Fn_710008676C");    // 0x710008676C
void UnlockGuarded1E49CC(void* lock) __asm__("Fn_7100086770");  // 0x7100086770

struct LockedHeap866D0 {
    HeapImpl* mImpl;  // 0x00
    u8 mLock[8];      // 0x08

    void* Alloc(size_t size, size_t align);  // 0x71000866D0
};

// m: the prologue register copies are scheduled differently.
// 0x71000866D0
void* LockedHeap866D0::Alloc(size_t size, size_t align) {  // hot
    u8* lock = mLock;
    LockGuarded1E49CC(lock);
    if (size <= 0x1000) {
        void* p = mImpl->Alloc(size, align);  // warm 10
        UnlockGuarded1E49CC(lock);  // warm 10
        if (p)  // warm 10
            return p;  // warm 10
    } else {
        UnlockGuarded1E49CC(lock);
    }
    return AllocTagged(size, 2, 1, align, "NA(0)", "uint8");
}
