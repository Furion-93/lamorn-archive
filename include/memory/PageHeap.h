#pragma once
// The block allocator behind HeapImpl (StartupHeap). Memory comes in 1 MB chunks; the first 4 KB page
// of a chunk holds 256 descriptors of 16 bytes, one per 4 KB page, and the first one also describes
// the chunk itself. A page is split into blocks of 8 .. 4096 bytes (1 << mShift). Descriptors are
// linked into lists by their index from the heap base (offset / 16), each list keeps its tail.
// Names are guesses.
#include "types.h"

constexpr u32 kNoIndex = 0xFFFFFFFF;
constexpr uintptr_t kChunkSize = 0x100000;
constexpr u32 kPageBits = 12;   // block counts in a page: 1 << (12 - shift)
constexpr u32 kChunkBits = 20;  // page counts in a chunk: 1 << (20 - 12)

// 0x10 bytes: a page (blocks) or a chunk (pages)
struct PageDesc {
    u32 mNext;   // 0x00, index
    u32 mPrev;   // 0x04, index
    u32 mFree;   // 0x08, offset from the heap base of the first free block
    u16 mUsed;   // 0x0C
    u8 mShift;   // 0x0E, block size 1 << mShift

    template <u32 kBits>
    u16 Capacity() const {
        return 1 << (kBits - mShift);
    }

    template <u32 kBits>
    u8* Memory() {
        uintptr_t self = (uintptr_t)this;
        u16 index = (u16)(self >> 4);
        uintptr_t offset = kBits == kPageBits ? (uintptr_t)(u32)(index << kBits) : (uintptr_t)index << kBits;
        return (u8*)((self & ~(kChunkSize - 1)) + offset);
    }

    // a block from the free list or the next unused one; null when the page is full
    template <u32 kBits>
    [[gnu::always_inline]] void* Take(u8* base) {
        void* block;
        if (mFree != kNoIndex) {
            block = base + mFree;
            mFree = *static_cast<u32*>(block);
        } else if (mUsed < Capacity<kBits>()) {
            u32 offset = (u64)mUsed << mShift;
            block = Memory<kBits>() + offset;
        } else {
            return nullptr;
        }
        ++mUsed;
        return block;
    }

    void Give(u8* base, void* block) {
        *static_cast<u32*>(block) = mFree;
        mFree = (u32)((u8*)block - base);
    }
};
SIZE_ASSERT(PageDesc, 0x10);

inline PageDesc* DescAt(u8* base, u32 index) {
    return reinterpret_cast<PageDesc*>(base + (uintptr_t)index * sizeof(PageDesc));
}

// null for kNoIndex
inline PageDesc* FindDesc(u8* base, u32 index) {
    return index != kNoIndex ? DescAt(base, index) : nullptr;
}

inline u32 DescIndex(u8* base, PageDesc* desc) {
    return (u32)(((u8*)desc - base) >> 4);
}

// the descriptor of the page that holds ptr
inline PageDesc* PageOf(const void* ptr) {
    uintptr_t p = (uintptr_t)ptr;
    return reinterpret_cast<PageDesc*>((p & ~(kChunkSize - 1)) | ((p >> 12) & 0xFF) << 4);
}

inline void ListPush(u32& tail, u8* base, PageDesc* desc) {
    desc->mNext = kNoIndex;
    desc->mPrev = tail;
    u32 index = DescIndex(base, desc);
    if (tail != kNoIndex)
        DescAt(base, tail)->mNext = index;
    tail = index;
}

inline void ListRemove(u32& tail, u8* base, PageDesc* desc) {
    if (PageDesc* prev = FindDesc(base, desc->mPrev))
        prev->mNext = desc->mNext;
    if (PageDesc* next = FindDesc(base, desc->mNext))
        next->mPrev = desc->mPrev;
    else
        tail = desc->mPrev;
}

// drops the tail (the caller has it already)
inline void ListDropTail(u32& tail, u8* base) {
    u32 prev = DescAt(base, tail)->mPrev;
    if (prev != kNoIndex)
        DescAt(base, prev)->mNext = kNoIndex;
    tail = prev;
}

