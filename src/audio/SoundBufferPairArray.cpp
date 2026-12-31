// A heap array of 0xA8-byte entries holding two optional curves (the flags that they are there behind them);
// destroying it destroys the curves that are there, last member first, then the array. Names are guesses.
#include "math/OwnedCurve.h"
#include "util/FreeToHeap.h"

struct OptionalCurve {
    KeyedCurve mCurve;  // 0x00
    u8 _30[8];
    u8 mHas;            // 0x38
};

struct SoundBufferPair {
    u8 mUnk00[0x28];
    alignas(8) OptionalCurve mA;  // 0x28
    alignas(8) OptionalCurve mB;  // 0x68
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
            if (it->mB.mHas)  // warm 100
                DestroyCurve(&it->mB.mCurve);  // warm 999
            if (it->mA.mHas)  // warm 100
                DestroyCurve(&it->mA.mCurve);  // warm 999
        }
        data = a->mData;  // warm 100
    }
    if (!data)
        return;
    FreeToHeapSel(data);  // warm 100
}
