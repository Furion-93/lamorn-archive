// The out-of-line destructor of SoundSmallBuffer (src/audio/AudioSoundStates.cpp). Names are guesses.
#include "audio/SoundSmallBuffer.h"
#include "util/Heap.h"

// 0x710029F348
void DestroySoundSmallBuffer(SoundSmallBuffer* buffer) {
    void* heap = buffer->mHeap;
    if (buffer->mData == heap)
        buffer->mData = buffer->mInline;  // warm 100
    else if (heap)  // warm
        HeapFree(heap);  // warm
}
