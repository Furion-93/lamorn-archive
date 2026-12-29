// Reserve of a vector of shared pointers: allocates a larger block, moves the entries into it and releases the old
// block. On its own because its register choice changes when it is compiled together with others.
#include "memory/Alloc.h"
#include "util/HeapArray.h"
#include "util/SharedPtr.h"
#include "util/VectorInsert.h"  // placement new

typedef TSharedPtr<void> Entry;

void ReserveShared(HeapArray<Entry>* vec, u64 capacity) __asm__("Fn_71003E2AF4");

// 0x71003E2AF4
[[gnu::cold]] void ReserveShared(HeapArray<Entry>* vec, u64 capacity) {  // hot 1000000
    if (capacity <= (u64)vec->mCapacity)
        return;
    Entry* data = (Entry*)HeapAllocArray(capacity * sizeof(Entry));
    Entry* old = vec->mData;
    if (vec->mCount) {
        Entry* dst = data;  // count 8
#pragma nounroll
        for (Entry *src = old, *end = old + vec->mCount; src != end; ++src, ++dst)  // count 7
            new (dst) Entry(static_cast<Entry&&>(*src));  // count 7
        old = vec->mData;  // count 6
        if (vec->mCount) {  // count 6
#pragma nounroll
            for (Entry *it = old, *end = old + vec->mCount; it != end; ++it)  // count 20000
                it->~Entry();  // count 20000
            old = vec->mData;  // count 1
        }
    }
    Free(old);
    vec->mData = data;
    vec->mCapacity = (s32)capacity;
}
