#pragma once
// A growing array in the game's own memory, for code that spells out what happens to it: reserving, copying and freeing
// is written where it is used, because the profile markers only act there. Lists that are only read use it as well;
// nothing tells there whether the capacity is really kept. Names are guesses.
#include "types.h"

template <typename T>
struct HeapArray {
    T* begin() const { return mData; }
    T* end() const { return mData + mCount; }
    template <typename U = T>
    U& operator[](s64 i) const {
        return mData[i];
    }

    s32 mCount;     // 0x00
    s32 mCapacity;  // 0x04
    T* mData;       // 0x08
};
