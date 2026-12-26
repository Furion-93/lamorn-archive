// The insertion sort of the game's quicksort for GUIDs, in the order of their written form. Names are guesses.
#include "util/Guid.h"
#include "util/RecordSort.h"

[[gnu::always_inline]] inline bool operator<(const Guid& a, const Guid& b) {
    if (a.data1 != b.data1)
        return a.data1 < b.data1;
    if (a.data2 != b.data2)
        return a.data2 < b.data2;
    if (a.data3 != b.data3)
        return a.data3 < b.data3;
    for (s32 i = 0; i < 8; i++) {
        if (a.data4[i] != b.data4[i])
            return a.data4[i] < b.data4[i];
    }
    return false;
}

void InsertionSort(Guid* first, Guid* last) __asm__("Fn_71009796A0");

// 0x71009796A0
void InsertionSort(Guid* first, Guid* last) {
    record_sort::InsertionSort(first, last);
}
