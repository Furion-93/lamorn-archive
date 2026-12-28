// Finds a name in a table of FNV-1a name hashes and returns its index, if present. Names are guesses.
#include "util/NameHash.h"
#include "util/String.h"

struct HashTable {
    u8 mUnk00[0x28];
    s16 mCount;    // 0x28
    u8 mUnk2A[6];
    u32* mHashes;  // 0x30
};

struct Inner {
    u8 mUnk00[0xA0];
    HashTable* mTable;  // 0xA0
};

struct Owner {
    u8 mUnk00[8];
    Inner* mInner;  // 0x08
};

struct OptIndex {
    u32 mIndex;
    bool mValid;
};

OptIndex FindNameIndex(Owner* o, const String* name)
    __asm__("_Z19FindNameIndex67D738P11Owner67D738PK6String");  // 0x710067D738

// M: clang threads the not-found jump past the index == -1 test that the original keeps
// 0x710067D738
OptIndex FindNameIndex(Owner* o, const String* name) {
    HashTable* table = o->mInner->mTable;
    if (!table)
        return {0, false};
    u32 hash = kFnvStart;
    s32 n = (s32)name->mLength;
    if (n > 0) {
        const u8* p = (const u8*)name->mData;
#pragma nounroll
        do {
            hash = FnvStep(hash, *p++);  // cold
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
