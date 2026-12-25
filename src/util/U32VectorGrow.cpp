// Heap vectors of 32-bit values: make room for n more (capacity doubles until it fits). Two copies of
// the same code (different users). Names are guesses.
#include "memory/Alloc.h"
#include "util/Heap.h"

struct U32GrowVector {
    s32 mCount;     // 0x00
    s32 mCapacity;  // 0x04
    u32* mData;     // 0x08

    void Grow(u64 n);   // 0x7100004820
    void Grow2(u64 n);  // 0x7100059E90
    void GrowTagged382260(u64 n);  // 0x7100382260
};

// 0x7100004820
void U32GrowVector::Grow(u64 n) {
    u64 need = (s64)mCount + n;
    u64 cap = (u64)(s64)mCapacity;
    if (need <= cap)
        return;
    u64 next = n > cap * 2 ? n : cap * 2;  // warm
    do {                                   // warm
        cap = next;                        // warm
        next <<= 1;                        // warm
    } while (cap < need);
    u64 size = cap * sizeof(u32);                                                 // warm
    u32* data = size ? (u32*)operator new[](size, "NA(0)", nullptr) : nullptr;  // warm
    u32* old = mData;                                                             // warm
    if (mCount != 0) {                                                            // warm
        u32* dst = data;                                                          // warm
#pragma nounroll
        for (s64 i = (s64)mCount * 4; i != 0; i -= 4)  // warm
            *dst++ = *old++;                           // warm
        old = mData;                                   // warm
    }
    HeapFree(old);         // warm
    mData = data;          // warm
    mCapacity = (s32)cap;  // warm
}

// 0x7100059E90
void U32GrowVector::Grow2(u64 n) {
    u64 need = (s64)mCount + n;
    u64 cap = (u64)(s64)mCapacity;
    if (need <= cap)
        return;
    u64 next = n > cap * 2 ? n : cap * 2;  // warm
    do {                                   // warm
        cap = next;                        // warm
        next <<= 1;                        // warm
    } while (cap < need);
    u64 size = cap * sizeof(u32);                                                 // warm
    u32* data = size ? (u32*)operator new[](size, "NA(0)", nullptr) : nullptr;  // warm
    u32* old = mData;                                                             // warm
    if (mCount != 0) {                                                            // warm
        u32* dst = data;                                                          // warm
#pragma nounroll
        for (s64 i = (s64)mCount * 4; i != 0; i -= 4)  // warm
            *dst++ = *old++;                           // warm
        old = mData;                                   // warm
    }
    HeapFree(old);         // warm
    mData = data;          // warm
    mCapacity = (s32)cap;  // warm
}

// M: the original loads count and capacity with ldp + separate sxtw and branches back to the early ret
// 0x7100382260
[[gnu::cold]] void U32GrowVector::GrowTagged382260(u64 n) {  // hot 100000
    s32 count = mCount;
    u64 need = n + count;
    u64 cap = (u64)(s64)mCapacity;
    if (need <= cap)
        return;  // hot
    cap = n > cap * 2 ? n : cap * 2;  // warm 999
#pragma nounroll
    while (cap < need)  // warm 999
        cap <<= 1;  // warm 999
    u64 size = cap * sizeof(u32);  // warm 999
    u32* data;  // warm 999
    if (size) {  // warm 999
        data = (u32*)AllocTagged(size, 2, 1, 8, "NA(0)", "uint8");  // warm 999
        count = mCount;  // warm 999
    } else {  // warm 999
        data = nullptr;  // warm 2
        __asm__ volatile("");  // warm 2
    }
    u32* old = mData;  // warm 999
    if (count != 0) {  // warm 999
        u32* dst = data;  // warm 3
#pragma nounroll
        for (s64 i = (s64)count << 2; i != 0; i -= 4)  // warm 3
            *dst++ = *old++;  // warm 3
        old = mData;  // warm 3
    }
    if (old) {  // warm 999
        Allocator* owner = gHeapRegions.owners[((uintptr_t)old - gHeapRegions.base) >> 20];  // warm 300
        owner = owner ? owner : gDefaultAllocator;  // warm 300
        if (owner)  // warm 300
            owner->Free(old);  // warm 300
    }
    mData = data;  // warm 999
    mCapacity = (s32)cap;  // warm 999
}
