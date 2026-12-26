// std::sort's network for three records. Names are guesses.
#include "util/SortRecords.h"

// 0x7100B36D10
KEEP_MEMCPY_CALLS void Sort3(FloatKeyRecord38* a, FloatKeyRecord38* b, FloatKeyRecord38* c) {
    record_sort::Sort3(a, b, c);
}
