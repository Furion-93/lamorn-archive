// Finds a key in a sorted key list (lower_bound) and resets the 8-byte record at the same index: value
// 1000.0, two flags cleared. Names are guesses. Status M: the same loop shape as MapEnumValue
// (src/util/MapEnumValue.cpp).
#include "types.h"
#include "util/SortedMap.h"
#include "util/SortedSearch.h"

struct Record {
    f32 mValue;    // 0x00
    u8 mUnk04;     // 0x04
    u8 mFlagA;     // 0x05
    u8 mFlagB;     // 0x06
    u8 mUnk07;     // 0x07
};

void ResetRecord(SortedMap<Record>* list, const u32* key)
    __asm__("_Z17ResetRecord50E9E4P18KeyedRecords50E9E4PKj");  // 0x710050E9E4

// 0x710050E9E4
[[gnu::cold]] void ResetRecord(SortedMap<Record>* list, const u32* key) {
    const u32* first = list->mKeys;
    const u32* last = first + list->mCount;
    u32 k = *key;
    first = LowerBoundProfiled(first, last, k);  // inline LowerBoundProfiled
    if (last == first)
        return;
    if (*first > k)
        return;
    Record* records = list->mValues;  // cold
    if (!records)  // cold
        return;  // cold
    Record* r = &records[first - list->mKeys];  // cold
    r->mValue = 1000.0f;  // cold
    r->mFlagA = 0;  // cold
    r->mFlagB = 0;  // cold
}
