// Find in an array of (u32 key, u32 value) pairs sorted by key: the pair or the end. Names are guesses.
#include "types.h"

struct KeyPair2304CC {
    u32 key;
    u32 value;
};

struct SortedPairs2304CC {
    s32 mCount;
    KeyPair2304CC* mData;  // 0x08
};

KeyPair2304CC* FindPair2304CC(SortedPairs2304CC* s, u32 key);  // 0x71002304CC

// M: lower_bound eor form (not reachable with LLVM 19); the final test is a csel instead of a branch
// 0x71002304CC
KeyPair2304CC* FindPair2304CC(SortedPairs2304CC* s, u32 key) {
    KeyPair2304CC* first = s->mData;
    KeyPair2304CC* end = first + s->mCount;
    s64 bytes = (u8*)end - (u8*)first;
    if (bytes > 0) {
        u64 len = (u64)bytes / sizeof(KeyPair2304CC);
        do {
            u64 half = len >> 1;
            KeyPair2304CC* mid = first + half;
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
