// PageHeap: the descriptor lists of the block heap (include/memory/PageHeap.h). Names are guesses.
#include "memory/PageHeap.h"

// 0x7100086A88
PageDesc* PageHeap::AllocPage(u8* base, u8 shift) {
    void* page;
    if (mChunks != kNoIndex) {
        PageDesc* chunk = DescAt(base, mChunks);
        page = chunk->Take<kChunkBits>(base);
        if (chunk->mUsed == chunk->Capacity<kChunkBits>()) {
            ListDropTail(mChunks, base);
            ListPush(mFullChunks, base, chunk);
        }
    } else {
        if (mFreeChunks == kNoIndex)
            return nullptr;
        PageDesc* chunk = ListPopTail(mFreeChunks, base);
        page = chunk->Take<kChunkBits>(base);
        if (chunk->mUsed == chunk->Capacity<kChunkBits>())
            ListPush(mFullChunks, base, chunk);
        else
            ListPush(mChunks, base, chunk);
    }
    PageDesc* desc = PageOf(page);
    desc->mNext = kNoIndex;
    desc->mPrev = kNoIndex;
    desc->mFree = kNoIndex;
    desc->mUsed = 0;
    desc->mShift = shift;
    return desc;
}

// 0x710004AF5C
void PageHeap::FreePage(u8* base, PageDesc* page) {
    page->mUsed = 0;
    page->mFree = kNoIndex;
    u8* memory = page->Memory<kPageBits>();
    PageDesc* chunk = reinterpret_cast<PageDesc*>((uintptr_t)memory & ~(kChunkSize - 1));
    if (chunk->mUsed == chunk->Capacity<kChunkBits>()) {
        ListRemove(mFullChunks, base, chunk);
        ListPush(mChunks, base, chunk);
    }
    chunk->Give(base, memory);
    if (--chunk->mUsed == 1) {
        ListRemove(mChunks, base, chunk);
        ListPush(mFreeChunks, base, chunk);
    }
}

// 0x7100086CD4
void* PageHeap::Alloc(u8* base, size_t size, size_t align) {
    return PageHeapAlloc(this, base, size, align);
}

// 0x7100B7A3F4
void PageHeap::Free(u8* base, void* ptr) {
    PageHeapFree(this, base, ptr);
}

// 0x7100D3FF48
u8* PageHeap::ReleaseChunk(u8* base) {
    if (mFreeChunks == kNoIndex)
        return nullptr;
    PageDesc* chunk = ListPopTail(mFreeChunks, base);
    chunk->mFree = kNoIndex;
    chunk->mUsed = 0;
    return chunk->Memory<kChunkBits>();
}
