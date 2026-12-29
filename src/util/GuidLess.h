#pragma once
// The order of guids. Names are guesses.
#include "types.h"
#include "util/GuidMap.h"

// field-wise compare; the last eight bytes as std::lexicographical_compare
[[gnu::always_inline]] static inline bool GuidLess(const Guid& a, const Guid& b) {
    if (a.data1 != b.data1)
        return a.data1 < b.data1;
    if (a.data2 != b.data2)
        return a.data2 < b.data2;
    if (a.data3 != b.data3)
        return a.data3 < b.data3;
    const u8* f1 = a.data4;
    const u8* l1 = a.data4 + 8;
    const u8* f2 = b.data4;
    const u8* l2 = b.data4 + 8;
    for (; f2 != l2; ++f1, ++f2) {
        if (f1 == l1 || *f1 < *f2)
            return true;
        if (*f1 > *f2)
            return false;
    }
    return false;
}
