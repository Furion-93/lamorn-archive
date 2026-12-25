// Reserve of a scratch-arena vector of 0x28-byte records copied with memcpy. Names are guesses.
#include "render/ScratchArena.h"
#include "main/Module.h"
#include "util/Opaque.h"

struct Record122A9C {
    u8 mBytes[0x28];
};

void ReserveScratchRecords122A9C(ScratchVector<Record122A9C>* vec, u64 cap);  // 0x7100122A9C

// m: add operand order and the order of two movs before the copy loop differ
// 0x7100122A9C
void ReserveScratchRecords122A9C(ScratchVector<Record122A9C>* vec, u64 cap) {  // hot 100000
    if (cap <= (u64)(s64)vec->mCapacity)
        return;
    u64 size = cap * sizeof(Record122A9C);
    Record122A9C* data;
    if (size == 0) {
    none:
        data = nullptr;  // warm 2
        __asm__ volatile("");  // warm 2
    } else {
        ScratchArena* arena = vec->mArena;  // warm 10
        void** block;  // warm 10
        u64 used = arena->mUsed;  // warm 10
        if (Opaque(size + 7) + used > arena->mBlockSize) {  // warm 10
            if (size + 0xF > arena->mBlockSize)  // warm 10
                arena->mBlockSize = size + 0xF;  // warm 1
            block = (void**)AllocScratch(arena->mBlockSize);  // warm 10
            if (!block)  // warm 10
                goto none;  // warm 2
            *block = arena->mHead;  // warm 10
            used = Opaque<u64>(8);  // warm 10
            arena->mHead = block;  // warm 10
        } else {  // warm 10
            block = arena->mHead;
        }
        u8* ptr = (u8*)((used + (uintptr_t)block + 7) & ~(uintptr_t)7);  // warm 10
        arena->mUsed = size - (uintptr_t)block + (uintptr_t)ptr;  // warm 10
        data = (Record122A9C*)ptr;  // warm 10
    }
    if (vec->mCount != 0) {
        Record122A9C* src = vec->mData;
        u64 n = Opaque<u64>(sizeof(Record122A9C));
        Record122A9C* dst = data;
        s64 left = vec->mCount * (s32)sizeof(Record122A9C);
#pragma nounroll
        do {
            CopyBytes(dst, src, n);
            ++src;
            ++dst;
        } while ((left -= sizeof(Record122A9C)) != 0);
    }
    vec->mData = data;
    vec->mCapacity = (s32)cap;
}
