#pragma once
// A bump arena over blocks from AllocScratch (render/ScratchAlloc): blocks are chained through their
// first word, nothing is freed piecewise. Names are guesses.
#include "types.h"

void* AllocScratch(size_t size);  // 0x71000DBBE0

struct ScratchArena {
    void** mHead;      // 0x00, current block (its first word links the previous one)
    u64 mBlockSize;    // 0x08
    u64 mUsed;         // 0x10, bytes used in the current block

    // where the next piece starts when `used` bytes of the block are taken: at a multiple of 8
    [[gnu::always_inline]] static u8* Place(void* block, u64 used) {
        return (u8*)(((uintptr_t)block + used + 7) & ~(uintptr_t)7);
    }
    [[gnu::always_inline]] void SetUsedTo(void* block, u8* ptr, u64 size) {
        mUsed = size - (uintptr_t)block + (uintptr_t)ptr;
    }

    // Alloc for a size that is not checked: also 0 gets a place
    [[gnu::always_inline, gnu::nodebug]] void* AllocUnchecked(u64 size) {
        void** block;
        u64 used = mUsed;
        if (mBlockSize < size + 7 + used) {
            if (mBlockSize < size + 0xF)
                mBlockSize = size + 0xF;
            block = (void**)AllocScratch(mBlockSize);
            if (!block)
                return nullptr;
            *block = mHead;
            used = 8;
            mHead = block;
        } else {
            block = mHead;
        }
        u8* ptr = Place(block, used);
        SetUsedTo(block, ptr, size);
        return ptr;
    }

    void* Alloc(u64 size) {
        if (size == 0)
            return nullptr;
        void** block;
        u64 used = mUsed;
        if (mBlockSize < size + 7 + used) {
            if (mBlockSize < size + 0xF)
                mBlockSize = size + 0xF;
            block = (void**)AllocScratch(mBlockSize);
            if (!block)
                return nullptr;
            *block = mHead;
            used = 8;
            mHead = block;
        } else {
            block = mHead;
        }
        u8* ptr = (u8*)(((uintptr_t)block + used + 7) & ~(uintptr_t)7);
        mUsed = size - (uintptr_t)block + (uintptr_t)ptr;
        return ptr;
    }
};

// `numBytes`: of all elements together
template <typename T>
[[gnu::always_inline]] inline void CopyElements(T* to, const T* from, s64 numBytes) {
#pragma nounroll
    for (; numBytes != 0; numBytes -= sizeof(T))
        *to++ = *from++;
}

// a vector whose buffers come from a scratch arena (never freed)
template <typename T>
struct ScratchVector {
    ScratchArena* mArena;  // 0x00
    s32 mCount;            // 0x08
    s32 mCapacity;         // 0x0C
    T* mData;              // 0x10

    T* Allocate(u64 cap) { return (T*)mArena->Alloc(cap * sizeof(T)); }
    void Release(T*) {}
};
