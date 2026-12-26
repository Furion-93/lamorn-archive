// std::sort's network for three records. Names are guesses.
#include "util/SortRecords.h"

void Sort3(IntKeyRecord2C* a, IntKeyRecord2C* b, IntKeyRecord2C* c) __asm__("Fn_7100B11E40");

// 0x7100B11E40
KEEP_MEMCPY_CALLS void Sort3(IntKeyRecord2C* a, IntKeyRecord2C* b, IntKeyRecord2C* c) {
    record_sort::Sort3(a, b, c);
}
