// Same merge as MergeNoBufEE9D10.cpp (libstdc++'s __merge_without_buffer over u32 keys and parallel
// values), instantiated for another value type of the same size: only the swap and rotate callees
// differ. The value type is a stand-in. Names are guesses.
#include "util/KeyLess.h"
#include "util/SboEE9D10.h"

void SwapEntries(u32* keyA, Sbo* valA, u32* keyB, Sbo* valB) __asm__("fn_7100EEA110");
void RotateEntries(u32* firstKey, Sbo* firstVal, u32* middleKey, Sbo* middleVal, u32* lastKey,
                   Sbo* lastVal) __asm__("_Z9GetEEA220P9ObjEEA220mmmmmf");

void MergeNoBuf(u32* first, Sbo* firstVal, u32* middle, Sbo* middleVal, u32* last,
                Sbo* lastVal, s64 len1, s64 len2, KeyLess comp)
    __asm__("_Z16MergeNoBuf5CC7D0PjP9SboEE9D10S_S1_S_S1_ll13KeyLess5CC7D0");  // 0x71005CC7D0

// 0x71005CC7D0
[[gnu::cold]] void MergeNoBuf(u32* first, Sbo* firstVal, u32* middle, Sbo* middleVal, u32* last,
                      Sbo* lastVal, s64 len1, s64 len2, KeyLess comp) {  // hot
    if (len1 == 0 || len2 == 0)
        return;
    while (len1 + len2 != 2) {
        u32* firstCut;
        Sbo* firstCutVal;
        u32* secondCut;
        Sbo* secondCutVal;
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
                Sbo* itVal = secondCutVal + half;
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
                Sbo* itVal = firstCutVal + half;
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
        Sbo* newMiddleVal = firstCutVal + len22;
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
    if (comp(*middle, *first))
        SwapEntries(first, firstVal, middle, middleVal);
}
