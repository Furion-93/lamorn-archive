// Frees the three heap buffers of an object (the one at +0x20 is cleared first). Names are guesses.
#include "util/Atomic.h"
#include "util/FreeToHeap.h"

struct Buffers {
    u8 unk00[8];
    void* mBufferA;  // 0x08
    u8 unk10[8];
    void* mBufferB;  // 0x18
    void* mBufferC;  // 0x20

    void FreeBuffers() __asm__("_ZN13Buffers4B984011FreeBuffersEv");  // 0x71004B9840
};

// 0x71004B9840
void Buffers::FreeBuffers() {  // hot
    if (void* c = mBufferC) {
        StoreRelaxed(&mBufferC, nullptr);
        FreeToHeapSel(c);
    }
    if (void* b = mBufferB)  // warm 10
        FreeToHeapSel(b);  // warm 10
    if (void* a = mBufferA)  // warm 10
        FreeToHeapSel(a);  // warm 10
}
