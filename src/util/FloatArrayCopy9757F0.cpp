// Copy constructor of a float array (count, capacity, data; the copy gets a buffer of the same
// capacity from AllocTagged, "uint8") followed by a word. Names are guesses.
#include "memory/Alloc.h"

struct FloatArray9757F0 {
    s32 mCount;     // 0x00
    s32 mCapacity;  // 0x04
    f32* mData;     // 0x08

    FloatArray9757F0(const FloatArray9757F0& o)
        : mCount(o.mCount), mCapacity(o.mCapacity), mData(nullptr) {
        if (o.mCount == 0)  // count 1000
            if (o.mCapacity == 0)  // count 1000
                return;
        f32* data;
        if (mCapacity)
            data = (f32*)AllocTagged((u64)(s64)mCapacity * sizeof(f32), 2, 1, 8, "NA(0)", "uint8");
        else
            data = nullptr;  // cold
        mData = data;
        const f32* src = o.mData;
#pragma nounroll
        for (s64 n = mCount; n != 0; n--)
            *data++ = *src++;
    }
};

struct Curve9757F0 {
    FloatArray9757F0 mValues;  // 0x00
    u32 mMode;                 // 0x10

    Curve9757F0(const Curve9757F0& o);  // 0x71009757F0
};

// M: the original ors count with capacity in the other operand order (as in Pair16ArrayCopy78BC88)
// 0x71009757F0
Curve9757F0::Curve9757F0(const Curve9757F0& o)
    : mValues(o.mValues),  // inline FloatArray9757F0
      mMode(o.mMode) {}
