// A table of 16-byte ids with a 3-bit type per entry. Names are guesses.
#include "types.h"

struct GuidKey {
    u64 mLo;
    u64 mHi;
};

struct GuidTypeEntry {
    u32 mBits;  // low 3 bits: type
    u32 unk4;
};

struct GuidTypeTable {
    s32 mCount;
    u8 unk04[4];
    GuidKey* mKeys;           // 0x08
    u8 unk10[8];
    GuidTypeEntry* mEntries;  // 0x18

    u16 FindIndex(const GuidKey* key, s32 type) const;  // 0x7100068B34
};

// m: loop blocks placed differently (original keeps the header at the top), same code otherwise
// 0x7100068B34
u16 GuidTypeTable::FindIndex(const GuidKey* key, s32 type) const {
    if (type == -1)
        return 0xFFFF;
    s32 count = mCount;
    if (count < 1)
        return 0xFFFF;
    u64 i = 0;
    do {
        if ((s32)(mEntries[i].mBits & 7) == type && mKeys[i].mLo == key->mLo &&
            mKeys[i].mHi == key->mHi)  // cold
            return (u16)i;  // cold
    } while (++i != (u32)count);
    return 0xFFFF;
}
