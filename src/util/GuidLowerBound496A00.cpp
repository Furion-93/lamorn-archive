// std::lower_bound over a sorted array of Guids with the field-wise compare (util/GuidMap.h).
// Names are guesses.
#include "util/GuidLess.h"
#include "util/GuidMap.h"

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
