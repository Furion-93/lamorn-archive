// Find in an array of (u32 key, u32 value) pairs sorted by key: the pair or the end. Names are guesses.
#include "types.h"

struct KeyPair {
    u32 key;
    u32 value;
};

struct SortedPairs {
    s32 mCount;
    KeyPair* mData;  // 0x08
};

KeyPair* FindPair(SortedPairs* s, u32 key) __asm__("_Z14FindPair2304CCP17SortedPairs2304CCj");  // 0x71002304CC

// M: lower_bound eor form (not reachable with LLVM 19); the final test is a csel instead of a branch
// 0x71002304CC
KeyPair* FindPair(SortedPairs* s, u32 key) {
    KeyPair* first = s->mData;
    KeyPair* end = first + s->mCount;
    s64 bytes = (u8*)end - (u8*)first;
    if (bytes > 0) {
        u64 len = (u64)bytes / sizeof(KeyPair);
        do {
            u64 half = len >> 1;
            KeyPair* mid = first + half;
            if (mid->key < key) {
                first = mid + 1;
                len -= half + 1;
            } else {
                len = half;
            }
        } while ((s64)len > 0);
    }
    if (first == end || key < first->key)
        return end;
    return first;
}
