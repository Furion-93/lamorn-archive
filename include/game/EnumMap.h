#pragma once
// Sorted (hash, value) tables that map property values to enums: std::lower_bound inline, a fallback
// when the hash is not in the table. Names are guesses.
#include "types.h"

struct EnumMapEntry {
    u32 key;
    u32 value;
};

template <s32 N>
inline u32 LookupEnum(const EnumMapEntry (&table)[N], u32 key, u32 fallback) {
    const EnumMapEntry* first = table;
    s64 len = N;
    while (len > 0) {  // std::lower_bound: the middle through std::advance, then `++`
        s64 half = (u64)len >> 1;
        const EnumMapEntry* mid = first;
        mid += half;
        if (mid->key < key) {
            first = ++mid;
            len -= half + 1;
        } else {
            len = half;
        }
    }
    u32 value = fallback;
    if (first != table + N && first->key <= key)
        value = first->value;
    return value;
}
