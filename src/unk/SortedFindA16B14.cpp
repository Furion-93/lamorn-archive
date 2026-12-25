// Looks up a key in a sorted array of 20-byte entries (u32 key first) and returns the matching
// 40-byte record of a parallel array, or a shared default record when the key is missing or there are
// no records. Names are guesses.
#include "types.h"

struct KeyEntryA16B14 {
    u32 mKey;
    u8 unk04[0x10];
};

struct RecordA16B14 {
    u8 data[0x28];
};

extern const RecordA16B14 kDefaultRecordA16B14 __asm__("g_71013CB294");

struct SortedTableA16B14 {
    u8 unk00[0x78];
    s32 mCount;               // 0x78
    KeyEntryA16B14* mKeys;    // 0x80
    u8 unk88[8];
    RecordA16B14* mRecords;   // 0x90

    const RecordA16B14* Find(const u32* key) const;  // 0x7100A16B14
};

// M: the original tests count >= 1 before dividing the byte size (here bytes >= 20), and branches to
// the default when there are no records instead of a csel; the search loop selects match.
// The count >= 1 guard keeps a negative count from searching (equiv.py: the original skips the loop).
// 0x7100A16B14
const RecordA16B14* SortedTableA16B14::Find(const u32* key) const {
    KeyEntryA16B14* begin = mKeys;
    KeyEntryA16B14* end = begin + mCount;
    KeyEntryA16B14* first = begin;
    s64 len = (u64)((s64)mCount * (s64)sizeof(KeyEntryA16B14)) / sizeof(KeyEntryA16B14);
    if (mCount >= 1) {
        while (len > 0) {
            s64 half = (u64)len >> 1;
            KeyEntryA16B14* mid = first + half;
            bool lt = mid->mKey < *key;
            first = lt ? mid + 1 : first;
            len = lt ? len - half - 1 : half;
        }
    }
    if (first == end || *key < first->mKey)
        return &kDefaultRecordA16B14;
    if (!mRecords)
        return &kDefaultRecordA16B14;
    return &mRecords[first - begin];
}
