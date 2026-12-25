// Move constructor of three (count, capacity, data) buffers plus a word; the sources are cleared.
// Names are guesses.
#include "types.h"

struct BufferDA4EEC {
    u32 mCount;
    u32 mCapacity;
    void* mData;

    BufferDA4EEC(BufferDA4EEC&& o) : mCount(o.mCount), mCapacity(o.mCapacity), mData(o.mData) {
        o.mCount = 0;
        o.mCapacity = 0;
        o.mData = nullptr;
    }
};

struct TripleDA4EEC {
    BufferDA4EEC mA;  // 0x00
    BufferDA4EEC mB;  // 0x10
    BufferDA4EEC mC;  // 0x20
    u32 mUnk30;       // 0x30

    TripleDA4EEC(TripleDA4EEC&& o);  // 0x7100DA4EEC
};

// 0x7100DA4EEC
TripleDA4EEC::TripleDA4EEC(TripleDA4EEC&& o)
    : mA(static_cast<BufferDA4EEC&&>(o.mA)), mB(static_cast<BufferDA4EEC&&>(o.mB)),
      mC(static_cast<BufferDA4EEC&&>(o.mC)), mUnk30(o.mUnk30) {}
