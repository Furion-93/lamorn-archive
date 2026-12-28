// Moves a range of 0x28-byte items holding two {count, capacity, data} vectors into uninitialized
// storage (the sources are left empty), one item per recursion. Names are guesses.
#include "types.h"

struct Vec {
    s32 mCount;
    s32 mCapacity;
    void* mData;
};

struct Item {
    Vec mFirst;   // 0x00
    Vec mSecond;  // 0x10
    u64 mUnk20;
};

void MoveItems(Item* first, Item* last, Item* dst)
    __asm__("_Z15MoveItems6C40D0P10Item6C40D0S0_S0_");  // 0x71006C40D0

// M: clang turns the tail recursion into a loop (musttail, an alias or an asm label do not keep it).
// 0x71006C40D0
void MoveItems(Item* first, Item* last, Item* dst) {
    if (first == last)  // cold
        return;
    dst->mFirst.mCount = first->mFirst.mCount;
    dst->mFirst.mCapacity = first->mFirst.mCapacity;
    dst->mFirst.mData = first->mFirst.mData;
    first->mFirst.mCount = 0;
    first->mFirst.mCapacity = 0;
    first->mFirst.mData = nullptr;
    dst->mSecond.mCount = first->mSecond.mCount;
    dst->mSecond.mCapacity = first->mSecond.mCapacity;
    dst->mSecond.mData = first->mSecond.mData;
    first->mSecond.mCount = 0;
    first->mSecond.mCapacity = 0;
    first->mSecond.mData = nullptr;
    MoveItems(first + 1, last, dst + 1);
}
