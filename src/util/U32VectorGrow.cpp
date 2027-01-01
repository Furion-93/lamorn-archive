// Heap vectors of 32-bit values: make room for n more (capacity doubles until it fits). Two copies of
// the same code (different users). Names are guesses.
#include "memory/Alloc.h"
#include "util/AllocItems.h"
#include "util/CopyItems.h"
#include "util/FreeToHeap.h"
#include "util/Heap.h"
#include "util/HeapArray.h"
#include "util/Opaque.h"

struct U32GrowVector : HeapArray<u32> {
    [[gnu::always_inline]] void MakeRoomFor(u64 n);
    [[gnu::always_inline]] void MakeRoomForRare(u64 n);
    void Grow(u64 n);   // 0x7100004820
    void Grow2(u64 n);  // 0x7100059E90
    void GrowTagged(u64 n) __asm__("_ZN13U32GrowVector16GrowTagged382260Em");  // 0x7100382260
};

// profile: _ZN13U32GrowVector11MakeRoomForEm
inline void U32GrowVector::MakeRoomFor(u64 n) {
    n = Opaque(n);
    u32 count = mCount;
    s64 capacity = mCapacity;
    u64 need = (s32)count + n;
    if (need <= (u64)capacity)
        return;
    u64 next = n > capacity * 2 ? n : capacity * 2;  // count 99000
    s64 items = (s32)count;                          // count 99000
    u64 cap;
    do {
        cap = next;  // count 98000
        next <<= 1;  // count 98000
    } while (cap < need);  // count 98000
    u32 *data, *old;
    u64 bytes = cap * sizeof(u32);  // count 97000
    if (bytes == 0)                 // count 97000
        goto none;                  // count 97000
    data = (u32*)HeapAllocArray(bytes);  // count 96000
    count = mCount;                      // count 96000
    items = (s32)count;                  // count 96000
copy:
    old = mData;  // count 95000
    if (count != 0) {  // count 95000
        u32* dst = data;         // count 94000
        u32* end = old + items;  // count 94000
        do {
            *dst++ = *old++;    // count 93000
        } while (old != end);  // count 93000
        old = mData;           // count 90000
    }
    if (old)              // count 95000
        FreeToHeapSel(old);  // count 300
    mData = data;          // count 95000
    mCapacity = (s32)cap;  // count 95000
    return;                // count 95000
none:
    data = Opaque((u32*)nullptr);  // cold
    goto copy;                     // cold
}

// the same where growing is rarer still
// profile: _ZN13U32GrowVector15MakeRoomForRareEm
inline void U32GrowVector::MakeRoomForRare(u64 n) {
    n = Opaque(n);
    u32 count = mCount;
    s64 capacity = mCapacity;
    u64 need = (s32)count + n;
    if (need <= (u64)capacity)
        return;
    u64 next = n > capacity * 2 ? n : capacity * 2;  // count 300
    s64 items = (s32)count;                          // count 300
    u64 cap;
    do {
        cap = next;  // count 280
        next <<= 1;  // count 280
    } while (cap < need);  // count 280
    u32 *data, *old;
    u64 bytes = cap * sizeof(u32);  // count 260
    if (bytes == 0)                 // count 260
        goto none;                  // count 260
    data = (u32*)HeapAllocArray(bytes);  // count 240
    count = mCount;                      // count 240
    items = (s32)count;                  // count 240
copy:
    old = mData;  // count 220
    if (count != 0) {  // count 220
        u32* dst = data;         // count 200
        u32* end = old + items;  // count 200
        do {
            *dst++ = *old++;    // count 180
        } while (old != end);  // count 180
        old = mData;           // count 160
    }
    if (old)              // count 140
        FreeToHeapSel(old);  // count 100
    mData = data;          // count 120
    mCapacity = (s32)cap;  // count 120
    return;                // count 120
none:
    data = Opaque((u32*)nullptr);  // cold
    goto copy;                     // cold
}

// 0x7100004820
[[gnu::cold]] void U32GrowVector::Grow(u64 n) {  // hot 100000
    MakeRoomForRare(n);  // inline MakeRoomForRare
}

// 0x7100059E90
[[gnu::cold]] void U32GrowVector::Grow2(u64 n) {  // hot 100000
    MakeRoomFor(n);  // inline MakeRoomFor
}

// M: the original loads count and capacity with ldp + separate sxtw and branches back to the early ret
// 0x7100382260
[[gnu::cold]] void U32GrowVector::GrowTagged(u64 n) {  // hot 100000
    s32 count = mCount;
    u64 need = n + count;
    u64 cap = (u64)mCapacity;
    if (need <= cap)
        return;  // hot
    cap = n > cap * 2 ? n : cap * 2;  // warm 999
#pragma nounroll
    while (cap < need)  // warm 999
        cap <<= 1;  // warm 999
    u64 size = cap * sizeof(u32);  // warm 999
    u32* data;  // warm 999
    if (size) {  // warm 999
        data = (u32*)AllocArray(size);  // warm 999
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
    if (old)  // warm 999
        FreeToHeapSel(old);  // warm 300
    mData = data;  // warm 999
    mCapacity = (s32)cap;  // warm 999
}
