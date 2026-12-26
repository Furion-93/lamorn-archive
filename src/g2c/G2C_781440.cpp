// std::sort's network for five records. Names are guesses.
#include "util/SortRecords.h"

// 0x7100781440
KEEP_MEMCPY_CALLS void Sort5(FloatKeyRecord38* a, FloatKeyRecord38* b, FloatKeyRecord38* c, FloatKeyRecord38* d,
                             FloatKeyRecord38* e) {
    record_sort::Sort3(a, b, c);
    record_sort::SortFourth(a, b, c, d);
    record_sort::SortFifth(a, b, c, d, e);
}
