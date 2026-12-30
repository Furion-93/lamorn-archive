#pragma once
// A list of words that grows. Names are guesses.
#include "types.h"
#include "util/HeapArray.h"

struct U32GrowVector : HeapArray<u32> {
    void Grow(u64 n);  // 0x7100004820
};
