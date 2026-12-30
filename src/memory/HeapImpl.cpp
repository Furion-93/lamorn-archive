// HeapImpl: the block heap behind StartupHeap (include/main/Startup.h). Names are guesses.
#include "main/Startup.h"

// 0x71009F17C8
u32 HeapImpl::Init(void* memory, size_t size, s32 tag) {
    u8* begin = static_cast<u8*>(memory);
    u8* first = (u8*)((kChunkSize + (uintptr_t)begin - 1) & ~(kChunkSize - 1));
    u8* end = begin + size;
    u8* last = (u8*)(~(kChunkSize - 1) & (uintptr_t)end);
    if (first < mBegin || mEnd < last || first + kChunkSize > last)
        return 0;
    mPages.AddChunk(mBegin, first);  // count 900
    HeapRegion* region = static_cast<HeapRegion*>(mPages.Alloc(mBegin, sizeof(HeapRegion), 8));  // count 900
    region->mNext = mRegions;  // count 900
    region->mBegin = begin;  // count 900
    region->mEnd = end;  // count 900
    region->mTag = tag;  // count 900
    region->mCursor = first + kChunkSize;  // count 900
    mRegions = region;  // count 900
    return (size_t)(end - first) >> 20;  // count 900
}

// 0x7100086774
void* HeapImpl::Alloc(size_t size, size_t align) {
    if (((size + align - 1) & -align) > 0x1000)
        return nullptr;
    void* block = PageHeapAlloc(&mPages, mBegin, size, align);
    if (!block) {
        HeapRegion* region = mRegions;
        if (!region || region->mEnd < region->mCursor + kChunkSize)
            return nullptr;
        mPages.AddChunk(mBegin, (u8*)((uintptr_t)region->mCursor & ~(kChunkSize - 1)));
        mRegions->mCursor += kChunkSize;
        block = mPages.Alloc(mBegin, size, align);
    }
    ++mCount;
    return block;
}

// 0x710004AE00
bool HeapImpl::Free(void* ptr) {
    --mCount;
    PageHeapFree(&mPages, mBegin, ptr);
    return true;
}

// 0x7100D3F8B4
[[gnu::cold]] u8* HeapImpl::PopRegion(size_t* size, u32* chunks, s32* tag) {
    u8* memory = nullptr;
    if (mCount == 0 && mRegions) {
        memory = mRegions->mBegin;  // cold
        *size = mRegions->mEnd - memory;  // cold
        u32 first = ((uintptr_t)mRegions->mBegin + kChunkSize - 1) >> 20;  // cold
        *chunks = ((uintptr_t)mRegions->mEnd - ((uintptr_t)first << 20)) >> 20;  // cold
        if (tag)  // cold
            *tag = mRegions->mTag;
        HeapRegion* region = mRegions;  // cold
        mRegions = region->mNext;  // cold
        PageHeap* pages = &mPages;  // cold
        pages->Free(mBegin, region);  // cold
        while (pages->ReleaseChunk(mBegin)) {
        }
    }
    return memory;
}
