// Drops the references held by an inline array of 0x18-byte entries (plain heap blobs with a count at
// +8, freed on the last release). Names are guesses.
#include "types.h"

void Free(void* ptr);  // --- 0x7100002A38

struct BlobBB3F5C {
    u64 mUnk00;
    s32 mRefCount;  // 0x08
};

struct EntryBB3F5C {
    u64 mUnk00;
    BlobBB3F5C* mBlob;  // 0x08
    u64 mUnk10;
};

struct ListBB3F5C {
    s32 mCount;               // 0x00
    EntryBB3F5C mEntries[1];  // 0x08
};

void ReleaseBlobsBB3F5C(ListBB3F5C* list);  // 0x7100BB3F5C

// M: the original saves registers before the count test and addresses the entries from list+8
// 0x7100BB3F5C
[[gnu::cold]] void ReleaseBlobsBB3F5C(ListBB3F5C* list) {  // hot
#pragma nounroll
    for (s64 i = 0; i < list->mCount; i++) {
        EntryBB3F5C* e = &list->mEntries[i];
        if (e->mBlob)
            if (__atomic_sub_fetch(&e->mBlob->mRefCount, 1, __ATOMIC_SEQ_CST) == 0)  // warm 10
                Free(e->mBlob);  // warm 10
    }
}
