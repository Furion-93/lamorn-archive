// std::sort's network for four records: record_sort::SortFourth, written out because of the profile below. Names are
// guesses.
#include "util/SortRecords.h"

void Sort4(FloatKeyRecord2C* a, FloatKeyRecord2C* b, FloatKeyRecord2C* c, FloatKeyRecord2C* d) __asm__("Fn_7100901F10");

// 0x7100901F10
KEEP_MEMCPY_CALLS void Sort4(FloatKeyRecord2C* a, FloatKeyRecord2C* b, FloatKeyRecord2C* c,
                             FloatKeyRecord2C* d) {  // hot 1
    Sort3(a, b, c);
    if (*d < *c) {
        record_sort::Swap(c, d);
        if (*c < *b) {
            record_sort::Swap(b, c);
            if (*b < *a)
                record_sort::Swap(a, b);
        }
    }
}
