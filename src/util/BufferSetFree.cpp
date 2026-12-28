// Frees the heap buffers of a large object when it owns them (flag at +0x25A8); the callers
// (0x7101220ACC, 0x71012255C8, 0x7101225DC0) are still open. Near match: the original copies this to
// x19 up front, clang keeps it in x0 and saves it only around the cold frees. Names are guesses.
#include "shapes/HeapFreeCold.h"

struct BufferSet {
    void FreeBuffers() __asm__("_ZN16BufferSet1229A6411FreeBuffersEv");  // 0x7101229A64
    void* At(int offset) { return *(void**)((u8*)this + offset); }
};

// 0x7101229A64
void BufferSet::FreeBuffers() {  // hot
    if (!*((u8*)this + 0x25A8))
        return;
    if (void* p = At(0x2590))  // warm
        HeapFreeNonNull(p);  // cold
    if (void* p = At(0x2328))  // warm
        HeapFreeNonNull(p);  // cold
    if (void* p = At(0x1A00))  // warm
        HeapFreeNonNull(p);  // cold
    if (void* p = At(0x19B0))  // warm
        HeapFreeNonNull(p);  // cold
    if (void* p = At(0x1748))  // warm
        HeapFreeNonNull(p);  // cold
    if (void* p = At(0xE20))  // warm
        HeapFreeNonNull(p);  // cold
    if (void* p = At(0xDD0))  // warm
        HeapFreeNonNull(p);  // cold
    if (void* p = At(0xB68))  // warm
        HeapFreeNonNull(p);  // cold
    if (void* p = At(0x240))  // warm
        HeapFreeNonNull(p);  // cold
}
