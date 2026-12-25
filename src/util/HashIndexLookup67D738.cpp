// Finds a name in a table of FNV-1a name hashes and returns its index, if present. Names are guesses.
#include "util/String.h"

struct HashTable67D738 {
    u8 mUnk00[0x28];
    s16 mCount;    // 0x28
    u8 mUnk2A[6];
    u32* mHashes;  // 0x30
};

struct Inner67D738 {
    u8 mUnk00[0xA0];
    HashTable67D738* mTable;  // 0xA0
};

struct Owner67D738 {
    u8 mUnk00[8];
    Inner67D738* mInner;  // 0x08
};

struct OptIndex67D738 {
    u32 mIndex;
    bool mValid;
};

OptIndex67D738 FindNameIndex67D738(Owner67D738* o, const String* name);  // 0x710067D738

// M: clang threads the not-found jump past the index == -1 test that the original keeps
// 0x710067D738
OptIndex67D738 FindNameIndex67D738(Owner67D738* o, const String* name) {
    HashTable67D738* table = o->mInner->mTable;
    if (!table)
        return {0, false};
    u32 hash = 0x811C9DC5;
    s32 n = (s32)name->mLength;
    if (n > 0) {
        const u8* p = (const u8*)name->mData;
#pragma nounroll
        do {
            hash = (hash ^ *p++) * 0x01000193;  // cold
        } while (--n != 0);
    }
    s32 index = -1;
    for (s32 i = 0; i < table->mCount; i++) {
        if (table->mHashes[i] == hash) {
            index = i;
            break;
        }
    }
    return {(u32)index, index != -1};
}
