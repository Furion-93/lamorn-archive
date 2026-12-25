// Move constructor of three {count, capacity, data} buffers; the source is left empty.
// Names are guesses.
#include "types.h"

struct BufferDA4614 {
    s32 mCount;     // 0x00
    s32 mCapacity;  // 0x04
    void* mData;    // 0x08

    BufferDA4614(BufferDA4614&& o) : mCount(o.mCount), mCapacity(o.mCapacity), mData(o.mData) {
        o.mCount = 0;
        o.mCapacity = 0;
        o.mData = nullptr;
    }
};

struct TripleDA4614 {
    BufferDA4614 mA;  // 0x00
    BufferDA4614 mB;  // 0x10
    BufferDA4614 mC;  // 0x20

    TripleDA4614(TripleDA4614&& o);  // 0x7100DA4614
};

// 0x7100DA4614
TripleDA4614::TripleDA4614(TripleDA4614&& o) : mA(static_cast<BufferDA4614&&>(o.mA)), mB(static_cast<BufferDA4614&&>(o.mB)), mC(static_cast<BufferDA4614&&>(o.mC)) {}
