// Swaps two {u32 key, small-buffer value} pairs given as separate pointers (a sort helper). The value's
// pointer points back at the value itself while mTag is set. Names are guesses.
#include "util/SboEE9D10.h"

void SwapEntries(u32* keyA, Sbo* valA, u32* keyB, Sbo* valB)
    __asm__("_Z17SwapEntriesEE9D10PjP9SboEE9D10S_S1_");  // 0x7100EE9D10

// 0x7100EE9D10
[[gnu::cold]] void SwapEntries(u32* keyA, Sbo* valA, u32* keyB, Sbo* valB) {
    u32 k = *keyA;
    *keyA = *keyB;
    *keyB = k;
    Sbo tmp(*valA);
    *valA = *valB;
    *valB = tmp;
}
