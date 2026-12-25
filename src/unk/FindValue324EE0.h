#pragma once
// Linear key search in the static key/value table (markers need a header). Names are guesses.
#include "PairTable82F558.h"

// Only the value is used: it stays unset when the key is missing.
[[gnu::always_inline]] inline u32 FindValue324EE0(s32 key) {  // hot
    const KeyValueTable82F558& table = GetKeyValueTable82F558();
    u32 value;
    for (const KeyValue82F558* p = table.mData, *end = p + table.mCount; p != end; ++p) {
        if (p->mKey == key) {  // count 10000
            value = p->mValue;  // count 5000
            break;
        }
    }
    return value;
}
