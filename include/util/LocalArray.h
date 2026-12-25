#pragma once
// Array whose block may come from a bump allocation right behind the owner: mLast is the newest
// allocation; freeing that one only rewinds it. Layout from the destructor 0x7100211D40; names are
// guesses. The owners destroy it themselves (see src/util/SharedArrays.cpp).
#include "types.h"

template <typename T>
struct LocalArray {
    void* mStart;  // 0x00
    void* mLast;   // 0x08
    s32 mCount;    // 0x10
    T* mData;      // 0x18
};
