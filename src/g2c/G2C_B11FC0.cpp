// std::sort's network for four records. Names are guesses.
#include "util/SortRecords.h"

void Sort4(IntKeyRecord2C* a, IntKeyRecord2C* b, IntKeyRecord2C* c, IntKeyRecord2C* d) __asm__("Fn_7100B11FC0");

// 0x7100B11FC0
KEEP_MEMCPY_CALLS void Sort4(IntKeyRecord2C* a, IntKeyRecord2C* b, IntKeyRecord2C* c, IntKeyRecord2C* d) {
    record_sort::Sort3(a, b, c);
    record_sort::SortFourth(a, b, c, d);
}
