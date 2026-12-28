// Quicksort of float pairs ordered by x, then y (the order of Sort3Pair, Sort3Desc241790.cpp): ranges
// of up to 20 pairs get an insertion sort, longer ones are split around the median of first, middle and
// last (Hoare partition); the left part is sorted recursively, the right part in the loop. Names are guesses.
#include "types.h"

struct SortPairF32 {
    f32 x;
    f32 y;
};

static inline bool PairLess(const SortPairF32& a, const SortPairF32& b) {
    return a.x < b.x || (a.x == b.x && a.y < b.y);
}

void Sort3Pair(SortPairF32* a, SortPairF32* b, SortPairF32* c)
    __asm__("_Z15Sort3Pair323D70P18SortPairF32_323D70S0_S0_");  // 0x7100323D70
void QuickSortPair(SortPairF32* first, SortPairF32* last) __asm__("fn_7100323990");

// 0x7100323990
void QuickSortPair(SortPairF32* first, SortPairF32* last) {
    if (last - first < 2)
        return;
    for (;;) {
        u64 count = ((uintptr_t)last - (uintptr_t)first) / sizeof(SortPairF32);
        if (count <= 20) {
            for (SortPairF32* p = first + 1; p < last; ++p) {
                SortPairF32 v = *p;
                SortPairF32* q = p;
                while (q > first && PairLess(v, q[-1])) {
                    *q = q[-1];
                    --q;
                }
                *q = v;
            }
            return;
        }
        SortPairF32* mid = first + count / 2;
        Sort3Pair(first, mid, last - 1);
        SortPairF32 pivot = *mid;
        SortPairF32* i = first;
        SortPairF32* j = last - 1;
        for (;;) {
            while (PairLess(*++i, pivot)) {
            }
            while (PairLess(pivot, *--j)) {
            }
            if (i >= j)
                break;
            SortPairF32 t = *i;
            *i = *j;
            *j = t;
        }
        QuickSortPair(first, i);
        first = i;
        if (last - first < 2)
            return;
    }
}
