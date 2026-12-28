// Insertion sort of {s32 key, SboEE9D10 value} entries by key (libc++'s __insertion_sort: the entry is
// copied out, the bigger ones move up, then it is assigned back unless it stayed in place). 3 copies.
// Names are guesses.
#include "util/SboEE9D10.h"

struct KeyedSbo {
    s32 mKey;
    SboEE9D10 mValue;  // 0x08
};

// Status m: the original loads the copy's key after the first value pair and computes the address of
// the inline buffer in the cold block as sp + 8, + 8 (scheduling only). The escape on j keeps the
// one-pointer loop (ldur / sub) instead of a pre-indexed load.
void InsertionSortKeyedSbo(KeyedSbo* first, KeyedSbo* last)
    __asm__("_Z27InsertionSortKeyedSboEEE2B0P14KeyedSboEEE2B0S0_");  // 0x7100EEE2B0

// 0x7100EEE2B0
void InsertionSortKeyedSbo(KeyedSbo* first, KeyedSbo* last) {  // hot
    for (KeyedSbo* i = first + 1; i < last; i++) {
        KeyedSbo t(*i);
        KeyedSbo* j = i;
        while (j > first && t.mKey < j[-1].mKey) { j[0] = j[-1]; asm("" : "+r"(j)); j--; }
        *j = t;
    }
}
