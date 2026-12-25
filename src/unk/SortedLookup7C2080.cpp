// Binary search of a sorted table of 20-byte entries keyed by their first word (as Table68211C::Find,
// SortedLookup68211C.cpp) in a block at +0xA200; the match's index selects a 152-byte record from the
// parallel table, null when missing. Names are guesses.
#include "types.h"

struct Entry7C2080 {
    u32 mKey;  // 0x00
    u8 pad4[0x10];
};

struct Record7C2080 {
    u8 _00[0x98];
};

struct Index7C2080 {
    s32 mCount;               // 0x00
    u8 pad04[4];
    Entry7C2080* mEntries;    // 0x08
    u8 pad10[8];
    Record7C2080* mRecords;   // 0x18, parallel to mEntries
};

class Owner7C2080 {
public:
    Record7C2080* Find(const u32* key);  // 0x71007C2080

    u8 pad0[0xA200];
    Index7C2080 mIndex;  // 0xA200
};

// M: lower_bound eor form (len + ~half via eor with -1) and the not-found return placed inline
// 0x71007C2080
Record7C2080* Owner7C2080::Find(const u32* key) {
    Index7C2080* idx = &mIndex;
    Entry7C2080* begin = idx->mEntries;
    Entry7C2080* end = begin + idx->mCount;
    Entry7C2080* it = begin;
    if (idx->mCount > 0) {
        s64 len = (u64)((u8*)end - (u8*)begin) / sizeof(Entry7C2080);
        u32 k = *key;
        do {
            s64 half = (u64)len >> 1;
            Entry7C2080* mid = it + half;
            bool lt = mid->mKey < k;
            len = lt ? len + ~half : half;
            it = lt ? mid + 1 : it;
        } while (len > 0);
    }
    if (it != end && !(*key < it->mKey))
        return &idx->mRecords[it - begin];
    return nullptr;
}
