#pragma once
// Values of 20 bytes, sorted by key. Names are guesses.
#include "types.h"

extern const u32 kNoChannelId;  // 0x71013CB294

struct Value20 {
    u32 mData[5];
};

extern const Value20 kDefaultValue20;  // 0x71013CF508

struct Key20 {
    u32 mKey;
    u32 mData[4];
};

static inline Key20* LowerBound20(Key20* first, Key20* last, u32 k) {
    s64 bytes = (u8*)last - (u8*)first;
    if (bytes > 0) {
        s64 len = (u64)bytes / sizeof(Key20);
        do {
            s64 half = (u64)len >> 1;
            Key20* mid = first + half;
            bool lt = mid->mKey < k;
            first = lt ? mid + 1 : first;
            len = lt ? len - (half + 1) : half;
        } while (len > 0);
    }
    return first;
}
