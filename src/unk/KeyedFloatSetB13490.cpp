// Sets the float of the 64-byte entry with the given key in a small inline table. Names are guesses.
#include "types.h"

struct KeyedEntry {
    u32 mKey;      // 0x00
    u8 unk04[0xC];
    f32 mValue;    // 0x10
    u8 unk14[0x2C];
};

struct KeyedTable {
    u8 unk00[8];
    s32 mCount;              // 0x08
    u8 unk0C[4];
    KeyedEntry mEntries[1];  // 0x10
};

struct KeyedOwner {
    u8 unk00[0x6F02E0];
    KeyedTable* mTable;  // 0x6F02E0
};

void SetKeyedFloat(KeyedTable* table, KeyedOwner* owner, u32 key, f32 value)
    __asm__("_Z19SetKeyedFloatB13490P16KeyedTableB13490P16KeyedOwnerB13478jf");
    // M: the original re-checks it == end on the found path and returns straight from the loop exit
// 0x7100B13490
[[gnu::noinline]] 
// M: the original re-checks it == end on the found path and returns straight from the loop exit
// 0x7100B13490
void SetKeyedFloat(KeyedTable* table, KeyedOwner* owner, u32 key, f32 value) {
    if (!key)
        return;
    KeyedEntry* it = table->mEntries;
    KeyedEntry* end = table->mEntries + table->mCount;
    for (; it != end; ++it)
        if (it->mKey == key)
            break;
    if (it == end)
        return;
    it->mValue = value;
}
