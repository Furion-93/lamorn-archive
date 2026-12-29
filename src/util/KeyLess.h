#pragma once
// The order of plain keys.
#include "types.h"

struct KeyLess {
    u8 mUnused;
    bool operator()(u32 a, u32 b) const { return a < b; }
};
