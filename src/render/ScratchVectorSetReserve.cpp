// Reserve of six scratch-arena vectors at once (five of 8-byte elements, one of 4-byte elements); the
// elements are copied, nothing is freed. Names are guesses.
#include "render/ScratchArena.h"
#include "util/Opaque.h"

struct ScratchVectorSet {
    u8 _00[0x18];
    ScratchVector<u64> mVectors[5];  // 0x18
    ScratchVector<u32> mLast;        // 0x90
};
OFFSET_ASSERT(ScratchVectorSet, mLast, 0x90);

template <typename T>
[[gnu::always_inline]] inline void ReserveScratchCopy(ScratchVector<T>* vec, u32 capacity) {
    if (capacity <= (u32)vec->mCapacity)
        return;
    u64 size = (s64)(s32)capacity * sizeof(T);
    ScratchArena* arena = vec->mArena;
    // ScratchArena::Alloc without the size-0 check
    void** block;
    u64 used = arena->mUsed;
    T* data;
    if (arena->mBlockSize < size + 7 + used) {
        if (arena->mBlockSize < size + 0xF)
            arena->mBlockSize = size + 0xF;
        block = (void**)AllocScratch(arena->mBlockSize);
        if (!block) {
            data = nullptr;
            goto copy;
        }
        *block = arena->mHead;
        used = 8;
        arena->mHead = block;
    } else {
        block = arena->mHead;
    }
    {
        u8* ptr = (u8*)(((uintptr_t)block + used + 7) & ~(uintptr_t)7);
        arena->mUsed = size - (uintptr_t)block + (uintptr_t)ptr;
        data = (T*)ptr;
    }
copy:
    if (vec->mCount != 0) {
        T* src = vec->mData;
        T* dst = data;
#pragma nounroll
        for (s64 n = (s64)vec->mCount * sizeof(T); n != 0; n -= sizeof(T))
            *dst++ = *src++;
    }
    vec->mData = data;
    vec->mCapacity = (s32)capacity;
}

void ReserveScratchVectorSet(ScratchVectorSet* set, u32 capacity);  // 0x7100B882E8

// 0x7100B882E8
void ReserveScratchVectorSet(ScratchVectorSet* set, u32 capacity) {
    ReserveScratchCopy(&set->mVectors[0], capacity);
    ReserveScratchCopy(&set->mVectors[1], capacity);
    ReserveScratchCopy(&set->mVectors[2], capacity);
    ReserveScratchCopy(&set->mVectors[3], capacity);
    ReserveScratchCopy(&set->mVectors[4], capacity);
    ReserveScratchCopy(&set->mLast, capacity);
}

struct Scratch12 {
    u32 v[3];
};

void ReserveScratch12(ScratchVector<Scratch12>* vec, u64 cap);  // 0x7100180600

// M: early return and the size-0 branch merged with ccmp (known LLVM 19 limit), loop indexed
// 0x7100180600
void ReserveScratch12(ScratchVector<Scratch12>* vec, u64 cap) {
    if (cap <= (u64)(s64)vec->mCapacity)
        return;
    u64 size = cap * sizeof(Scratch12);
    Scratch12* data;
    if (size == 0) {
        data = nullptr;  // cold
    } else {
        // ScratchArena::Alloc with the new-block path cold
        ScratchArena* arena = vec->mArena;
        void** block;
        u64 used = arena->mUsed;
        if (arena->mBlockSize < size + 7 + used) {
            if (arena->mBlockSize < size + 0xF)  // cold
                arena->mBlockSize = size + 0xF;  // cold
            block = (void**)AllocScratch(arena->mBlockSize);  // cold
            if (!block) {  // cold
                data = nullptr;  // cold
                goto copy;  // cold
            }
            *block = arena->mHead;  // cold
            used = 8;  // cold
            arena->mHead = block;  // cold
        } else {
            block = arena->mHead;
        }
        u8* ptr = (u8*)(((uintptr_t)block + used + 7) & ~(uintptr_t)7);
        arena->mUsed = size - (uintptr_t)block + (uintptr_t)ptr;
        data = (Scratch12*)ptr;
    }
copy:
    if (vec->mCount != 0) {
        Scratch12* src = vec->mData;
        Scratch12* dst = data;
#pragma nounroll
        for (s64 n = (s64)vec->mCount * sizeof(Scratch12); n != 0; n -= sizeof(Scratch12))
            *dst++ = *src++;
    }
    vec->mData = data;
    vec->mCapacity = (s32)cap;
}

