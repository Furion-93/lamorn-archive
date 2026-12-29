// Graphics allocation callbacks on the tagged heap. Names are guesses.
#include "memory/Alloc.h"
#include "memory/ThreadAlloc.h"

void* GraphicsReallocate(void* ptr, size_t size, void* user);  // 0x71000ABA00

// 0x71000ABA00
void* GraphicsReallocate(void* ptr, size_t size, void* user) {
    AllocFlagsScope scope(0x100);
    return ReallocTagged(ptr, size, kAllocAligned, 1, 8, "NA(0)", nullptr);
}
