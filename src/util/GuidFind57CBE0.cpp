// Finding a Guid in a sorted array: lower_bound with the field-wise compare, then the element when it
// is equal to the key, else last. Names are guesses.
#include "util/GuidLess.h"
#include "util/GuidMap.h"

Guid* GuidFind(Guid* first, Guid* last, const Guid& key) __asm__("_Z14GuidFind57CBE0P4GuidS0_RKS_");  // 0x710057CBE0

// 0x710057CBE0
[[gnu::cold]] Guid* GuidFind(Guid* first, Guid* last, const Guid& key) {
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
    if (first != last && !GuidLess(key, *first))
        return first;
    return last;
}
