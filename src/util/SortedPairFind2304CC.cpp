// Find in an array of (u32 key, u32 value) pairs sorted by key: the pair or the end. Names are guesses.
#include "types.h"
#include "util/SortedSearch.h"

struct KeyPair {
    u32 key;
    u32 value;
};

struct SortedPairs {
    s32 mCount;
    KeyPair* mData;  // 0x08
};

KeyPair* FindPair(SortedPairs* s, u32 key) __asm__("_Z14FindPair2304CCP17SortedPairs2304CCj");  // 0x71002304CC

// 0x71002304CC
[[gnu::cold]] KeyPair* FindPair(SortedPairs* s, u32 key) {
    KeyPair* first = s->mData;
    KeyPair* last = first + s->mCount;
    first = LowerBoundProfiled(first, last, &KeyPair::key, key);  // inline LowerBoundProfiled
    if (first != last && first->key <= key)
        return first;  // cold
    return last;
}
