// Removes the first 0x88-byte record with the given key from an array (at +0x23630 of its owner),
// moving the later records down one by one. Names are guesses.
#include "types.h"

struct KeyedRecord506F94 {
    u32 mKey;
    u8 mData[0x84];
};

struct KeyedRecords506F94 {
    s32 mCount;
    KeyedRecord506F94* mData;
};

struct RecordOwner506F94 {
    u8 mUnk00[0x23630];
    KeyedRecords506F94 mRecords;  // 0x23630
};

void EraseRecord506F94(RecordOwner506F94* owner, u32 key);  // 0x7100506F94

// M: the original addresses the array through one base register and strength-reduces the copy loop
// into a byte offset
// 0x7100506F94
void EraseRecord506F94(RecordOwner506F94* owner, u32 key) {
    KeyedRecords506F94& a = owner->mRecords;
    if (a.mCount == 0)
        return;
    KeyedRecord506F94* data = a.mData;
    KeyedRecord506F94* end = data + a.mCount;
    KeyedRecord506F94* it = data;
    for (; it != end; ++it)
        if (it->mKey == key)
            break;
    if (it == end)
        return;
    s64 i = ((u8*)it - (u8*)data) / (s64)sizeof(KeyedRecord506F94);
    for (KeyedRecord506F94* src = it + 1; src != a.mData + a.mCount; ++src)
        data[i++] = *src;
    a.mCount = i;
}
