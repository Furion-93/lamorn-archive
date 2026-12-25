// Insertion sort of {s32 key, SboEE9D10 value} entries by key (libc++'s __insertion_sort: the entry is
// copied out, the bigger ones move up, then it is assigned back unless it stayed in place). 3 copies.
// Names are guesses.
#include "util/SboEE9D10.h"

struct KeyedSboEEE2B0 {
    s32 mKey;
    SboEE9D10 mValue;  // 0x08
};

// Status m: the original loads the copy's key after the first value pair and computes the address of
// the inline buffer in the cold block as sp + 8, + 8 (scheduling only). The escape on j keeps the
// one-pointer loop (ldur / sub) instead of a pre-indexed load.
void InsertionSortKeyedSboEEE2B0(KeyedSboEEE2B0* first, KeyedSboEEE2B0* last);  // 0x7100EEE2B0

// 0x7100EEE2B0
void InsertionSortKeyedSboEEE2B0(KeyedSboEEE2B0* first, KeyedSboEEE2B0* last) {  // hot
    for (KeyedSboEEE2B0* i = first + 1; i < last; i++) {
        KeyedSboEEE2B0 t(*i);
        KeyedSboEEE2B0* j = i;
        while (j > first && t.mKey < j[-1].mKey) { j[0] = j[-1]; asm("" : "+r"(j)); j--; }
        *j = t;
    }
}
