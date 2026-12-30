// Move assignment of a {count, capacity, data} array whose buffer is released with Free (14 identical
// copies in the binary). Names are guesses.
#include "memory/Alloc.h"
#include "types.h"
#include "util/OwnedHeapArray.h"

struct FreeArray : HeapArray<void> {
    FreeArray& MoveFrom(FreeArray&& other);  // 0x710028ACD8
};

// 0x710028ACD8
FreeArray& FreeArray::MoveFrom(FreeArray&& other) {
    if (this != &other) {
        mCount = 0;
        Free(mData);
        mCount = other.mCount;
        mCapacity = other.mCapacity;
        mData = other.mData;
        other.mCount = 0;
        other.mCapacity = 0;
        other.mData = nullptr;
    }
    return *this;
}

// --- move constructor of five such arrays
struct ArrayBundle21A0FC {
    MovedArray mArrays[5];

    ArrayBundle21A0FC(ArrayBundle21A0FC&& o);  // 0x710021A0FC
};

// 0x710021A0FC
ArrayBundle21A0FC::ArrayBundle21A0FC(ArrayBundle21A0FC&& o)
    : mArrays{static_cast<MovedArray&&>(o.mArrays[0]), static_cast<MovedArray&&>(o.mArrays[1]),
              static_cast<MovedArray&&>(o.mArrays[2]), static_cast<MovedArray&&>(o.mArrays[3]),
              static_cast<MovedArray&&>(o.mArrays[4])} {}
