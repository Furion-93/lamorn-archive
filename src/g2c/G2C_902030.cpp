// std::sort's network for three records. Names are guesses.
#include "util/SortRecords.h"

// 0x7100902030
KEEP_MEMCPY_CALLS void Sort3(FloatKeyRecord2C* a, FloatKeyRecord2C* b, FloatKeyRecord2C* c) {
    record_sort::Sort3(a, b, c);
}
