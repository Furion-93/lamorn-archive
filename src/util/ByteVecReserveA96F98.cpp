// reserve() of a {count, capacity, data} byte vector on the engine heap. Names are guesses.
#include "types.h"
#include "memory/Alloc.h"
#include "util/HeapArray.h"

void Free(void* ptr);  // --- 0x7100002A38

void ReserveBytes(HeapArray<u8>* v, u64 capacity) __asm__("_Z18ReserveBytesA96F98P13ByteVecA96F98m");  // 0x7100A96F98

// 0x7100A96F98
void ReserveBytes(HeapArray<u8>* v, u64 capacity) {  // hot
    if ((u64)(s64)v->mCapacity >= capacity)
        return;
    u8* data = (u8*)operator new[](capacity, "NA(0)", nullptr);
    u8* src = v->mData;
    if (s64 n = v->mCount) {
        u8* dst = data;  // cold
#pragma nounroll
        do {
            *dst++ = *src++;  // cold
        } while (--n);  // cold
        src = v->mData;  // cold
    }
    Free(src);
    v->mData = data;
    v->mCapacity = capacity;
}
