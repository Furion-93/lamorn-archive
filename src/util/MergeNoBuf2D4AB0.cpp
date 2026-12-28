// In-place merge without a buffer (libstdc++'s __merge_without_buffer) of two sorted runs of parallel
// arrays: u32 keys and u64 values, ordered by key; same as MergeNoBufEE9D10 with 8-byte values swapped
// inline. Names are guesses.
#include "types.h"

struct KeyLess {
    u8 mUnused;
    bool operator()(u32 a, u32 b) const { return a < b; }
};

void RotateEntries(u32* firstKey, u64* firstVal, u32* middleKey, u64* middleVal, u32* lastKey,
                   u64* lastVal) __asm__("Fn_7100F89590");

void MergeNoBuf(u32* first, u64* firstVal, u32* middle, u64* middleVal, u32* last, u64* lastVal,
                s64 len1, s64 len2, KeyLess comp)
    __asm__("_Z16MergeNoBuf2D4AB0PjPmS_S0_S_S0_ll13KeyLess2D4AB0");  // 0x71002D4AB0

// 0x71002D4AB0
[[gnu::cold]] void MergeNoBuf(u32* first, u64* firstVal, u32* middle, u64* middleVal, u32* last, u64* lastVal,
                      s64 len1, s64 len2, KeyLess comp) {  // hot
    if (len1 == 0 || len2 == 0)
        return;
    while (len1 + len2 != 2) {
        u32* firstCut;
        u64* firstCutVal;
        u32* secondCut;
        u64* secondCutVal;
        s64 len11;
        s64 len22;
        if (len1 > len2) {
            len11 = len1 / 2;
            firstCut = first + len11;
            firstCutVal = firstVal + len11;
            // lower bound of *firstCut in [middle, last)
            secondCut = middle;
            secondCutVal = middleVal;
            for (s64 n = last - middle; n > 0;) {
                s64 half = (s64)((u64)n >> 1);
                u32* it = secondCut + half;
                u64* itVal = secondCutVal + half;
                if (comp(*it, *firstCut)) {
                    secondCut = it + 1;
                    secondCutVal = itVal + 1;
                    n -= half + 1;
                } else {
                    n = half;
                }
            }
            len22 = secondCut - middle;
        } else {
            len22 = len2 / 2;
            secondCut = middle + len22;
            secondCutVal = middleVal + len22;
            // upper bound of *secondCut in [first, middle)
            firstCut = first;
            firstCutVal = firstVal;
            for (s64 n = middle - first; n > 0;) {
                s64 half = (s64)((u64)n >> 1);
                u32* it = firstCut + half;
                u64* itVal = firstCutVal + half;
                if (comp(*secondCut, *it)) {
                    n = half;
                } else {
                    firstCut = it + 1;
                    firstCutVal = itVal + 1;
                    n -= half + 1;
                }
            }
            len11 = firstCut - first;
        }
        RotateEntries(firstCut, firstCutVal, middle, middleVal, secondCut, secondCutVal);
        u32* newMiddle = firstCut + len22;
        u64* newMiddleVal = firstCutVal + len22;
        MergeNoBuf(first, firstVal, firstCut, firstCutVal, newMiddle, newMiddleVal, len11, len22, comp);
        len2 -= len22;
        if (len2 == 0)
            return;
        len1 -= len11;
        first = newMiddle;
        firstVal = newMiddleVal;
        middle = secondCut;
        middleVal = secondCutVal;
        if (len1 == 0)
            return;
    }
    if (comp(*middle, *first)) {
        u32 k = *first;
        *first = *middle;
        *middle = k;
        u64 v = *firstVal;
        *firstVal = *middleVal;
        *middleVal = v;
    }
}
