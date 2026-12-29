#pragma once
// A tagged buffer that is used without a check for null. Names are guesses.
#include "types.h"

struct ScopedTaggedBufferUnchecked {
    void* mData;

    explicit ScopedTaggedBufferUnchecked(u64 size);  // 0x71001868D4
};
