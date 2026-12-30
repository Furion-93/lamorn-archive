#pragma once
// Values of 20 bytes, sorted by key. Names are guesses.
#include "types.h"
#include "util/SortedSearch.h"

extern const u32 kNoChannelId;  // 0x71013CB294

struct Value20 {
    u32 mData[5];
};

extern const Value20 kDefaultValue20;  // 0x71013CF508

struct Key20 {
    u32 mKey;
    u32 mData[4];
};

