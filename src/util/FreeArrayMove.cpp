// Move assignment of a {count, capacity, data} array whose buffer is released with Free (14 identical
// copies in the binary). Names are guesses.
#include "types.h"

void Free(void* ptr);  // 0x7100002A38

struct FreeArray {
    u32 mCount;     // 0x00
    u32 mCapacity;  // 0x04
    void* mData;    // 0x08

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
struct MovableArray21A0FC {
    u32 mCount;     // 0x00
    u32 mCapacity;  // 0x04
    void* mData;    // 0x08

    MovableArray21A0FC(MovableArray21A0FC&& o) : mCount(o.mCount), mCapacity(o.mCapacity), mData(o.mData) {
        o.mCount = 0;
        o.mCapacity = 0;
        o.mData = nullptr;
    }
};

struct ArrayBundle21A0FC {
    MovableArray21A0FC mArrays[5];

    ArrayBundle21A0FC(ArrayBundle21A0FC&& o);  // 0x710021A0FC
};

// 0x710021A0FC
ArrayBundle21A0FC::ArrayBundle21A0FC(ArrayBundle21A0FC&& o)
    : mArrays{static_cast<MovableArray21A0FC&&>(o.mArrays[0]), static_cast<MovableArray21A0FC&&>(o.mArrays[1]),
              static_cast<MovableArray21A0FC&&>(o.mArrays[2]), static_cast<MovableArray21A0FC&&>(o.mArrays[3]),
              static_cast<MovableArray21A0FC&&>(o.mArrays[4])} {}