void ReserveScratchWords0D27F4(ScratchVector<u64>* vec, u64 cap);  // 0x71000D27F4

// m: spill slots differ and the block-size update block comes before the null block.
// 0x71000D27F4
void ReserveScratchWords0D27F4(ScratchVector<u64>* vec, u64 cap) {  // hot 100000
    if (cap <= (u64)(s64)vec->mCapacity)
        return;
    u64 size = cap * sizeof(u64);
    u64* data;
    // ScratchArena::Alloc without the size-0 check, the new-block path cold
    ScratchArena* arena = vec->mArena;
    void** block;
    u64 used = arena->mUsed;
    if (used + size + 7 > arena->mBlockSize) {
        if (size + 0xF > arena->mBlockSize)  // warm 10
            arena->mBlockSize = size + 0xF;  // warm 1
        block = (void**)AllocScratch(arena->mBlockSize);  // warm 10
        if (!block) {  // warm 10
            data = nullptr;  // warm 2
            goto copy;  // warm 2
        }
        *block = arena->mHead;  // warm 10
        used = 8;  // warm 10
        arena->mHead = block;  // warm 10
    } else {
        block = arena->mHead;
    }
    {
        u8* ptr = (u8*)(((uintptr_t)block + used + 7) & ~(uintptr_t)7);
        arena->mUsed = size - (uintptr_t)block + (uintptr_t)ptr;
        data = (u64*)ptr;
    }
copy:
    if (vec->mCount != 0) {
        u64* src = vec->mData;
        u64* dst = data;
#pragma nounroll
        for (s64 n = vec->mCount * (s32)sizeof(u64); n != 0; n -= sizeof(u64))
            *dst++ = *src++;
    }
    vec->mData = data;
    vec->mCapacity = (s32)cap;
}

void ReserveScratchWordsDC3000(ScratchVector<u64>* vec, u64 cap);  // 0x7100DC3000

// M: the cold copy loop's latch branch is inverted (b.ne/b instead of b.eq/b)
// 0x7100DC3000
[[gnu::cold]] void ReserveScratchWordsDC3000(ScratchVector<u64>* vec, u64 cap) {  // hot
    if (cap <= (u64)(s64)vec->mCapacity)
        return;
    u64 size = cap * sizeof(u64);
    u64* data;
    if (size == 0) {
    none:
        data = nullptr;  // warm 2
        __asm__ volatile("");  // warm 2
    } else {
        ScratchArena* arena = vec->mArena;
        void** block;
        u64 used = arena->mUsed;
        if (Opaque(size | 7) + used > arena->mBlockSize) {
            if (size + 0xF > arena->mBlockSize)  // warm 10
                arena->mBlockSize = size + 0xF;  // cold
            block = (void**)AllocScratch(arena->mBlockSize);  // warm 10
            if (!block)  // warm 10
                goto none;  // warm 2
            *block = arena->mHead;  // warm 10
            used = Opaque<u64>(8);  // warm 10
            arena->mHead = block;  // warm 10
        } else {
            block = arena->mHead;
        }
        u8* ptr = (u8*)((used + (uintptr_t)block + 7) & ~(uintptr_t)7);
        arena->mUsed = size - (uintptr_t)block + (uintptr_t)ptr;
        data = (u64*)ptr;
    }
    if (vec->mCount != 0) {  // cold
        u64* src = vec->mData;  // cold
        u64* dst = data;  // cold
#pragma nounroll
        for (s64 n = vec->mCount * (s32)sizeof(u64); n != 0; n -= sizeof(u64))  // cold
            *dst++ = *src++;  // cold
    }  // cold
    vec->mData = data;
    vec->mCapacity = (s32)cap;
}
