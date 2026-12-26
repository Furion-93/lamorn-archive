// std::push_heap's step (libc++ __sift_up). Names are guesses.
#include "util/SortRecords.h"

void SiftUp(GroupedRecord38* first, GroupedRecord38* last, s64 count) __asm__("Fn_71009E8FC0");

// 0x71009E8FC0
KEEP_MEMCPY_CALLS void SiftUp(GroupedRecord38* first, GroupedRecord38* last, s64 count) {
    record_sort::SiftUp(first, last, count);
}
