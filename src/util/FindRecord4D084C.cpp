// Binary search for a key in a sorted array of 0x40-byte records (s32 key first). Names are guesses.
#include "types.h"
#include "util/SortedSearch.h"

struct Record {
    s32 mKey;  // 0x00
    u8 _04[0x3C];
};

struct Table {
    s32 mCount;        // 0x00
    Record* mRecords;  // 0x08

    Record* Find(s32 key) __asm__("_ZN11Table4D084C4FindEi");  // 0x71004D084C
};

// 0x71004D084C
[[gnu::cold]] Record* Table::Find(s32 key) {
    Record* it = mRecords;
    s32 count = mCount;
    Record* end = it + count;
    it = LowerBound(it, end, &Record::mKey, key);
    if (it != end && !(key < it->mKey))
        return it;
    return end;
}
