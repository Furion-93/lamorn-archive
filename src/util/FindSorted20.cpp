// Binary search in a sorted range of 20-byte records keyed by their first word; the end when the key
// is missing. Names are guesses.
#include "types.h"
#include "util/SortedSearch.h"

struct Record20 {
    u32 mKey;
    u32 mData[4];
};

Record20* FindSorted20(Record20* first, Record20* last, const u32* key);  // 0x710065DDC0

// 0x710065DDC0
// m: scheduling and register choice in the search loop differ
Record20* FindSorted20(Record20* first, Record20* last, const u32* key) {
    first = LowerBoundSelect(first, last, &Record20::mKey, *key);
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

// 0x710096B57C
[[gnu::cold]] bool MarkSortedRecord20(const SortedRecords20* set, const u32* key, u32* mask) {
    Record20* first = set->mRecords;
    Record20* last = first + set->mCount;
    first = LowerBoundProfiled(first, last, &Record20::mKey, *key);  // inline LowerBoundProfiled
    if (last == first)
        return false;
    if (*key < first->mKey)
        return false;
    *mask |= 1u << (u32)(first - set->mRecords);  // cold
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

u8* FindSortedByte(const SortedByteMap* map, const u32* key)
    __asm__("_Z19FindSortedByte17C08PK18SortedByteMap17C08PKj");  // 0x7100017C08

// 0x7100017C08
[[gnu::cold]] u8* FindSortedByte(const SortedByteMap* map, const u32* key) {
    Record20* first = map->mRecords;
    Record20* last = first + map->mCount;
    first = LowerBoundProfiled(first, last, &Record20::mKey, *key);  // inline LowerBoundProfiled
    if (last == first)
        return nullptr;
    if (*key < first->mKey)
        return nullptr;
    s64 i = first - map->mRecords;  // cold
    return map->mValues + i;  // cold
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

// 0x710040B8F4
[[gnu::cold]] Value32* FindSortedValue(const SortedMap* map, const u32* key) {
    Record20* first = map->mRecords;
    Record20* last = first + map->mCount;
    first = LowerBoundProfiled(first, last, &Record20::mKey, *key);  // inline LowerBoundProfiled
    if (last == first)
        return nullptr;
    if (*key < first->mKey)
        return nullptr;
    return map->mValues + (first - map->mRecords);  // cold
}
