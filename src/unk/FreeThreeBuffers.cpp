// Frees three heap buffers of a big object (at 0xBC8, 0x960 and 0x38, in that order). Names are guesses.
#include "util/Heap.h"

struct ThreeBufferOwner {
    u8 mUnk00[0x38];
    void* mBuffer38;
    u8 mUnk40[0x960 - 0x40];
    void* mBuffer960;
    u8 mUnk968[0xBC8 - 0x968];
    void* mBufferBC8;
};

void FreeThreeBuffers(ThreeBufferOwner* obj);  // 0x710026E7E4

// 0x710026E7E4
void FreeThreeBuffers(ThreeBufferOwner* obj) {
    if (obj->mBufferBC8)
        HeapFree(obj->mBufferBC8);  // warm 300
    if (obj->mBuffer960)
        HeapFree(obj->mBuffer960);  // warm 300
    if (obj->mBuffer38)
        HeapFree(obj->mBuffer38);  // warm 300
}
