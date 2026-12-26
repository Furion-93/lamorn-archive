// The game's quicksort for numbers. Names are guesses.
#include "util/RecordSort.h"

void QuickSort(u32* first, u32* last) __asm__("Fn_7100A7F390");

// 0x7100A7F390
void QuickSort(u32* first, u32* last) {
    record_sort::QuickSort<u32>(first, last, record_sort::MedianOf3<u32>, QuickSort);
}
