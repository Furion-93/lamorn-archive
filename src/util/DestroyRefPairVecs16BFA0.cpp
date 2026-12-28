// Destroys a range of 24-byte vectors of {key, reference} pairs: releases every reference, then frees
// the block. Names are guesses.
#include "util/Heap.h"
#include "util/RefCounted.h"

struct RefPair {
    u64 mKey;
    RefCounted* mRef;  // 0x08
};

struct RefPairVec {
    u64 mUnk00;
    s32 mCount;      // 0x08
    s32 mCapacity;
    RefPair* mData;  // 0x10
};

void DestroyRefPairVecs(RefPairVec* first, RefPairVec* last)
    __asm__("_Z24DestroyRefPairVecs16BFA0P16RefPairVec16BFA0S0_");  // 0x710016BFA0

// m: the original places the heap free block after the outer loop.
// 0x710016BFA0
void DestroyRefPairVecs(RefPairVec* first, RefPairVec* last) {  // hot 100000
    for (; first != last; ++first) {
        RefPair* data = first->mData;
        if (first->mCount != 0) {
#pragma nounroll
            for (RefPair *it = data, *end = data + first->mCount; it != end; ++it)
                if (__atomic_sub_fetch(&it->mRef->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
                    it->mRef->Destroy();  // cold
            data = first->mData;
        }
        if (data) {
            Allocator* owner = gHeapRegions.owners[((uintptr_t)data - gHeapRegions.base) >> 20];
            owner = owner ? owner : gDefaultAllocator;
            if (owner)
                owner->Free(data);
        }
    }
}
