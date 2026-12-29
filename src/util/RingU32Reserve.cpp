// Grows a ring buffer of u32 (data, head, tail, capacity, count; same layout as SlotEventQueue). Names are
// guesses.
#include "memory/Alloc.h"
#include "util/Heap.h"

struct RingU32 {
    u32* mData;    // 0x00
    u64 mHead;     // 0x08
    u64 mTail;     // 0x10
    s32 mCapacity; // 0x18
    s32 mCount;    // 0x1C
};

void RingU32Reserve(RingU32* ring, u64 capacity);  // 0x710096CD9C

// 0x710096CD9C
[[gnu::cold]] void RingU32Reserve(RingU32* ring, u64 capacity) {  // hot 1000
    if ((u64)(s64)ring->mCapacity >= capacity)
        return;
    u64 bytes = capacity * sizeof(u32);  // count 900
    u32* data;  // count 900
    if (bytes)  // count 900
        data = (u32*)HeapAllocArray(bytes);
    else  // count 900
        data = nullptr;
    s32 count = ring->mCount;  // count 900
    for (s64 i = 0; i != count; i++) {  // count 500
        u32* from = ring->mData; u64 idx = ring->mHead + i;  // count 500
        if ((u64)(s64)ring->mCapacity <= idx)  // count 500
            idx = i + (ring->mHead - (s64)ring->mCapacity);  // cold
        data[i] = from[idx];  // count 500
    }  // count 900
    u32* old = ring->mData;  // count 900
    if (old) {  // cold
        Allocator* owner = gHeapRegions.owners[((uintptr_t)old - gHeapRegions.base) >> 20];  // cold
        if (!owner)  // cold
            owner = gDefaultAllocator;
        if (owner)  // cold
            owner->Free(old);  // cold
    }  // cold
    u64 n = (u64)(s64)ring->mCount;  // cold
    ring->mCapacity = (s32)capacity;  // cold
    ring->mData = data;  // cold
    ring->mHead = 0;  // cold
    if ((u64)(s64)(s32)capacity <= n)  // cold
        n -= (s64)(s32)capacity;  // cold
    ring->mTail = n;  // cold
}

// same, wrap computed with a conditional subtrahend
void RingU32ReserveB(RingU32* ring, u64 capacity);  // 0x71006B5308

// 0x71006B5308
[[gnu::cold]] void RingU32ReserveB(RingU32* ring, u64 capacity) {  // hot 100
    if ((u64)(s64)ring->mCapacity >= capacity)
        return;
    u64 bytes = capacity * sizeof(u32);
    u32* data;
    if (!bytes)
        data = nullptr;
    else
        data = (u32*)HeapAllocArray(bytes);  // count 400
    s32 count = ring->mCount;
    for (s64 i = 0; i != count; i++) {
        u32* from = ring->mData; u64 idx = ring->mHead + i;


        data[i] = from[idx < (u64)(s64)ring->mCapacity ? idx : idx - (s64)ring->mCapacity];
    }
    u32* old = ring->mData;
    if (old) {
        Allocator* owner = gHeapRegions.owners[((uintptr_t)old - gHeapRegions.base) >> 20];
        if (!owner)
            owner = gDefaultAllocator;
        if (owner)
            owner->Free(old);
    }
    u64 n = (u64)(s64)ring->mCount;  // count 400
    ring->mCapacity = (s32)capacity;  // count 400
    ring->mData = data;  // count 400
    ring->mHead = 0;  // count 400
    if ((u64)(s64)(s32)capacity <= n)  // count 400
        n -= (s64)(s32)capacity;  // count 400
    ring->mTail = n;  // count 400
}

// same again (0x7100642F1C)
void RingU32ReserveC(RingU32* ring, u64 capacity);  // 0x7100642F1C

