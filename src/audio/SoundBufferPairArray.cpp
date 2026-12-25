// A heap array of 0xA8-byte entries holding two optional small buffers (engaged flags behind them);
// destroying it releases the engaged buffers, last member first, then the array. Names are guesses.
#include "util/Heap.h"

struct SoundSmallBuffer;
void DestroySoundSmallBuffer(SoundSmallBuffer* buffer) __asm__("Fn_710029F348");  // 0x710029F348

struct OptionalSoundBuffer {
    u8 mBuffer[0x38];  // 0x00, a SoundSmallBuffer first
    u8 mEngaged;       // 0x38
};

struct SoundBufferPair {
    u8 mUnk00[0x28];
    alignas(8) OptionalSoundBuffer mA;  // 0x28
    alignas(8) OptionalSoundBuffer mB;  // 0x68
};
static_assert(sizeof(SoundBufferPair) == 0xA8);

struct SoundBufferPairArray {
    u8 mUnk00[0x28];
    s32 mCount;               // 0x28
    SoundBufferPair* mData;   // 0x30
};

void DestroySoundBufferPairs(SoundBufferPairArray* a);  // 0x7100664090

// m: register choice in the loop (the original keeps the array in x19 from the start)
// 0x7100664090
void DestroySoundBufferPairs(SoundBufferPairArray* a) {  // hot
    SoundBufferPair* data = a->mData;
    if (a->mCount != 0) {
#pragma nounroll
        for (SoundBufferPair *it = data, *end = data + a->mCount; it != end; ++it) {  // warm 100
            if (it->mB.mEngaged)  // warm 100
                DestroySoundSmallBuffer((SoundSmallBuffer*)it->mB.mBuffer);  // warm 999
            if (it->mA.mEngaged)  // warm 100
                DestroySoundSmallBuffer((SoundSmallBuffer*)it->mA.mBuffer);  // warm 999
        }
        data = a->mData;  // warm 100
    }
    if (!data)
        return;
    Allocator* owner = gHeapRegions.owners[((uintptr_t)data - gHeapRegions.base) >> 20];  // warm 100
    owner = owner ? owner : gDefaultAllocator;  // warm 100
    if (owner)  // warm 100
        owner->Free(data);  // warm 100
}
