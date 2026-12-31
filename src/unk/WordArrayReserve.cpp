// Reserve of an array of 8-byte words {count, capacity, data} on the heap (new[] "NA(0)"): a new
// buffer, the words copied over, the old one freed. 24 identical copies. Names are guesses.
#include "memory/Alloc.h"
#include "types.h"
#include "util/HeapArray.h"
#include "util/CopyItems.h"

struct WordArray : HeapArray<u64> {};

void ReserveWordArray(WordArray* array, u64 capacity);  // 0x710025DDE0

// 0x710025DDE0
void ReserveWordArray(WordArray* array, u64 capacity) {
    if ((u64)array->mCapacity >= capacity)
        return;
    u64* data = (u64*)HeapAllocArray(capacity * 8);
    u64* old = array->mData;
    if (array->mCount != 0)
        old = CopyItemRangeTo(array, data);  // cold
    Free(old);
    array->mData = data;
    array->mCapacity = capacity;
}
