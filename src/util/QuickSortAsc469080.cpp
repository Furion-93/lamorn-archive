// Quicksort of item pointers by ascending s32 key at +8 (the order of Sort3Asc46A8E0, Sort3Desc241790.cpp):
// ranges of up to 20 pointers get an insertion sort, longer ones are split around the median of first,
// middle and last (Hoare partition); the left part is sorted recursively, the right part in the loop.
// Names are guesses.
#include "types.h"

struct SortItemS8_46A8E0 {
    u8 unk00[8];
    s32 mKey;  // 0x08
};

void Sort3Asc46A8E0(SortItemS8_46A8E0** a, SortItemS8_46A8E0** b, SortItemS8_46A8E0** c);  // 0x710046A8E0
void QuickSortAsc469080(SortItemS8_46A8E0** first, SortItemS8_46A8E0** last) __asm__("Fn_7100469080");

// 0x7100469080
void QuickSortAsc469080(SortItemS8_46A8E0** first, SortItemS8_46A8E0** last) {
    if (last - first < 2)
        return;
    for (;;) {
        u64 count = ((uintptr_t)last - (uintptr_t)first) / sizeof(SortItemS8_46A8E0*);
        if (count <= 20) {
            for (SortItemS8_46A8E0** p = first + 1; p < last; ++p) {
                SortItemS8_46A8E0* v = *p;
                SortItemS8_46A8E0** q = p;
                while (q > first && v->mKey < q[-1]->mKey) {
                    *q = q[-1];
                    --q;
                }
                *q = v;
            }
            return;
        }
        SortItemS8_46A8E0** mid = first + count / 2;
        Sort3Asc46A8E0(first, mid, last - 1);
        SortItemS8_46A8E0* pivot = *mid;
        SortItemS8_46A8E0** i = first;
        SortItemS8_46A8E0** j = last - 1;
        for (;;) {
            while ((*++i)->mKey < pivot->mKey) {
            }
            while (pivot->mKey < (*--j)->mKey) {
            }
            if (i >= j)
                break;
            SortItemS8_46A8E0* t = *i;
            *i = *j;
            *j = t;
        }
        QuickSortAsc469080(first, i);
        first = i;
        if (last - first < 2)
            return;
    }
}
