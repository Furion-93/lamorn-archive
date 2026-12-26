// The game's quicksort for the targets of PickTarget11FF9B0.cpp. Names are guesses.
#include "util/SortRecords.h"

void QuickSort(GroupedRecord24* first, GroupedRecord24* last) __asm__("Fn_7100B5A8F0");

// 0x7100B5A8F0
KEEP_MEMCPY_CALLS void QuickSort(GroupedRecord24* first, GroupedRecord24* last) {
    record_sort::QuickSort<GroupedRecord24>(first, last, MedianOf3, QuickSort);
}
