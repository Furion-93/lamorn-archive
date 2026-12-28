#pragma once
// The fields that a moved record starts with. Names are guesses.
#include "types.h"

struct Head {
    u64 mA;  // 0x00
    u64 mB;  // 0x08
    u32 mC;  // 0x10

    Head(const Head& o) {
        u64 a = o.mA;
        u64 b = o.mB;
        u32 c = o.mC;
        mC = c;
        mA = a;
        mB = b;
    }
};
