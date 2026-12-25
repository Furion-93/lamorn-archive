// build-flags: -falign-loops=16
// Finds the 0x258-byte entry with a 16-byte key in a table (count +0x0, entries +0x8) and follows
// aliases: an entry whose kind (+0x2C) is not 1 names another one by the key at +0xA0. Missing keys
// give the shared default entry (0x71013C1A40). Names are guesses.
#include "types.h"

struct Key87E560 {
    u64 mLo;
    u64 mHi;
};

struct Entry87E560 {
    Key87E560 mKey;     // 0x00
    u8 unk10[0x2C - 0x10];
    s32 mKind;          // 0x2C, 1 = real entry, else alias
    u8 unk30[0xA0 - 0x30];
    Key87E560 mAlias;   // 0xA0
    u8 unkB0[0x258 - 0xB0];
};

struct Table87E560 {
    s32 mCount;             // 0x00
    Entry87E560* mEntries;  // 0x08
};

extern const Entry87E560 kDefaultEntry87E560 __asm__("g_71013C1A40");  // 0x71013C1A40

struct Resolver87E560 {
    Table87E560* mTable;  // 0x00

    const Entry87E560* Resolve(const Key87E560& key) const;  // 0x710087E560
};

// 0x710087E560
const Entry87E560* Resolver87E560::Resolve(const Key87E560& key) const {
    Table87E560* table = mTable;
    const Entry87E560* found = nullptr;
    Key87E560 k = key;
    for (Entry87E560 *it = table->mEntries, *end = it + table->mCount; it != end; ++it) {
        if (it->mKey.mLo == k.mLo && it->mKey.mHi == k.mHi) {
            if (it->mKind != 1)
                return Resolve(it->mAlias);
            found = it;
            break;
        }
    }
    return found ? found : &kDefaultEntry87E560;
}
