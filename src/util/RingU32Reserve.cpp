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
void RingU32Reserve(RingU32* ring, u64 capacity) {
    if ((u64)(s64)ring->mCapacity >= capacity)
        return;
    u32* data = capacity * 4 ? (u32*)operator new[](capacity * 4, "NA(0)", nullptr) : nullptr;
    s32 count = ring->mCount;
    for (s64 i = 0; i != count; i++) {
        u64 idx = ring->mHead + i;
        if ((u64)(s64)ring->mCapacity <= idx)
            idx = i + (ring->mHead - (s64)ring->mCapacity);
        data[i] = ring->mData[idx];
    }
    HeapFree(ring->mData);
    u64 n = (u64)(s64)ring->mCount;
    ring->mCapacity = (s32)capacity;
    ring->mData = data;
    ring->mHead = 0;
    if ((u64)(s64)(s32)capacity <= n)
        n -= (s64)(s32)capacity;
    ring->mTail = n;
}

// same, wrap computed with a conditional subtrahend
void RingU32ReserveB(RingU32* ring, u64 capacity);  // 0x71006B5308

// 0x71006B5308
void RingU32ReserveB(RingU32* ring, u64 capacity) {
    if ((u64)(s64)ring->mCapacity >= capacity)
        return;
    u32* data = capacity * 4 ? (u32*)operator new[](capacity * 4, "NA(0)", nullptr) : nullptr;
    s32 count = ring->mCount;
    for (s64 i = 0; i != count; i++) {
        u64 cap = (u64)(s64)ring->mCapacity;
        u64 sub = 0;
        if (cap <= i + ring->mHead)
            sub = cap;
        data[i] = ring->mData[i + (ring->mHead - sub)];
    }
    HeapFree(ring->mData);
    s32 cap = (s32)capacity;
    ring->mCapacity = cap;
    ring->mData = data;
    ring->mHead = 0;
    u64 sub = 0;
    if ((u64)(s64)cap <= (u64)(s64)ring->mCount)
        sub = (s64)cap;
    ring->mTail = (s64)ring->mCount - sub;
}

// same again (0x7100642F1C)
void RingU32ReserveC(RingU32* ring, u64 capacity);  // 0x7100642F1C

// 0x7100642F1C
void RingU32ReserveC(RingU32* ring, u64 capacity) {
    RingU32ReserveB(ring, capacity);
}

// same again (0x710007D4A0)
void RingU32ReserveD(RingU32* ring, u64 capacity);  // 0x710007D4A0

// M: copy loop and the heap free placed differently from RingU32ReserveB's layout
// 0x710007D4A0
void RingU32ReserveD(RingU32* ring, u64 capacity) {
    if ((u64)(s64)ring->mCapacity >= capacity)
        return;
    u32* data = capacity * 4 ? (u32*)operator new[](capacity * 4, "NA(0)", nullptr) : nullptr;
    s32 count = ring->mCount;
    for (s64 i = 0; i != count; i++) {
        u64 cap = (u64)(s64)ring->mCapacity;  // cold
        u64 sub = 0;  // cold
        if (cap <= i + ring->mHead)  // cold
            sub = cap;  // cold
        data[i] = ring->mData[i + (ring->mHead - sub)];  // cold
    }
    HeapFree(ring->mData);
    s32 cap = (s32)capacity;
    ring->mCapacity = cap;
    ring->mData = data;
    ring->mHead = 0;
    u64 sub = 0;
    if ((u64)(s64)cap <= (u64)(s64)ring->mCount)
        sub = (s64)cap;
    ring->mTail = (s64)ring->mCount - sub;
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

// M: the tail wrap and the loop index are computed in the other form (RingU32ReserveB's)
// 0x71003F7BA8
void RingU64Reserve(RingU64* ring, u64 capacity) {
    if ((u64)(s64)ring->mCapacity >= capacity)
        return;
    u64* data = capacity * 8 ? (u64*)operator new[](capacity * 8, "NA(0)", nullptr) : nullptr;
    s32 count = ring->mCount;
    for (s64 i = 0; i != count; i++) {
        u64 idx = ring->mHead + i;  // cold
        if ((u64)(s64)ring->mCapacity <= idx)  // cold
            idx = i + (ring->mHead - (s64)ring->mCapacity);  // cold
        data[i] = ring->mData[idx];  // cold
    }
    HeapFree(ring->mData);
    u64 n = (u64)(s64)ring->mCount;
    ring->mCapacity = (s32)capacity;
    ring->mData = data;
    ring->mHead = 0;
    if ((u64)(s64)(s32)capacity <= n)
        n -= (s64)(s32)capacity;
    ring->mTail = n;
}
