#pragma once
// A growing array in the game's own memory, for code that spells out what happens to it: reserving, copying and freeing
// is written where it is used, because the profile markers only act there. Names are guesses.
#include "types.h"

template <typename T>
struct HeapArray {
    s32 mCount;     // 0x00
    s32 mCapacity;  // 0x04
    T* mData;       // 0x08
};
