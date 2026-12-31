#pragma once
// Sorted keys, each with a flag. Names are guesses.
#include "util/SpillArray.h"

struct KeyFlags {
    // sets with the same one have the same keys (a guess)
    struct Layout {
        u64 a, b;
    };

    SpillArray<u32, 32> mKeys;  // 0x00, sorted
    SpillArray<u8, 32> mFlags;  // 0xA8, in the order of mKeys
    u64 mUnkF0;                 // 0xF0
    Layout mLayout;             // 0xF8
};
OFFSET_ASSERT(KeyFlags, mFlags, 0xA8);
SIZE_ASSERT(KeyFlags, 0x108);
