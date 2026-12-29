// Makes room in a vector of a scratch arena, for records of 0x28 bytes. ScratchArena::Alloc is inlined. Names are
// guesses.
#include "render/ScratchArena.h"
#include "main/Module.h"
#include "util/Opaque.h"

struct Record {
    u8 mBytes[0x28];
};

void ReserveScratchRecords(ScratchVector<Record>* vec, u64 cap)
    __asm__("_Z27ReserveScratchRecords122A9CP13ScratchVectorI12Record122A9CEm");  // 0x7100122A9C

// 0x7100122A9C
void ReserveScratchRecords(ScratchVector<Record>* vec, u64 cap) {  // hot 100000
    if (cap <= (u64)(s64)vec->mCapacity)
        return;
    u64 size = cap * sizeof(Record);
    Record* data;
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
        u8* ptr = (u8*)((Opaque(used) + (uintptr_t)block + 7) & ~(uintptr_t)7);  // warm 10
        arena->SetUsedTo(block, ptr, size);  // warm 10
        data = (Record*)ptr;  // warm 10
    }
    if (vec->mCount != 0) {
        Record* from = vec->mData;
        u64 recordSize = Opaque<u64>(sizeof(Record));
        Record* to = Opaque(data);
        s64 numBytes = vec->mCount * (s32)sizeof(Record);
#pragma nounroll
        do {
            CopyBytes(to, from, recordSize);
            ++from;
            ++to;
        } while ((numBytes -= sizeof(Record)) != 0);
    }
    vec->mData = data;
    vec->mCapacity = (s32)cap;
}
