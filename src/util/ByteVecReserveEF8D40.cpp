// reserve() of a {count, capacity, data} byte vector (allocation flags 7). Names are guesses.
#include "memory/GameMemory.h"
#include "types.h"
#include "game/EngineServices.h"
#include "util/HeapArray.h"

void ReserveBytes(HeapArray<u8>* v, u64 capacity) __asm__("_Z18ReserveBytesEF8D40P13ByteVecEF8D40m");  // 0x7100EF8D40

// 0x7100EF8D40
void ReserveBytes(HeapArray<u8>* v, u64 capacity) {
    if ((u64)(s64)v->mCapacity >= capacity)
        return;
    u8* data = (u8*)AllocGameMemory(capacity, kZeroed, 7, nullptr);
    u8* src = v->mData;
    if (s64 n = v->mCount) {
        u8* dst = data;
#pragma nounroll
        do {
            *dst++ = *src++;
        } while (--n);
        src = v->mData;
    }
    FreeGameMemory(src);
    v->mData = data;
    v->mCapacity = capacity;
}
