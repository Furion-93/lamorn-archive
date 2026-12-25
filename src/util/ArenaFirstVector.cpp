// A vector of 8-byte elements whose first buffer may come from a bump arena (when it has room); later
// buffers come from the heap. The arena buffer is never freed. Names are guesses.
#include "memory/Alloc.h"
#include "util/HeapFreeSel.h"

struct BumpArena {
    u64 mUnk00;
    u8* mBase;   // 0x08
    u64 mSize;   // 0x10
    u64 mUsed;   // 0x18
};

struct ArenaFirstVector {
    BumpArena* mArena;  // 0x00
    void* mArenaData;   // 0x08, the arena buffer; set to this once the arena was used
    s32 mCount;         // 0x10
    s32 mCapacity;      // 0x14
    u64* mData;         // 0x18

    void Reserve(u64 capacity);  // 0x710045D3CC
};

// M: this and the capacity only move to callee-saved registers on the heap path
// 0x710045D3CC
void ArenaFirstVector::Reserve(u64 capacity) {
    if ((u64)(s64)mCapacity >= capacity)
        return;
    u64 bytes = capacity * sizeof(u64);
    u64* data;
    BumpArena* arena;
    if (!mArenaData && (arena = mArena) && arena->mSize - arena->mUsed >= bytes) {
        u8* ptr = (u8*)(((uintptr_t)arena->mBase + arena->mUsed + 3) & ~(uintptr_t)3);
        arena->mUsed = arena->mUsed - (uintptr_t)(arena->mBase + arena->mUsed) + bytes + (uintptr_t)ptr;
        data = (u64*)ptr;
        mArenaData = data;
    } else {
        data = bytes ? (u64*)operator new[](bytes, "NA(0)", nullptr) : nullptr;  // cold
    }
    u64* old = mData;
    if (mCount != 0) {
        u64* dst = data;  // cold
#pragma clang loop unroll(disable)
        for (s64 left = mCount * sizeof(u64); left != 0; left -= sizeof(u64))  // cold
            *dst++ = *old++;  // cold
        old = mData;  // cold
    }
    if (mArenaData == old)
        mArenaData = this;
    else
        HeapFreeSel(old);  // inline HeapFreeSel
    mData = data;
    mCapacity = (s32)capacity;
}
