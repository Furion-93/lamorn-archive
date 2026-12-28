// Copies the u64 items of an array into a vector (cleared first; reserved to the source count, grown
// by doubling while appending). Names are guesses.
#include "memory/Alloc.h"
#include "util/Heap.h"

struct U64Vector {
    s32 mCount;
    s32 mCapacity;
    u64* mData;
};

void ReserveU64s(U64Vector* a, u64 count) __asm__("Fn_710057AB9C");  // 0x710057AB9C

struct U64Source {
    u8 unk00[0x10];
    s32 mCount;   // 0x10
    u8 unk14[4];
    u64* mData;   // 0x18
};

void CopyU64Items(const U64Source* src, U64Vector* out)
    __asm__("_Z18CopyU64Items57AA60PK15U64Source57AA60P15U64Vector57AA60");  // 0x710057AA60

// M: the byte counter of the append loop counts up and the rare blocks are ordered differently
// 0x710057AA60
void CopyU64Items(const U64Source* src, U64Vector* out) {  // hot
    out->mCount = 0;
    u32 n = src->mCount;
    if ((u32)out->mCapacity < n) {
        u64* data = (u64*)operator new[]((s64)(s32)n * 8, "NA(0)", nullptr);  // warm 300
        u64* old = out->mData;  // warm 300
        if (out->mCount != 0) {  // warm 300
            u64* dst = data;  // warm 2
#pragma nounroll
            for (s64 left = out->mCount * (s32)8; left != 0; left -= 8)  // warm 2
                *dst++ = *old++;  // warm 2
            old = out->mData;  // warm 2
        }
        if (old) {  // warm 300
            Allocator* owner = gHeapRegions.owners[((uintptr_t)old - gHeapRegions.base) >> 20];  // warm 200
            owner = owner ? owner : gDefaultAllocator;  // warm 200
            if (owner)  // warm 200
                owner->Free(old);  // warm 200
        }
        out->mData = data;  // warm 300
        out->mCapacity = n;  // warm 300
        n = src->mCount;  // warm 300
    }
    if (n == 0)
        return;
    const u64* it = src->mData;
#pragma nounroll
    for (s64 left = (s64)(s32)n * 8; left != 0; left -= 8) {
        s32 count = out->mCount;
        s32 cap = out->mCapacity;
        u64 v = *it;
        if (count >= cap) {
            ReserveU64s(out, cap != 0 ? cap * 2 : 4);  // cold
            count = out->mCount;  // cold
        }
        out->mCount = count + 1;
        out->mData[count] = v;
        ++it;
    }
}
