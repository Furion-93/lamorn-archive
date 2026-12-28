// Destructor of an array of owned polymorphic objects: each object is detached and deleted, then the
// array goes back to its heap. Names are guesses.
#include "util/Heap.h"

struct Owned {
    virtual ~Owned();
};

struct OwnedArray660040 {
    s32 mCount;
    Owned** mData;  // 0x08

    ~OwnedArray660040();  // 0x7100660040
};

// m: the original keeps this and the item pointer in callee-saved registers instead of spilling
// around the delete call
// 0x7100660040
OwnedArray660040::~OwnedArray660040() {  // hot
    Owned** data = mData;
    if (mCount != 0) {
        Owned** it = data;  // warm 450
#pragma nounroll
        for (s64 left = mCount * (s32)sizeof(Owned*); left != 0; left -= sizeof(Owned*)) {  // warm 450
            if (Owned* o = *it) {  // warm 450
                *it = nullptr;  // warm 10
                delete o;  // warm 10
            }
            ++it;  // warm 450
        }
        data = mData;  // warm 450
    }
    if (data) {
        Allocator* owner = gHeapRegions.owners[((uintptr_t)data - gHeapRegions.base) >> 20];  // warm 400
        owner = owner ? owner : gDefaultAllocator;  // warm 400
        if (owner)  // warm 400
            owner->Free(data);  // warm 400
    }
}
