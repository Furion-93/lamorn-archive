// Destructor of a {count, capacity, data} array of maybe-owned objects: the owned ones are deleted
// (virtual +0x08), then the block goes back to its heap. Names are guesses.
#include "util/Heap.h"

struct Deletable6F5388 {
    virtual void Unk00();
    virtual void Delete();  // +0x08
};

struct MaybeOwned6F5388 {
    u8 mOwned;
    Deletable6F5388* mPtr;  // 0x08
};

struct MaybeOwnedArray6F5388 {
    s32 mCount;
    s32 mCapacity;
    MaybeOwned6F5388* mData;

    ~MaybeOwnedArray6F5388();  // 0x71006F5388
};

// m: the original places the delete block after the loop (clang puts it before the loop header)
// 0x71006F5388
[[gnu::cold]] MaybeOwnedArray6F5388::~MaybeOwnedArray6F5388() {  // hot
    MaybeOwned6F5388* it = mData;
    for (s64 left = mCount * (s32)sizeof(MaybeOwned6F5388); left != 0; left -= sizeof(MaybeOwned6F5388), ++it) {  // warm 2000
        if (it->mOwned && it->mPtr)  // warm 2000
            it->mPtr->Delete();  // warm 500
    }
    if (void* data = mData) {
        Allocator* owner = gHeapRegions.owners[((uintptr_t)data - gHeapRegions.base) >> 20];  // warm 100
        owner = owner ? owner : gDefaultAllocator;  // warm 100
        if (owner)  // warm 100
            owner->Free(data);  // warm 100
    }
}
