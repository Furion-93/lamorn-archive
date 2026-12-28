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

// 0x7100E28DDC
[[gnu::cold]] u32* SortedMap::Find(s32 key) {
    s32* keys = mKeys;  // count 20
    s32* end = keys + mCount;  // count 20
    s32* first = keys;  // count 20
    s64 bytes = (u8*)end - (u8*)first;  // count 20
    if (bytes > 0) {
        u64 len = (u64)bytes / sizeof(s32);
        do {  // count 1000
            u64 half = len >> 1;  // count 1000
            s32* mid = first + half;  // count 1000
            if (*mid < key) {  // count 5
                first = mid + 1;  // count 20
                len -= half + 1;  // count 20
            } else {  // cold
                len = half;  // cold
            }
        } while ((s64)len > 0);  // count 10000
    }
    if (end == first || key < *first)  // count 5
        first = end;  // count 5
    return end == first ? nullptr : (u32*)(mValues + ((u8*)first - (u8*)keys));  // count 500
}
