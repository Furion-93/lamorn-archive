// Frees the heap buffers of a large object when it owns them (mOwnsBuffers); the callers
// (0x7101220ACC, 0x71012255C8, 0x7101225DC0) are still open. Near match: the original copies this to
// x19 up front, clang keeps it in x0 and saves it only around the cold frees. Names are guesses.
#include "shapes/HeapFreeCold.h"

struct BufferSet {
    void FreeBuffers() __asm__("_ZN16BufferSet1229A6411FreeBuffersEv");  // 0x7101229A64

    u8 _0000[0x240 - 0x0];
    void* mBuffer0;  // 0x240
    u8 _0248[0xB68 - 0x248];
    void* mBuffer1;  // 0xB68
    u8 _0B70[0xDD0 - 0xB70];
    void* mBuffer2;  // 0xDD0
    u8 _0DD8[0xE20 - 0xDD8];
    void* mBuffer3;  // 0xE20
    u8 _0E28[0x1748 - 0xE28];
    void* mBuffer4;  // 0x1748
    u8 _1750[0x19B0 - 0x1750];
    void* mBuffer5;  // 0x19B0
    u8 _19B8[0x1A00 - 0x19B8];
    void* mBuffer6;  // 0x1A00
    u8 _1A08[0x2328 - 0x1A08];
    void* mBuffer7;  // 0x2328
    u8 _2330[0x2590 - 0x2330];
    void* mBuffer8;  // 0x2590
    u8 _2598[0x25A8 - 0x2598];
    bool mOwnsBuffers;  // 0x25A8
};

// 0x7101229A64
void BufferSet::FreeBuffers() {  // hot
    if (!mOwnsBuffers)
        return;
    if (void* p = mBuffer8)  // warm
        HeapFreeNonNull(p);  // cold
    if (void* p = mBuffer7)  // warm
        HeapFreeNonNull(p);  // cold
    if (void* p = mBuffer6)  // warm
        HeapFreeNonNull(p);  // cold
    if (void* p = mBuffer5)  // warm
        HeapFreeNonNull(p);  // cold
    if (void* p = mBuffer4)  // warm
        HeapFreeNonNull(p);  // cold
    if (void* p = mBuffer3)  // warm
        HeapFreeNonNull(p);  // cold
    if (void* p = mBuffer2)  // warm
        HeapFreeNonNull(p);  // cold
    if (void* p = mBuffer1)  // warm
        HeapFreeNonNull(p);  // cold
    if (void* p = mBuffer0)  // warm
        HeapFreeNonNull(p);  // cold
}
