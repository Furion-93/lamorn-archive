// std::sort's insertion sort that gives up (libc++ __insertion_sort_incomplete): it returns whether the range is sorted
// and stops after eight records that were out of place. Names are guesses.
#include "util/SortRecords.h"

bool InsertionSortIncomplete(FloatKeyRecord38* first, FloatKeyRecord38* last) __asm__("Fn_7100B36AE0");

// 0x7100B36AE0
KEEP_MEMCPY_CALLS bool InsertionSortIncomplete(FloatKeyRecord38* first, FloatKeyRecord38* last) {
    static constexpr s32 kMaxMoves = 8;

    switch (last - first) {
    case 0:
    case 1:
        return true;
    case 2:
        if (last[-1] < *first)
            record_sort::Swap(first, last - 1);
        return true;
    case 3:
        Sort3(first, first + 1, last - 1);
        return true;
    case 4:
        Sort4(first, first + 1, first + 2, last - 1);
        return true;
    case 5:
        Sort5(first, first + 1, first + 2, first + 3, last - 1);
        return true;
    }

    Sort3(first, first + 1, first + 2);
    s32 moves = 0;
    for (FloatKeyRecord38* it = first + 3; it != last; ++it) {
        if (*it < it[-1]) {
            record_sort::InsertSmaller(first, it);
            if (++moves == kMaxMoves)
                return it + 1 == last;
        }
    }
    return true;
}
