// Release of a ref-counted blob made of sections of buffer references; the last release drops every
// buffer and frees the blob. Names are guesses.
#include "util/Heap.h"

extern "C" int printf(const char* fmt, ...);
void Free(void* ptr);  // 0x7100002A38

struct BlobBuffer {
    void* unk00;
    s32 mRefCount;  // 0x08
};

struct BlobItem {
    BlobBuffer* mBuffer;  // 0x00
    u8 unk08[0x20];
};

struct BlobSection {
    u32 mCount;
    u8 unk04[0xC];
    BlobItem mItems[1];  // 0x10
};

struct SectionBlob {
    s32 mRefCount;         // 0x00
    u16 mSectionCount;     // 0x04
    u8 unk06[0x12];
    BlobBuffer* mStorage;  // 0x18, expected to be held by this blob only
    u8 unk20[8];
    s32 mSectionOffsets[1];  // 0x28, from the blob start

    BlobSection* Section(u32 i) { return (BlobSection*)((u8*)this + mSectionOffsets[i]); }
};

void ReleaseSectionBlob(SectionBlob* blob);  // 0x71001DDD3C

// 0x71001DDD3C
void ReleaseSectionBlob(SectionBlob* blob) {
    s32 old = __atomic_fetch_sub(&blob->mRefCount, 1, __ATOMIC_SEQ_CST);
    if (!blob || old != 1)
        return;
    for (u64 i = 0; i < blob->mSectionCount; i++) {
        BlobSection* section = blob->Section(i);
        for (u64 j = 0; j < section->mCount; j++) {
            BlobBuffer* buffer = section->mItems[j].mBuffer;
            if (buffer && __atomic_sub_fetch(&buffer->mRefCount, 1, __ATOMIC_SEQ_CST) == 0)
                HeapFree(section->mItems[j].mBuffer);
        }
    }
    BlobBuffer* storage = blob->mStorage;
    if (!storage || storage->mRefCount != 1) {
        printf("How?");
        storage = blob->mStorage;
        if (!storage)
            goto done;
    }
    if (__atomic_sub_fetch(&storage->mRefCount, 1, __ATOMIC_SEQ_CST) == 0)
        Free(blob->mStorage);
done:
    {
        Allocator* owner = gHeapRegions.owners[((uintptr_t)blob - gHeapRegions.base) >> 20];
        if (!owner)
            owner = gDefaultAllocator;
        if (owner)
            owner->Free(blob);
    }
}
