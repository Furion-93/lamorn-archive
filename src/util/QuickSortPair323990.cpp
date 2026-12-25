// Quicksort of float pairs ordered by x, then y (the order of Sort3Pair323D70, Sort3Desc241790.cpp): ranges
// of up to 20 pairs get an insertion sort, longer ones are split around the median of first, middle and
// last (Hoare partition); the left part is sorted recursively, the right part in the loop. Names are guesses.
#include "types.h"

struct SortPairF32_323D70 {
    f32 x;
    f32 y;
};

static inline bool PairLess323990(const SortPairF32_323D70& a, const SortPairF32_323D70& b) {
    return a.x < b.x || (a.x == b.x && a.y < b.y);
}

void Sort3Pair323D70(SortPairF32_323D70* a, SortPairF32_323D70* b, SortPairF32_323D70* c);  // 0x7100323D70
void QuickSortPair323990(SortPairF32_323D70* first, SortPairF32_323D70* last) __asm__("fn_7100323990");

// 0x7100323990
void QuickSortPair323990(SortPairF32_323D70* first, SortPairF32_323D70* last) {
    if (last - first < 2)
        return;
    for (;;) {
        u64 count = ((uintptr_t)last - (uintptr_t)first) / sizeof(SortPairF32_323D70);
        if (count <= 20) {
            for (SortPairF32_323D70* p = first + 1; p < last; ++p) {
                SortPairF32_323D70 v = *p;
                SortPairF32_323D70* q = p;
                while (q > first && PairLess323990(v, q[-1])) {
                    *q = q[-1];
                    --q;
                }
                *q = v;
            }
            return;
        }
        SortPairF32_323D70* mid = first + count / 2;
        Sort3Pair323D70(first, mid, last - 1);
        SortPairF32_323D70 pivot = *mid;
        SortPairF32_323D70* i = first;
        SortPairF32_323D70* j = last - 1;
        for (;;) {
            while (PairLess323990(*++i, pivot)) {
            }
            while (PairLess323990(pivot, *--j)) {
            }
            if (i >= j)
                break;
            SortPairF32_323D70 t = *i;
            *i = *j;
            *j = t;
        }
        QuickSortPair323990(first, i);
        first = i;
        if (last - first < 2)
            return;
    }
}
