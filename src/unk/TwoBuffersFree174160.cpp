// Frees two heap buffers (+0x40, then +0x30) through their owning heaps. Names are guesses.
#include "util/FreeToHeap.h"

struct TwoBuffers {
    u8 _0[0x30];
    void* mFirst;   // 0x30
    u8 _38[8];
    void* mSecond;  // 0x40

    void FreeBuffers() __asm__("_ZN16TwoBuffers17416011FreeBuffersEv");  // 0x7100174160
};

// 0x7100174160
void TwoBuffers::FreeBuffers() {
    if (void* p = mSecond)  // hot
        FreeToHeapSel(p);  // warm 450
    if (void* p = mFirst)
        FreeToHeapSel(p);  // warm 450
}
