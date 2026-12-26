// The game's quicksort for numbers. Names are guesses.
#include "util/RecordSort.h"

void QuickSort(s32* first, s32* last) __asm__("Fn_7100A77510");

// 0x7100A77510
void QuickSort(s32* first, s32* last) {
    record_sort::QuickSort<s32>(first, last, record_sort::MedianOf3<s32>, QuickSort);
}
