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
    const EnumMapEntry* end = table + N;
    s64 len = N;
    while (len > 0) {
        s64 half = (u64)len >> 1;
        const EnumMapEntry* mid = first + half;
        if (mid->key < key) {
            first = mid + 1;
            len -= half + 1;
        } else {
            len = half;
        }
    }
    return (first == end || key < first->key) ? fallback : first->value;
}
