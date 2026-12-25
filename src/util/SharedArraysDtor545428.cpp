// Destructor of a fixed array of 0x40 shared pointers followed by a heap array of them. Names are
// guesses.
#include "util/Heap.h"
#include "util/SharedPtr.h"

struct FixedSharedArray545428 {
    ~FixedSharedArray545428() {
#pragma nounroll
        for (s32 i = 0; i < mCount; i++) {
            RefCounted* owner = Items()[i].mOwner;
            if (__atomic_sub_fetch(&owner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
                Items()[i].mOwner->Destroy();  // warm 200
        }
    }
    s32 mCount;                  // 0x00
    u32 unk04;
    TSharedPtr<void>* Items() { return (TSharedPtr<void>*)mStorage; }
    alignas(8) u8 mStorage[0x40 * sizeof(TSharedPtr<void>)];  // 0x08, constructed up to mCount
};

struct HeapSharedArray545428 {
    ~HeapSharedArray545428() {
        TSharedPtr<void>* data = mData;
        if (mCount != 0) {
#pragma nounroll
            for (TSharedPtr<void>*it = data, *end = data + mCount; it != end; ++it) {  // warm 200
                if (__atomic_sub_fetch(&it->mOwner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)  // warm 200
                    it->mOwner->Destroy();  // warm 50
            }
            data = mData;  // warm 200
        }
        if (data) {
            Allocator* owner = gHeapRegions.owners[((uintptr_t)data - gHeapRegions.base) >> 20];  // warm 100
            owner = owner ? owner : gDefaultAllocator;  // warm 100
            if (owner)  // warm 100
                owner->Free(data);  // warm 100
        }
    }
    s32 mCount;               // 0x00
    s32 mCapacity;            // 0x04
    TSharedPtr<void>* mData;  // 0x08
};

struct SharedArrays545428 {
    ~SharedArrays545428();  // 0x7100545428

    u64 unk00;
    FixedSharedArray545428 mFixed;  // 0x08
    HeapSharedArray545428 mHeap;    // 0x410
};
static_assert(__builtin_offsetof(SharedArrays545428, mHeap) == 0x410);

// M: the release blocks are laid out differently (no marker weights found that give the original order)
// 0x7100545428
SharedArrays545428::~SharedArrays545428() {  // hot
}  // inline ~HeapSharedArray545428 ~FixedSharedArray545428
