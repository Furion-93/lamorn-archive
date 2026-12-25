// Quicksort (insertion sort below 21 elements) of 12-byte {weight, key, value} entries by descending
// key. Names are guesses.
#include "types.h"

struct WeightedKey {
    f32 mWeight;  // 0x0
    s32 mKey;     // 0x4
    u32 mValue;   // 0x8
};

struct WeightedKeyGreater {
    bool operator()(const WeightedKey& a, const WeightedKey& b) const { return a.mKey > b.mKey; }
};

void SortWeightedKeys(WeightedKey* begin, WeightedKey* end, const WeightedKeyGreater& less);  // 0x710017F9C0

// 0x710017F9C0
void SortWeightedKeys(WeightedKey* begin, WeightedKey* end, const WeightedKeyGreater& less) {
    s64 bytes = (u8*)end - (u8*)begin;
    if (bytes < (s64)(2 * sizeof(WeightedKey)))
        return;
    do {
        if ((u64)bytes < 21 * sizeof(WeightedKey)) {
            for (WeightedKey* i = begin + 1; i < end; ++i) {
                WeightedKey tmp = *i;
                WeightedKey* j = i;
                for (; begin < j && less(tmp, j[-1]); --j)
                    *j = j[-1];
                *j = tmp;
            }
            return;
        }
        WeightedKey* mid = begin + (u64)bytes / sizeof(WeightedKey) / 2;
        WeightedKey* last = end - 1;
        if (less(*mid, *begin)) {
            WeightedKey tmp = *begin;
            *begin = *mid;
            *mid = tmp;
        }
        if (less(*last, *mid)) {
            WeightedKey tmp = *last;
            *last = *mid;
            WeightedKey* b = mid;
            if (less(tmp, *begin)) {
                *mid = *begin;
                b = begin;
            }
            *b = tmp;
        }
        s32 pivot = mid->mKey;
        WeightedKey* i = begin;
        WeightedKey* j = end - 2;
        for (;;) {
            do
                ++i;
            while (i->mKey > pivot);
            while (pivot > j->mKey)
                --j;
            if (i >= j)
                break;
            WeightedKey tmp = *i;
            *i = *j;
            *j = tmp;
            --j;
        }
        SortWeightedKeys(begin, i, less);
        begin = i;
        bytes = (u8*)end - (u8*)begin;
    } while (bytes >= (s64)(2 * sizeof(WeightedKey)));
}
