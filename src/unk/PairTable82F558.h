#pragma once
// A static table of 0x72 {key, value} pairs, sorted in place on first use (0x71007AB3E0) and kept as
// {data, count} in a function-local static (0x710182F558, guard 0x710182F568). Fn_7100325E90 looks
// keys up in it too. Names are guesses.
#include "types.h"

struct KeyValue82F558 {
    s32 mKey;
    u32 mValue;
};

extern KeyValue82F558 gKeyValues82F098[0x72];  // 0x710182F098
void SortKeyValues(KeyValue82F558* begin, KeyValue82F558* end) __asm__("Fn_71007AB3E0");

struct KeyValueTable82F558 {
    KeyValue82F558* mData;
    u64 mCount;

    KeyValueTable82F558() : mData(nullptr), mCount(0) {
        SortKeyValues(gKeyValues82F098, gKeyValues82F098 + 0x72);  // cold
        mData = gKeyValues82F098;  // cold
        mCount = 0x72;  // cold
    }
};

[[gnu::always_inline]] inline const KeyValueTable82F558& GetKeyValueTable82F558() {
    static KeyValueTable82F558 sTable;  // cold
    return sTable;
}
