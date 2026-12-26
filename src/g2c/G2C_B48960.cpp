// std::sort's network for three records. Names are guesses.
#include "util/SortRecords.h"

void Sort3(GroupedRecord38* a, GroupedRecord38* b, GroupedRecord38* c) __asm__("Fn_7100B48960");

// 0x7100B48960
KEEP_MEMCPY_CALLS void Sort3(GroupedRecord38* a, GroupedRecord38* b, GroupedRecord38* c) {
    record_sort::Sort3(a, b, c);
}
