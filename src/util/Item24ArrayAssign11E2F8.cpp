// Copy assignment of a heap {count, capacity, data} array of 0x18-byte items: grows the buffer when
// needed, releases it when the source is empty. Names are guesses.
#include "memory/Alloc.h"
#include "util/Heap.h"
#include "util/Opaque.h"

void Free(void* ptr);  // 0x7100002A38

struct Item24 {
    u64 a, b, c;
};

struct Item24Array {
    s32 mCount;     // 0x00
    s32 mCapacity;  // 0x04
    Item24* mData;  // 0x08

    Item24Array& operator=(const Item24Array& o) __asm__("_ZN17Item24Array11E2F8aSERKS_");  // 0x710011E2F8
};

// 0x710011E2F8
[[gnu::cold]] Item24Array& Item24Array::operator=(const Item24Array& o) {  // hot
    if (this == &o)
        return *this;
    mCount = 0;
    s32 n = o.mCount;
    if (n == 0) {
        if (void* b = mData) {
            Allocator* owner = gHeapRegions.owners[((uintptr_t)b - gHeapRegions.base) >> 20];  // warm 4
            owner = owner ? owner : gDefaultAllocator;  // warm 4
            if (owner)  // warm 4
                owner->Free(b);  // warm 4
        }
        mCount = 0;
        mCapacity = 0;
        mData = nullptr;
        return *this;
    }
    if ((u32)mCapacity < (u32)n) {  // warm 3
        Item24* data = (Item24*)operator new[](n * sizeof(Item24), "NA(0)", nullptr);  // warm 1
        Item24* old = mData;  // warm 1
        if (mCount != 0) {  // warm 1
            Item24* dst = data;  // cold
            s64 left = Opaque(mCount * (s64)sizeof(Item24));  // cold
#pragma nounroll
            do {  // cold
                *dst++ = *old++;  // cold
            } while ((left -= sizeof(Item24)) != 0);  // cold
            old = mData;  // cold
        }  // cold
        Free(old);  // warm 1
        mData = data;  // warm 1
        mCapacity = n;  // warm 1
    }
    const Item24* src = o.mData;  // warm 3
    const Item24* end = src + o.mCount;  // warm 3
    Item24* dst = mData;  // warm 3
    if (src != end) {  // warm 3
#pragma nounroll
        do  // warm 3
            *dst++ = *src++;  // warm 3
        while (src != end);  // warm 3
    }  // warm 3
    mCount = o.mCount;  // warm 3
    return *this;  // warm 3
}
