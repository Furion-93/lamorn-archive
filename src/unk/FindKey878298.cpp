// Index lookup by a 16-byte key in an array of 0x28-byte entries whose first field points at the
// entry's key; the result is an optional index. Names are guesses.
#include "types.h"

struct Key878298 {
    u64 a;
    u64 b;
};

struct Entry {
    const Key878298* mKey;
    u8 unk08[0x20];
};

struct OptIndex {
    u32 mIndex;
    bool mFound;
};

struct KeyTable878298 {
    u8 unk00[0xA8];
    s32 mCount;       // 0xA8
    u8 unkAC[4];
    Entry* mEntries;  // 0xB0

    OptIndex Find(const Key878298* key) const __asm__("_ZNK14KeyTable8782984FindEPK9Key878298");  // 0x7100878298
};

// the index is the entry count when nothing matches (and 0 for an empty table)
// 0x7100878298
OptIndex KeyTable878298::Find(const Key878298* key) const {  // hot 1
    u32 n = mCount;
    u32 index = 0;
    bool found = false;
    if ((s32)n >= 1) {
        index = n;
        if (const Entry* e = mEntries) {
            u64 i = 0;
            do {
                if (e->mKey->a == key->a && e->mKey->b == key->b) {
                    index = (u32)i;
                    found = true;
                    break;
                }
                i++;  // count 3000
                e++;  // count 3000
            } while (i != n);
        }
    }
    return {index, found};  // cold
}
