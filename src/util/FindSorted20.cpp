// Binary search in a sorted range of 20-byte records keyed by their first word; the end when the key
// is missing. Names are guesses.
#include "types.h"

struct Record20 {
    u32 mKey;
    u32 mData[4];
};

Record20* FindSorted20(Record20* first, Record20* last, const u32* key);  // 0x710065DDC0

// 0x710065DDC0
// m: scheduling and register choice in the search loop differ
Record20* FindSorted20(Record20* first, Record20* last, const u32* key) {
    s64 bytes = (u8*)last - (u8*)first;
    if (bytes > 0) {
        s64 len = (u64)bytes / sizeof(Record20);
        u32 k = *key;
        do {
            s64 half = (u64)len >> 1;
            Record20* mid = first + half;
            bool lt = mid->mKey < k;
            first = lt ? mid + 1 : first;
            len = lt ? len - (half + 1) : half;
        } while (len > 0);
    }
    if (first != last && !(*key < first->mKey))
        return first;
    return last;
}

struct SortedRecords20 {
    s32 mCount;          // 0x000
    u8 mUnk004[0x2A0 - 4];
    Record20* mRecords;  // 0x2A0
};

bool MarkSortedRecord20(const SortedRecords20* set, const u32* key, u32* mask);  // 0x710096B57C

// M: the original divides the byte length by 20 again and uses the lower_bound eor form
// 0x710096B57C
bool MarkSortedRecord20(const SortedRecords20* set, const u32* key, u32* mask) {
    Record20* first = set->mRecords;
    Record20* last = first + set->mCount;
    Record20* data = first;
    if (set->mCount > 0) {
        s64 len = (u64)((u8*)last - (u8*)first) / sizeof(Record20);
        u32 k = *key;
        do {
            s64 half = (u64)len >> 1;
            Record20* mid = first + half;
            bool lt = mid->mKey < k;
            first = lt ? mid + 1 : first;
            len = lt ? len - (half + 1) : half;
        } while (len > 0);
    }
    if (first == last || *key < first->mKey)
        return false;
    *mask |= 1u << (u32)(first - data);
    return true;
}

u64* FindSortedU64(u64* first, u64* last, const u64* key) __asm__("_Z19FindSortedU64B52930PmS_PKm");  // 0x7100B52930

// 0x7100B52930
[[gnu::cold]] u64* FindSortedU64(u64* first, u64* last, const u64* key) {
    s64 bytes = (u8*)last - (u8*)first;
    if (bytes > 0) {
        s64 len = (u64)bytes / sizeof(u64);
        u64 k = *key;
        do {
            s64 half = (u64)len >> 1;
            u64* mid = first + half;
            bool lt = *mid < k;
            len = lt ? len - (half + 1) : half;
            first = lt ? mid + 1 : first;
        } while (len > 0);
    }
    if (first != last && !(*key < *first))
        return first;
    return last;
}

struct SortedByteMap {
    s32 mCount;          // 0x00
    Record20* mRecords;  // 0x08
    u8 mUnk10[8];
    u8* mValues;         // 0x18, one byte per record
};

u8* FindSortedByte17C08(const SortedByteMap* map, const u32* key)
    __asm__("_Z19FindSortedByte17C08PK18SortedByteMap17C08PKj");  // 0x7100017C08

// M: the lower_bound eor form (see MarkSortedRecord20)
// 0x7100017C08
u8* FindSortedByte17C08(const SortedByteMap* map, const u32* key) {
    Record20* first = map->mRecords;
    Record20* last = first + map->mCount;
    Record20* data = first;
    if (map->mCount > 0) {
        s64 len = (u64)((u8*)last - (u8*)first) / sizeof(Record20);
        u32 k = *key;
        do {
            s64 half = (u64)len >> 1;
            Record20* mid = first + half;
            bool lt = mid->mKey < k;
            first = lt ? mid + 1 : first;
            len = lt ? len - (half + 1) : half;
        } while (len > 0);
    }
    if (first == last || *key < first->mKey)
        return nullptr;
    return map->mValues + (first - data);
}

struct Value32 {
    u8 mBytes[0x20];
};

struct SortedMap {
    s32 mCount;          // 0x00
    Record20* mRecords;  // 0x08
    u8 mUnk10[8];
    Value32* mValues;    // 0x18, one per record
};

Value32* FindSortedValue(const SortedMap* map, const u32* key)
    __asm__("_Z21FindSortedValue40B8F4PK15SortedMap40B8F4PKj");  // 0x710040B8F4

// M: the lower_bound eor form (see MarkSortedRecord20)
// 0x710040B8F4
Value32* FindSortedValue(const SortedMap* map, const u32* key) {
    Record20* first = map->mRecords;
    Record20* last = first + map->mCount;
    Record20* data = first;
    if (map->mCount > 0) {
        s64 len = (u64)((u8*)last - (u8*)first) / sizeof(Record20);
        u32 k = *key;
        do {
            s64 half = (u64)len >> 1;
            Record20* mid = first + half;
            bool lt = mid->mKey < k;
            first = lt ? mid + 1 : first;
            len = lt ? len - (half + 1) : half;
        } while (len > 0);
    }
    if (first == last || *key < first->mKey)
        return nullptr;
    return map->mValues + (first - data);
}
