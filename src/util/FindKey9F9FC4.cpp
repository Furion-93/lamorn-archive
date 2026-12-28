// Finds the entry with a key in a sorted array of 8-byte (key, value) entries (std::lower_bound);
// returns the end of the array when the key is not there. Names are guesses.
#include "types.h"

struct Entry {
    u32 mKey;
    u32 mValue;
};

struct Array9F9FC4 {
    s32 mCount;       // 0x00
    Entry* mEntries;  // 0x08

    Entry* Find(u32 key) __asm__("_ZN11Array9F9FC44FindEj");  // 0x71009F9FC4
};

// built for size in the original ([[gnu::cold]]); the counts still decide the block order
// 0x71009F9FC4
[[gnu::cold]] Entry* Array9F9FC4::Find(u32 key) {
    Entry* it = mEntries;
    s32 count = mCount;
    Entry* end = it + count;
    if (count >= 1) {
        s64 n = (u64)((u8*)end - (u8*)it) >> 3;  // count 100
        do {
            s64 half = (u64)n >> 1;  // count 100
            Entry* mid = it + half;  // count 100
            if (mid->mKey < key) {  // count 100
                it = mid + 1;  // count 100
                n = n - half - 1;  // count 100
            } else {
                n = half;  // count 100
            }
        } while (n > 0);  // count 100
    }
    if (it == end)
        return end;
    if (key < it->mKey) {
        asm("");
        return end;
    }
    return it;
}
