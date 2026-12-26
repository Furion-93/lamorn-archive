// The heap step of std::sort's fallback (libc++ __sift_down). Names are guesses.
#include "util/SortRecords.h"

void SiftDown(GroupedRecord38* first, s64 count, GroupedRecord38* start) __asm__("Fn_71009E9160");

// 0x71009E9160
KEEP_MEMCPY_CALLS void SiftDown(GroupedRecord38* first, s64 count, GroupedRecord38* start) {
    record_sort::SiftDown(first, count, start);
}
