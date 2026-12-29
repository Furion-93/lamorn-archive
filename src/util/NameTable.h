#pragma once
// A table of values by the hash of their name. Names are guesses.
#include "types.h"

struct NameHeader {
    u16 mCount;
    u8 _02[6];
    u32 mHashes[1];  // 0x08
};

struct NameTable {
    u8 _00[8];
    NameHeader* mHeader;  // 0x08
    u32 mValues[1];       // 0x10
};
