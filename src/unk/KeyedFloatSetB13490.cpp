// Sets the float of the 64-byte entry with the given key in a small inline table. Names are guesses.
#include "types.h"

struct KeyedEntryB13490 {
    u32 mKey;      // 0x00
    u8 unk04[0xC];
    f32 mValue;    // 0x10
    u8 unk14[0x2C];
};

struct KeyedTableB13490 {
    u8 unk00[8];
    s32 mCount;                    // 0x08
    u8 unk0C[4];
    KeyedEntryB13490 mEntries[1];  // 0x10
};

struct KeyedOwnerB13478 {
    u8 unk00[0x6F02E0];
    KeyedTableB13490* mTable;  // 0x6F02E0
};

void SetKeyedFloatB13490(KeyedTableB13490* table, KeyedOwnerB13478* owner, u32 key, f32 value);  // M: the original re-checks it == end on the found path and returns straight from the loop exit
// 0x7100B13490
[[gnu::noinline]] 
// M: the original re-checks it == end on the found path and returns straight from the loop exit
// 0x7100B13490
void SetKeyedFloatB13490(KeyedTableB13490* table, KeyedOwnerB13478* owner, u32 key, f32 value) {
    if (!key)
        return;
    KeyedEntryB13490* it = table->mEntries;
    KeyedEntryB13490* end = table->mEntries + table->mCount;
    for (; it != end; ++it)
        if (it->mKey == key)
            break;
    if (it == end)
        return;
    it->mValue = value;
}
