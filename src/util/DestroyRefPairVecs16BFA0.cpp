// Destroys a range of 24-byte vectors of {key, reference} pairs: releases every reference, then frees
// the block. Names are guesses.
#include "util/Atomic.h"
#include "util/Heap.h"
#include "util/RefCounted.h"
#include "util/RefPairs.h"

struct RefPairVec {
    u64 mUnk00;
    s32 mCount;      // 0x08
    s32 mCapacity;
    KeyedRef* mData;  // 0x10
};

void DestroyRefPairVecs(RefPairVec* first, RefPairVec* last)
    __asm__("_Z24DestroyRefPairVecs16BFA0P16RefPairVec16BFA0S0_");  // 0x710016BFA0

// 0x710016BFA0
[[gnu::cold]] void DestroyRefPairVecs(RefPairVec* first, RefPairVec* last) {  // hot 100000
    for (; first != last; ++first) {
        KeyedRef* data = first->mData;
        if (first->mCount != 0) {  // count 110000
#pragma nounroll
            for (KeyedRef *it = data, *end = data + first->mCount; it != end; ++it)
                if (DropCount(&it->mRef->mRefCount) <= 0)
                    it->mRef->Destroy();  // cold
            data = first->mData;
        }
        if (data) {
            Allocator* owner = gHeapRegions.owners[((uintptr_t)data - gHeapRegions.base) >> 20];  // count 30000
            owner = owner ? owner : gDefaultAllocator;  // count 30000
            if (owner)  // count 30000
                owner->Free(data);
        }
    }
}
