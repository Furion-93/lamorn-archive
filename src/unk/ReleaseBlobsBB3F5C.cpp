// Drops the references held by an inline array of 0x18-byte entries (plain heap blobs with a count at
// +8, freed on the last release). Names are guesses.
#include "types.h"

void Free(void* ptr);  // --- 0x7100002A38

struct Blob {
    u64 mUnk00;
    s32 mRefCount;  // 0x08
};

struct Entry {
    u64 mUnk00;
    Blob* mBlob;  // 0x08
    u64 mUnk10;
};

struct List {
    s32 mCount;         // 0x00
    Entry mEntries[1];  // 0x08
};

void ReleaseBlobs(List* list) __asm__("_Z18ReleaseBlobsBB3F5CP10ListBB3F5C");  // 0x7100BB3F5C

// M: the original saves registers before the count test and addresses the entries from list+8
// 0x7100BB3F5C
[[gnu::cold]] void ReleaseBlobs(List* list) {  // hot
#pragma nounroll
    for (s64 i = 0; i < list->mCount; i++) {
        Entry* e = &list->mEntries[i];
        if (e->mBlob)
            if (__atomic_sub_fetch(&e->mBlob->mRefCount, 1, __ATOMIC_SEQ_CST) == 0)  // warm 10
                Free(e->mBlob);  // warm 10
    }
}