// 0x7100642F1C
void RingU32ReserveC(RingU32* ring, u64 capacity) {  // hot 100
    if ((u64)(s64)ring->mCapacity >= capacity)
        return;
    u64 bytes = capacity * sizeof(u32);
    u32* data;
    if (bytes)
        data = (u32*)HeapAllocArray(bytes);  // count 400
    else
        data = nullptr;
    s32 count = ring->mCount;
    for (s64 i = 0; i != count; i++) {  // cold
        u32* from = ring->mData; u64 idx = ring->mHead + i;  // cold

        data[i] = from[idx < (u64)(s64)ring->mCapacity ? idx : idx - (s64)ring->mCapacity];  // cold
    }
    u32* old = ring->mData;
    if (old) {
        Allocator* owner = gHeapRegions.owners[((uintptr_t)old - gHeapRegions.base) >> 20];  // cold
        if (!owner)  // cold
            owner = gDefaultAllocator;
        if (owner)  // cold
            owner->Free(old);
    }
    u64 n = (u64)(s64)ring->mCount;  // count 400
    ring->mCapacity = (s32)capacity;  // count 400
    ring->mData = data;  // count 400
    ring->mHead = 0;  // count 400
    if ((u64)(s64)(s32)capacity <= n)  // count 400
        n -= (s64)(s32)capacity;  // count 400
    ring->mTail = n;  // count 400
}

// same again (0x710007D4A0)
void RingU32ReserveD(RingU32* ring, u64 capacity);  // 0x710007D4A0

// 0x710007D4A0
void RingU32ReserveD(RingU32* ring, u64 capacity) {  // hot 100
    if ((u64)(s64)ring->mCapacity >= capacity)
        return;
    u64 bytes = capacity * sizeof(u32);
    u32* data;
    if (bytes)
        data = (u32*)HeapAllocArray(bytes);  // count 400
    else
        data = nullptr;
    s32 count = ring->mCount;
    for (s64 i = 0; i != count; i++) {  // cold
        u32* from = ring->mData; u64 idx = ring->mHead + i;  // cold

        data[i] = from[idx < (u64)(s64)ring->mCapacity ? idx : idx - (s64)ring->mCapacity];  // cold
    }
    u32* old = ring->mData;
    if (old) {
        Allocator* owner = gHeapRegions.owners[((uintptr_t)old - gHeapRegions.base) >> 20];  // cold
        if (!owner)  // cold
            owner = gDefaultAllocator;
        if (owner)  // cold
            owner->Free(old);
    }
    u64 n = (u64)(s64)ring->mCount;
    ring->mCapacity = (s32)capacity;
    ring->mData = data;
    ring->mHead = 0;
    if ((u64)(s64)(s32)capacity <= n)
        n -= (s64)(s32)capacity;
    ring->mTail = n;
}

// the same ring of u64
struct RingU64 {
    u64* mData;    // 0x00
    u64 mHead;     // 0x08
    u64 mTail;     // 0x10
    s32 mCapacity; // 0x18
    s32 mCount;    // 0x1C
};

void RingU64Reserve(RingU64* ring, u64 capacity);  // 0x71003F7BA8

// 0x71003F7BA8
[[gnu::cold]] void RingU64Reserve(RingU64* ring, u64 capacity) {  // hot 1000
    if ((u64)(s64)ring->mCapacity >= capacity)
        return;
    u64 bytes = capacity * sizeof(u64);  // count 500
    u64* data;  // count 500
    if (bytes)  // count 500
        data = (u64*)HeapAllocArray(bytes);
    else  // count 500
        data = nullptr;
    s32 count = ring->mCount;  // count 500
    for (s64 i = 0; i != count; i++) {  // count 100
        u64* from = ring->mData; u64 idx = ring->mHead + i;  // count 100
        if ((u64)(s64)ring->mCapacity <= idx)  // count 100
            idx = i + (ring->mHead - (s64)ring->mCapacity);  // cold
        data[i] = from[idx];  // count 100
    }  // count 500
    u64* old = ring->mData;  // count 500
    if (old) {  // cold
        Allocator* owner = gHeapRegions.owners[((uintptr_t)old - gHeapRegions.base) >> 20];

            owner = owner ? owner : gDefaultAllocator;
        if (owner)
            owner->Free(old);
    }  // cold
    u64 n = (u64)(s64)ring->mCount;  // cold
    ring->mCapacity = (s32)capacity;  // cold
    ring->mData = data;  // cold
    ring->mHead = 0;  // cold
    if ((u64)(s64)(s32)capacity <= n)  // cold
        n -= (s64)(s32)capacity;  // cold
    ring->mTail = n;  // cold
}
