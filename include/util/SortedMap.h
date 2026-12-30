#pragma once
// Sorted keys with the values in an array of their own, at the same index. Names are guesses.
#include "types.h"

template <typename Value, typename Key = u32>
struct SortedMap {
    s32 mCount;       // 0x00
    u8 _04[4];
    Key* mKeys;       // 0x08
    s32 mValueCount;  // 0x10, same as mCount
    u8 _14[4];
    Value* mValues;   // 0x18
};
SIZE_ASSERT(SortedMap<u32>, 0x20);
