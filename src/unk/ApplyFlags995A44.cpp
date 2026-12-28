// Masked flag update for every active entry with a given id, then the merged low two flag bits
// are cached in the owner's state word. Names are guesses.
#include "types.h"

struct FlagEntry {
    u8 mUnk00[0x78];
    u32 mFlags;  // 0x78
    s32 mId;     // 0x7C
    u8 mUnk80[0x8C - 0x80];
};

struct FlagOwner {
    u8 mUnk000[0xAA0];
    FlagEntry* mEntries;  // 0xAA0
    s32 mActiveCount;           // 0xAA8
    u8 mUnkAAC[4];
    s32* mActive;  // 0xAB0
    u8 mUnkAB8[0x1044 - 0xAB8];
    u32 mUnk1044Lo : 21;
    u32 mMergedFlags : 2;  // 0x1044 bits 21..22
    u32 mUnk1044Hi : 9;
};

void SetEntryFlags(FlagOwner* self, s32 id, const u32* mask, const u32* value)
    __asm__("_Z19SetEntryFlags995A44P15FlagOwner995A44iPKjS2_");  // 0x7100995A44

// 0x7100995A44
[[gnu::cold]] void SetEntryFlags(FlagOwner* self, s32 id, const u32* mask, const u32* value) {  // hot 300
    u32 merged = 0;  // count 100
#pragma nounroll  // count 100
    for (s32* it = self->mActive, *end = it + self->mActiveCount; it != end; ++it) {  // count 20
        s32 index = *it;  // count 1000
        u32* flags = &self->mEntries[index].mFlags;  // count 1000
        u32 f = *flags;  // count 1000
        if ((s32)flags[1] == id) {  // count 1
            f = (f & ~*mask) | (*value & *mask);  // count 500
            *flags = f;  // count 500
        }
        merged |= f;
    }
    self->mMergedFlags = merged;  // count 20
}
