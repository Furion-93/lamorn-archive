// reserve() of a {count, capacity, data} byte vector. Names are guesses.
#include "memory/GameMemory.h"
#include "types.h"
#include "memory/SmallAllocator.h"
#include "game/EngineServices.h"
#include "util/HeapArray.h"

void ReserveBytes(HeapArray<u8>* v, u64 capacity) __asm__("_Z18ReserveBytes5481C0P13ByteVec5481C0m");  // 0x71005481C0

// 0x71005481C0
void ReserveBytes(HeapArray<u8>* v, u64 capacity) {  // hot
    if ((u64)(s64)v->mCapacity >= capacity)
        return;
    u8* data = (u8*)AllocGameMemory(capacity, kZeroed, 0xF, nullptr);
    u8* src = v->mData;
    if (s64 n = v->mCount) {
        u8* dst = data;  // cold
#pragma nounroll
        do {
            *dst++ = *src++;  // cold
        } while (--n);  // cold
        src = v->mData;  // cold
    }
    FreeGameMemory(src);
    v->mData = data;
    v->mCapacity = capacity;
}
