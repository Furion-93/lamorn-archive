// The out-of-line destructor of SoundSmallBuffer (src/audio/AudioSoundStates.cpp). Names are guesses.
#include "util/Heap.h"

struct SoundSmallBuffer {
    [[gnu::always_inline]] ~SoundSmallBuffer() {
        if (mData == mHeap)
            mData = mInline;
        else if (mHeap)
            HeapFree(mHeap);
    }
    u8 mInline[8];   // 0x00
    void* mData;     // 0x08
    u64 unk10;
    void* mHeap;     // 0x18
};
// left unnamed: auto thunks call it
void DestroySoundSmallBuffer(SoundSmallBuffer* buffer) __asm__("Fn_710029F348");

// 0x710029F348
void DestroySoundSmallBuffer(SoundSmallBuffer* buffer) {
    void* heap = buffer->mHeap;
    if (buffer->mData == heap)
        buffer->mData = buffer->mInline;  // warm 100
    else if (heap)  // warm
        HeapFree(heap);  // warm
}
