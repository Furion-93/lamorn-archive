// reserve() of a {count, capacity, data} byte vector on the engine heap. Names are guesses.
#include "types.h"
#include "memory/Alloc.h"
#include "util/HeapArray.h"
#include "util/CopyItems.h"

void ReserveBytes(HeapArray<u8>* v, u64 capacity) __asm__("_Z18ReserveBytesA96F98P13ByteVecA96F98m");  // 0x7100A96F98

// 0x7100A96F98
void ReserveBytes(HeapArray<u8>* v, u64 capacity) {  // hot
    if ((u64)v->mCapacity >= capacity)
        return;
    u8* data = (u8*)HeapAllocArray(capacity);
    u8* src = v->mData;
    if (v->mCount != 0)
        src = CopyItemsTo(v, data);  // cold
    Free(src);
    v->mData = data;
    v->mCapacity = capacity;
}
