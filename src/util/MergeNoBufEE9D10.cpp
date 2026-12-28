// In-place merge without a buffer (libstdc++'s __merge_without_buffer) of two sorted runs of parallel
// arrays: u32 keys and SboEE9D10 values, ordered by key. The halves are split at the middle of the
// longer run and the matching bound in the other one, rotated (out of line) and merged recursively; the
// second half is the loop. The bounds halve with an unsigned shift like libc++'s __half_positive. The
// comparator is a one-byte object passed by value (on the stack, like the original). Names are guesses.
// Status M: the original halves the run lengths with `cmp; cinc lt; asr` (LLVM 19 gives
// `add x, x, lsr #63`; a select is folded back), keeps len1/len2 and the values' first pointer on the
// stack instead of in callee-saved registers, and its frame is 0x10 bytes bigger.
#include "util/SboEE9D10.h"

struct KeyLess {
    u8 mUnused;
    bool operator()(u32 a, u32 b) const { return a < b; }
};

void SwapEntries(u32* keyA, SboEE9D10* valA, u32* keyB, SboEE9D10* valB)
    __asm__("_Z17SwapEntriesEE9D10PjP9SboEE9D10S_S1_");  // 0x7100EE9D10
void RotateEntries(u32* firstKey, SboEE9D10* firstVal, u32* middleKey, SboEE9D10* middleVal, u32* lastKey,
                   SboEE9D10* lastVal) __asm__("Fn_7100EE9E20");

void MergeNoBufEE9D10(u32* first, SboEE9D10* firstVal, u32* middle, SboEE9D10* middleVal, u32* last,
                      SboEE9D10* lastVal, s64 len1, s64 len2, KeyLess comp)
    __asm__("_Z16MergeNoBufEE9D10PjP9SboEE9D10S_S1_S_S1_ll13KeyLessEE9D10");  // 0x71005CC390

// 0x71005CC390
[[gnu::cold]] void MergeNoBufEE9D10(u32* first, SboEE9D10* firstVal, u32* middle, SboEE9D10* middleVal, u32* last,
                      SboEE9D10* lastVal, s64 len1, s64 len2, KeyLess comp) {  // hot
    if (len1 == 0 || len2 == 0)
        return;
    while (len1 + len2 != 2) {
        u32* firstCut;
        SboEE9D10* firstCutVal;
        u32* secondCut;
        SboEE9D10* secondCutVal;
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
                SboEE9D10* itVal = secondCutVal + half;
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
                SboEE9D10* itVal = firstCutVal + half;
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
        SboEE9D10* newMiddleVal = firstCutVal + len22;
        MergeNoBufEE9D10(first, firstVal, firstCut, firstCutVal, newMiddle, newMiddleVal, len11, len22, comp);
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
