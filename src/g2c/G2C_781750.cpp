// std::sort's insertion sort for short ranges. Names are guesses.
#include "util/SortRecords.h"

void InsertionSort(FloatKeyRecord38* first, FloatKeyRecord38* last) __asm__("Fn_7100781750");

// 0x7100781750
KEEP_MEMCPY_CALLS void InsertionSort(FloatKeyRecord38* first, FloatKeyRecord38* last) {
    if (first == last)
        return;
    for (FloatKeyRecord38* it = first + 1; it != last; ++it) {
        if (*it < it[-1])
            record_sort::InsertSmaller(first, it);
    }
}
