// Value lookup in a map with sorted s32 keys and a parallel array of 4-byte values: nullptr when the
// key is missing. Names are guesses.
#include "types.h"

struct SortedMap {
    s32 mCount;      // 0x00
    s32* mKeys;      // 0x08
    u64 mUnk10;
    u8* mValues;     // 0x18, 4 bytes per key

    u32* Find(s32 key) __asm__("_ZN15SortedMapE28DDC4FindEi");  // 0x7100E28DDC
};

// M: lower_bound eor form (not reachable with LLVM 19); the empty-range block is not split off
// 0x7100E28DDC
u32* SortedMap::Find(s32 key) {
    s32* keys = mKeys;
    s32* end = keys + mCount;
    s32* first = keys;
    s64 bytes = (u8*)end - (u8*)first;
    if (bytes > 0) {
        u64 len = (u64)bytes / sizeof(s32);
        do {
            u64 half = len >> 1;
            s32* mid = first + half;
            if (*mid < key) {
                first = mid + 1;
                len -= half + 1;
            } else {
                len = half;
            }
        } while ((s64)len > 0);
    }
    if (first == end || key < *first)
        first = end;
    return first == end ? nullptr : (u32*)(mValues + ((u8*)first - (u8*)keys));
}
