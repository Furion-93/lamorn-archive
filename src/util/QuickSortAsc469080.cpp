// Quicksort of item pointers by ascending s32 key at +8 (the order of Sort3Asc, Sort3Desc241790.cpp):
// ranges of up to 20 pointers get an insertion sort, longer ones are split around the median of first,
// middle and last (Hoare partition); the left part is sorted recursively, the right part in the loop.
// Names are guesses.
#include "types.h"

struct SortItemS8 {
    u8 unk00[8];
    s32 mKey;  // 0x08
};

void Sort3Asc(SortItemS8** a, SortItemS8** b, SortItemS8** c)
    __asm__("_Z14Sort3Asc46A8E0PP17SortItemS8_46A8E0S1_S1_");  // 0x710046A8E0
void QuickSortAsc(SortItemS8** first, SortItemS8** last) __asm__("Fn_7100469080");

// 0x7100469080
void QuickSortAsc(SortItemS8** first, SortItemS8** last) {
    if (last - first < 2)
        return;
    for (;;) {
        u64 count = ((uintptr_t)last - (uintptr_t)first) / sizeof(SortItemS8*);
        if (count <= 20) {
            for (SortItemS8** p = first + 1; p < last; ++p) {
                SortItemS8* v = *p;
                SortItemS8** q = p;
                while (q > first && v->mKey < q[-1]->mKey) {
                    *q = q[-1];
                    --q;
                }
                *q = v;
            }
            return;
        }
        SortItemS8** mid = first + count / 2;
        Sort3Asc(first, mid, last - 1);
        SortItemS8* pivot = *mid;
        SortItemS8** i = first;
        SortItemS8** j = last - 1;
        for (;;) {
            while ((*++i)->mKey < pivot->mKey) {
            }
            while (pivot->mKey < (*--j)->mKey) {
            }
            if (i >= j)
                break;
            SortItemS8* t = *i;
            *i = *j;
            *j = t;
        }
        QuickSortAsc(first, i);
        first = i;
        if (last - first < 2)
            return;
    }
}
