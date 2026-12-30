// Move constructor of an object with three {count, capacity, data} arrays between two u32 fields; the
// source arrays are left empty. Names are guesses.
#include "types.h"
#include "util/OwnedHeapArray.h"

struct ArrayTriple449F40 {
    u32 mUnk00;
    MovedArray mA;  // 0x08
    MovedArray mB;  // 0x18
    MovedArray mC;  // 0x28
    u32 mUnk38;   // 0x38

    ArrayTriple449F40(ArrayTriple449F40&& o);  // 0x7100449F40
};

// 0x7100449F40
ArrayTriple449F40::ArrayTriple449F40(ArrayTriple449F40&& o)
    : mUnk00(o.mUnk00), mA(static_cast<MovedArray&&>(o.mA)), mB(static_cast<MovedArray&&>(o.mB)),
      mC(static_cast<MovedArray&&>(o.mC)), mUnk38(o.mUnk38) {}
