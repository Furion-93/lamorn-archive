// Move constructor of an object with three {count, capacity, data} arrays between two u32 fields; the
// source arrays are left empty. Names are guesses.
#include "types.h"

struct MovArray {
    s32 mCount;
    s32 mCapacity;
    void* mData;

    MovArray(MovArray&& o) : mCount(o.mCount), mCapacity(o.mCapacity), mData(o.mData) {
        o.mCount = 0;
        o.mCapacity = 0;
        o.mData = nullptr;
    }
};

struct ArrayTriple449F40 {
    u32 mUnk00;
    MovArray mA;  // 0x08
    MovArray mB;  // 0x18
    MovArray mC;  // 0x28
    u32 mUnk38;   // 0x38

    ArrayTriple449F40(ArrayTriple449F40&& o);  // 0x7100449F40
};

// 0x7100449F40
ArrayTriple449F40::ArrayTriple449F40(ArrayTriple449F40&& o)
    : mUnk00(o.mUnk00), mA(static_cast<MovArray&&>(o.mA)), mB(static_cast<MovArray&&>(o.mB)),
      mC(static_cast<MovArray&&>(o.mC)), mUnk38(o.mUnk38) {}
