#pragma once
// A bump arena over blocks from AllocScratch (render/ScratchAlloc): blocks are chained through their
// first word, nothing is freed piecewise. Names are guesses.
#include "types.h"

void* AllocScratch(size_t size);  // 0x71000DBBE0

struct ScratchArena {
    void** mHead;      // 0x00, current block (its first word links the previous one)
    u64 mBlockSize;    // 0x08
    u64 mUsed;         // 0x10, bytes used in the current block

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
