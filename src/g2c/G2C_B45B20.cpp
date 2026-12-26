// The step of the game's quicksort that puts the first, the middle and the last record in order. Names are guesses.
#include "util/SortRecords.h"

void MedianOf3(GroupedRecord30* a, GroupedRecord30* b, GroupedRecord30* c) __asm__("Fn_7100B45B20");

// 0x7100B45B20
KEEP_MEMCPY_CALLS void MedianOf3(GroupedRecord30* a, GroupedRecord30* b, GroupedRecord30* c) {
    record_sort::MedianOf3(a, b, c);
}
