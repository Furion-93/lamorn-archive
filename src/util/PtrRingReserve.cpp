// Ring buffer of 12-byte elements kept as pointers: {count, capacity, data, head, tail}. Reserve copies
// the elements from head on (wrapping at the end, stopping at tail) into a new block. Names are
// guesses.
#include "memory/Alloc.h"
#include "util/Heap.h"

struct [[gnu::packed, gnu::aligned(4)]] Elem12 {
    u64 a;
    u32 b;
};

struct PtrRing12 {
    s32 mCount;       // 0x00
    u64 mCapacity;    // 0x08
    Elem12* mData;    // 0x10
    Elem12* mHead;    // 0x18
    Elem12* mTail;    // 0x20

    void Reserve(u64 capacity);  // 0x71007C07F4
};

// M: the null allocation joins the hot path (the original keeps it out of line in x21)
// 0x71007C07F4
void PtrRing12::Reserve(u64 capacity) {
    if (mCapacity >= capacity)
        return;
    Elem12* data = capacity * sizeof(Elem12) ? (Elem12*)operator new[](capacity * sizeof(Elem12), "NA(0)", nullptr)
                                             : nullptr;  // cold
    Elem12* it = mCount != 0 ? mHead : nullptr;
    Elem12* dst = data;
    while (it) {
        *dst++ = *it++;  // cold
        if (it == mData + mCapacity)  // cold
            it = mData;  // cold
        if (it == mTail)  // cold
            it = nullptr;  // cold
    }
    Elem12* old = mData;
    if (old) {
        Allocator* owner = gHeapRegions.owners[((uintptr_t)old - gHeapRegions.base) >> 20];  // warm 1
        if (!owner)  // warm 1
            owner = gDefaultAllocator;  // warm 1
        if (owner)  // warm 1
            owner->Free(old);  // warm 1
    }
    mCapacity = capacity;
    mData = data;
    mHead = data;
    mTail = data + (u64)(s64)mCount % capacity;
}
