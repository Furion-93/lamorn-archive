#pragma once
// Three small fixed arrays of 16-byte entries kept in step: removing one index from all of them by
// moving the last entry into its place. Names are guesses.
#include "types.h"

// four floats copied as one vector (the arrays are only 4-byte aligned)
typedef f32 Entry16 __attribute__((ext_vector_type(4), aligned(4)));

struct SmallEntryArray {
    Entry16 mItems[4];  // 0x00
    s32 mCount;         // 0x40

    void RemoveSwap(s64 index) {
        s32 last = --mCount;
        if (last != 0)
            mItems[index] = mItems[last];
    }
};

struct TripleEntryArrays {
    SmallEntryArray mA;  // 0x00
    SmallEntryArray mB;  // 0x44
    SmallEntryArray mC;  // 0x88

    void RemoveSwap(s64 index);  // 0x7100075D40
};
