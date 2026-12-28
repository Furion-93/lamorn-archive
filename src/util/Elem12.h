#pragma once
// Elements of 12 bytes. Names are guesses.
#include "types.h"

struct Elem12 {
    u32 a, b, c;
};

struct Elem12Vector {
    s32 mCount;     // 0x00
    Elem12* mData;  // 0x08
};
