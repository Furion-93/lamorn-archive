// The step of the game's quicksort that puts the first, the middle and the last record in order. Names are guesses.
#include "util/SortRecords.h"

// 0x7100B5AB00
KEEP_MEMCPY_CALLS void MedianOf3(GroupedRecord24* a, GroupedRecord24* b, GroupedRecord24* c) {
    record_sort::MedianOf3(a, b, c);
}
