// Move constructor of three {count, capacity, data} buffers; the source is left empty.
// Names are guesses.
#include "types.h"

struct Buffer {
    s32 mCount;     // 0x00
    s32 mCapacity;  // 0x04
    void* mData;    // 0x08

    Buffer(Buffer&& o) : mCount(o.mCount), mCapacity(o.mCapacity), mData(o.mData) {
        o.mCount = 0;
        o.mCapacity = 0;
        o.mData = nullptr;
    }
};

struct TripleDA4614 {
    Buffer mA;  // 0x00
    Buffer mB;  // 0x10
    Buffer mC;  // 0x20

    TripleDA4614(TripleDA4614&& o);  // 0x7100DA4614
};

// 0x7100DA4614
TripleDA4614::TripleDA4614(TripleDA4614&& o)
    : mA(static_cast<Buffer&&>(o.mA)), mB(static_cast<Buffer&&>(o.mB)), mC(static_cast<Buffer&&>(o.mC)) {}
