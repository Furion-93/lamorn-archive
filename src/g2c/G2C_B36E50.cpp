// std::sort's network for four records. Names are guesses.
#include "util/SortRecords.h"

// 0x7100B36E50
KEEP_MEMCPY_CALLS void Sort4(FloatKeyRecord38* a, FloatKeyRecord38* b, FloatKeyRecord38* c, FloatKeyRecord38* d) {
    record_sort::Sort3(a, b, c);
    record_sort::SortFourth(a, b, c, d);
}
