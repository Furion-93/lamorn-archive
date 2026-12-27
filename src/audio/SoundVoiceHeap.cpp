// Resizing the heap part of a sound's voice indices. Names are guesses.
#include "util/Opaque.h"
#include "types.h"

// the heap part of the voice indices (Sound +0x30, see SoundVoiceAlloc.cpp)
struct SoundVoiceHeap {
    void Reserve(s64 capacity);        // 0x710058583C
    void Resize(s64 count, s32 fill);  // 0x71008D7884

    s32 mCount;
    s32 mCapacity;
    s32* mData;
};

// 0x71008D7884: new entries get `fill`
void SoundVoiceHeap::Resize(s64 count, s32 fill) {
    if (mCount == count)
        return;
    if ((u64)(s64)mCount < (u64)count) {
        Reserve(count);
        s64 n = Opaque(count - mCount);
        if (n > 0) {
            s32* it = mData + mCount;
#pragma nounroll
            do {
                *it++ = fill;
            } while (--n != 0);
        }
    }
    mCount = count;
}
