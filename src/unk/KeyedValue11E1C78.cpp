// The value of the 64-byte entry with the given key in a small inline table, or -1. Names are
// guesses.
#include "types.h"

struct KeyedEntry {
    u32 mKey;       // 0x00
    u8 unk04[0x20];
    s32 mValue;     // 0x24
    u8 unk28[0x18];
};

struct KeyedTable {
    u8 unk00[8];
    s32 mCount;              // 0x08
    u8 unk0C[4];
    KeyedEntry mEntries[1];  // 0x10
};

s32 GetKeyedValue(const KeyedTable* table, u32 key)
    __asm__("_Z20GetKeyedValue11E1C78PK17KeyedTable11E1C78j");  // 0x71011E1C78

// M: like SetClockValue (KeyedFloatSetB13490.cpp), the original re-checks it == end on the found path
// 0x71011E1C78
s32 GetKeyedValue(const KeyedTable* table, u32 key) {
    if (!key)
        return -1;
    const KeyedEntry* it = table->mEntries;
    const KeyedEntry* end = table->mEntries + table->mCount;
    for (; it != end; ++it)
        if (it->mKey == key)
            break;
    if (it == end)
        return -1;
    return it->mValue;
}
