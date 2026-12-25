// Destructor of an object that extends an ArrayBundle (ArrayBundleAssign.cpp) with two plain arrays.
// Names are guesses.
#include "util/Heap.h"

struct ArrayBundle {
    ~ArrayBundle();  // 0x71003B90C4
    u8 mRaw[0xB0];
};

struct PlainArray5D6D9C {
    s32 mCount;
    s32 mCapacity;
    void* mData;
};

struct ArrayBundleOwner5D6D9C {
    ArrayBundle mBundle;          // 0x00
    u64 mUnkB0;                   // 0xB0
    PlainArray5D6D9C mArrayB8;    // 0xB8
    PlainArray5D6D9C mArrayC8;    // 0xC8

    ~ArrayBundleOwner5D6D9C();  // 0x71005D6D9C
};

// 0x71005D6D9C
[[gnu::cold]] ArrayBundleOwner5D6D9C::~ArrayBundleOwner5D6D9C() {  // hot 10000
    if (void* data = mArrayC8.mData) {
        Allocator* owner = gHeapRegions.owners[((uintptr_t)data - gHeapRegions.base) >> 20];  // warm 300
        owner = owner ? owner : gDefaultAllocator;  // warm 300
        if (owner)  // warm 300
            owner->Free(data);  // warm 300
    }
    if (void* data = mArrayB8.mData) {
        Allocator* owner = gHeapRegions.owners[((uintptr_t)data - gHeapRegions.base) >> 20];  // warm 300
        owner = owner ? owner : gDefaultAllocator;  // warm 300
        if (owner)  // warm 300
            owner->Free(data);  // warm 300
    }
}
