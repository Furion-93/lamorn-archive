// std::lower_bound over a sorted array of Guids with the field-wise compare (util/GuidMap.h).
// Names are guesses.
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

Guid* GuidLowerBound(Guid* first, Guid* last, const Guid& key)
    __asm__("_Z20GuidLowerBound496A00P4GuidS0_RKS_");  // 0x7100496A00

// M: the original tests the last byte through two flags (differs, below) and places the taken half
// of the search at the end
// 0x7100496A00
Guid* GuidLowerBound(Guid* first, Guid* last, const Guid& key) {
    long bytes = (char*)last - (char*)first;
    if (bytes > 0) {
        unsigned long n = (unsigned long)bytes >> 4;
        do {
            unsigned long half = n >> 1;
            Guid* mid = first + half;
            if (GuidLess(*mid, key)) {
                first = mid + 1;
                n = n + ~half;
            } else {
                n = half;
            }
        } while ((long)n > 0);
    }
    return first;
}