inline PageDesc* ListPopTail(u32& tail, u8* base) {
    PageDesc* desc = DescAt(base, tail);
    if (PageDesc* prev = FindDesc(base, desc->mPrev))
        prev->mNext = kNoIndex;
    tail = desc->mPrev;
    return desc;
}

// 0x38 bytes: the descriptor lists
struct PageHeap {
    PageHeap();  // 0x7100942518

    // a free page for blocks of 1 << shift bytes, from a used chunk or a free one
    PageDesc* AllocPage(u8* base, u8 shift);  // 0x7100086A88
    // the page goes back to its chunk
    void FreePage(u8* base, PageDesc* page);  // 0x710004AF5C
    void* Alloc(u8* base, size_t size, size_t align);  // 0x7100086CD4
    void Free(u8* base, void* ptr);  // 0x7100B7A3F4
    // takes a chunk without pages in use out of the heap, null when there is none
    u8* ReleaseChunk(u8* base);  // 0x7100D3FF48

    // a new chunk at `chunk`: its first page holds the descriptors
    void AddChunk(u8* base, u8* chunk) {
        PageDesc* desc = reinterpret_cast<PageDesc*>(chunk);
        desc->mFree = kNoIndex;
        desc->mUsed = 1;
        desc->mShift = kPageBits;
        desc->mNext = kNoIndex;
        desc->mPrev = kNoIndex;
        ListPush(mFreeChunks, base, desc);
    }

    u32 mPartial[10];   // 0x00, pages with free blocks per size class (8 .. 4096 bytes)
    u32 mFull;          // 0x28, pages without free blocks
    u32 mChunks;        // 0x2C, chunks with free pages
    u32 mFullChunks;    // 0x30
    u32 mFreeChunks;    // 0x34, chunks without pages in use
};
SIZE_ASSERT(PageHeap, 0x38);

// size class of an allocation: 0 for up to 8 bytes, then one per power of two
inline u32 SizeClass(size_t rounded) {
    return rounded <= 8 ? 0 : 29 - __builtin_clz((u32)rounded - 1);
}

// the inlined body of PageHeap::Alloc
[[gnu::always_inline]] inline void* PageHeapAlloc(PageHeap* heap, u8* base, size_t size, size_t align) {
    size_t rounded = (size + align - 1) & -align;
    if (rounded > 0x1000)
        return nullptr;  // cold
    u32 cls = SizeClass(rounded);
    u32& partial = heap->mPartial[cls];
    if (partial == kNoIndex) {
        PageDesc* page = heap->AllocPage(base, cls + 3);
        if (!page)
            return nullptr;
        void* block = page->Take<kPageBits>(base);
        if (page->mUsed == page->Capacity<kPageBits>())
            ListPush(heap->mFull, base, page);
        else
            ListPush(partial, base, page);
        return block;
    }
    PageDesc* page = DescAt(base, partial);
    void* block = page->Take<kPageBits>(base);
    if (page->mUsed == page->Capacity<kPageBits>()) {
        ListDropTail(partial, base);
        ListPush(heap->mFull, base, page);
    }
    return block;
}

// the inlined body of PageHeap::Free
[[gnu::always_inline]] inline void PageHeapFree(PageHeap* heap, u8* base, void* ptr) {
    PageDesc* page = PageOf(ptr);
    u32 cls = page->mShift - 3;
    if (page->mUsed == page->Capacity<kPageBits>()) {
        ListRemove(heap->mFull, base, page);
        ListPush(heap->mPartial[cls], base, page);
    }
    PageOf(ptr)->Give(base, ptr);
    if (--page->mUsed == 0) {
        ListRemove(heap->mPartial[cls], base, page);
        heap->FreePage(base, page);
    }
}

// 0x28 bytes: one memory range given to the heap (HeapImpl::Init), chunks are taken from it in order
struct HeapRegion {
    u8* mBegin;          // 0x00
    u8* mEnd;            // 0x08
    HeapRegion* mNext;   // 0x10
    u8* mCursor;         // 0x18, the next chunk
    s32 mTag;            // 0x20
};
SIZE_ASSERT(HeapRegion, 0x28);
