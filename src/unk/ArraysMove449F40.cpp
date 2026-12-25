// Move constructor of an object with three {count, capacity, data} arrays between two u32 fields; the
// source arrays are left empty. Names are guesses.
#include "types.h"

struct MovArray449F40 {
    s32 mCount;
    s32 mCapacity;
    void* mData;

    MovArray449F40(MovArray449F40&& o) : mCount(o.mCount), mCapacity(o.mCapacity), mData(o.mData) {
        o.mCount = 0;
        o.mCapacity = 0;
        o.mData = nullptr;
    }
};

struct ArrayTriple449F40 {
    u32 mUnk00;
    MovArray449F40 mA;  // 0x08
    MovArray449F40 mB;  // 0x18
    MovArray449F40 mC;  // 0x28
    u32 mUnk38;         // 0x38

    ArrayTriple449F40(ArrayTriple449F40&& o);  // 0x7100449F40
};

// 0x7100449F40
ArrayTriple449F40::ArrayTriple449F40(ArrayTriple449F40&& o)
    : mUnk00(o.mUnk00), mA(static_cast<MovArray449F40&&>(o.mA)), mB(static_cast<MovArray449F40&&>(o.mB)),
      mC(static_cast<MovArray449F40&&>(o.mC)), mUnk38(o.mUnk38) {}
