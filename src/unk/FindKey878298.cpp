// Index lookup by a 16-byte key in an array of 0x28-byte entries whose first field points at the
// entry's key; the result is an optional index. Names are guesses.
#include "types.h"

struct Key878298 {
    u64 a;
    u64 b;
};

struct Entry878298 {
    const Key878298* mKey;
    u8 unk08[0x20];
};

struct OptIndex878298 {
    u32 mIndex;
    bool mFound;
};

struct KeyTable878298 {
    u8 unk00[0xA8];
    s32 mCount;            // 0xA8
    u8 unkAC[4];
    Entry878298* mEntries; // 0xB0

    OptIndex878298 Find(const Key878298* key) const;  // 0x7100878298
};

// the index is the entry count when nothing matches (and 0 for an empty table)
// M: loop rotation and the duplicated return tails differ
// 0x7100878298
OptIndex878298 KeyTable878298::Find(const Key878298* key) const {
    u32 n = mCount;
    u32 index = 0;
    bool found = false;
    if ((s32)n >= 1) {
        index = n;
        if (const Entry878298* e = mEntries) {
            u64 i = 0;
            do {
                if (e->mKey->a == key->a && e->mKey->b == key->b) {
                    index = (u32)i;  // warm 10
                    found = true;  // warm 10
                    break;  // warm 10
                }
                i++;
                e++;
            } while (i != n);
        }
    }
    return {index, found};
}
