// Destructor body of an array of pairs of optional AppResUnk90 holders plus a second heap block.
// Names are guesses.
#include "res/AppResources.h"
#include "util/Heap.h"

struct OptHolder {
    union {
        AppResUnk90 mValue;  // 0x00
    };
    u64 mUnk10;
    u8 mEngaged;         // 0x18
    ~OptHolder() {
        if (mEngaged)
            mValue.~AppResUnk90();
    }
};

struct OptPair {
    OptHolder mA;  // 0x00
    OptHolder mB;  // 0x20
};

struct OptPairArray {
    u64 mUnk00;
    void* mExtra;    // 0x08
    s32 mCount;      // 0x10
    s32 mCapacity;   // 0x14
    OptPair* mData;  // 0x18
};

void DestroyOptPairArray(OptPairArray* a) __asm__("_Z25DestroyOptPairArrayABA76CP18OptPairArrayABA76C");  // 0x7100ABA76C

// m: the two loop increments are scheduled in the other order
// 0x7100ABA76C
void DestroyOptPairArray(OptPairArray* a) {
    OptPair* it = a->mData;
#pragma nounroll
    for (OptPair* end = it + a->mCount; it != end; ++it)  // hot
        it->~OptPair();
    if (void* data = a->mData) {
        Allocator* owner = gHeapRegions.owners[((uintptr_t)data - gHeapRegions.base) >> 20];  // cold
        if (!owner)  // cold
            owner = gDefaultAllocator;  // cold
        if (owner)  // cold
            owner->Free(data);  // cold
    }
    if (void* extra = a->mExtra) {
        Allocator* owner = gHeapRegions.owners[((uintptr_t)extra - gHeapRegions.base) >> 20];  // cold
        if (!owner)  // cold
            owner = gDefaultAllocator;  // cold
        if (owner)  // cold
            owner->Free(extra);  // cold
    }
}
