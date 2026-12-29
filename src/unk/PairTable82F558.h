#pragma once
// A static table of 0x72 {key, value} pairs, sorted in place on first use (0x71007AB3E0) and kept as
// {data, count} in a function-local static (0x710182F558, guard 0x710182F568). Fn_7100325E90 looks
// keys up in it too. Names are guesses.
#include "types.h"

struct KeyValue {
    s32 mKey;
    u32 mValue;
};

extern KeyValue gKeyValues[0x72] __asm__("gKeyValues82F098");  // 0x710182F098
void SortKeyValues(KeyValue* begin, KeyValue* end) __asm__("Fn_71007AB3E0");

struct KeyValueTable {
    KeyValue* mData;
    u64 mCount;

    KeyValueTable() : mData(nullptr), mCount(0) {
        SortKeyValues(gKeyValues, gKeyValues + 0x72);  // cold
        mData = gKeyValues;  // cold
        mCount = 0x72;  // cold
    }
};

[[gnu::always_inline]] inline const KeyValueTable& GetKeyValueTable() {
    static KeyValueTable sTable;  // cold
    return sTable;
}
