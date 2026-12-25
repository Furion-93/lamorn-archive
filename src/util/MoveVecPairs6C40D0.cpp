// Moves a range of 0x28-byte items holding two {count, capacity, data} vectors into uninitialized
// storage (the sources are left empty), one item per recursion. Names are guesses.
#include "types.h"

struct Vec6C40D0 {
    s32 mCount;
    s32 mCapacity;
    void* mData;
};

struct Item6C40D0 {
    Vec6C40D0 mFirst;   // 0x00
    Vec6C40D0 mSecond;  // 0x10
    u64 mUnk20;
};

void MoveItems6C40D0(Item6C40D0* first, Item6C40D0* last, Item6C40D0* dst);  // 0x71006C40D0

// M: clang turns the tail recursion into a loop (musttail, an alias or an asm label do not keep it).
// 0x71006C40D0
void MoveItems6C40D0(Item6C40D0* first, Item6C40D0* last, Item6C40D0* dst) {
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
    MoveItems6C40D0(first + 1, last, dst + 1);
}
