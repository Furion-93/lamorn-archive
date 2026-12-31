// Move assignment of a record with one inline slot and an overflow array of shared references
// (0x38-byte items). Names are guesses.
#include "util/Heap.h"
#include "util/SharedPtr.h"
#include "util/SpillArray.h"

struct SharedSlot {
    TSharedPtr<void> ref;  // 0x00
    u8 data[0x24];         // 0x10
    u32 pad;               // 0x34
};

struct SharedSlotSet : SpillArray<SharedSlot, 1> {
    SharedSlotSet& MoveFrom(SharedSlotSet& other);  // 0x7100D63374
};

// 0x7100D63374
SharedSlotSet& SharedSlotSet::MoveFrom(SharedSlotSet& other) {
    if (this == &other)
        return *this;
    mCount = other.mCount;
    mIsOnHeap = other.mIsOnHeap;
    other.mCount = 0;
    other.mIsOnHeap = 0;

    for (s32 i = 0; i < mInlineCount; i++)
        mInline[i].ref.~TSharedPtr();
    s32 n = other.mInlineCount;
    mInlineCount = n;
    for (s32 i = 0; i < n; i++) {
        SharedSlot& dst = mInline[i];
        SharedSlot& src = other.mInline[i];
        dst.ref.mPtr = src.ref.mPtr;
        dst.ref.mOwner = src.ref.mOwner;
        src.ref.mPtr = nullptr;
        src.ref.mOwner = &gNullResource;
        src.ref.mOwner->AddRef();
        __builtin_memcpy(dst.data, src.data, sizeof(dst.data));
    }
    for (s32 i = 0; i < other.mInlineCount; i++)
        other.mInline[i].ref.~TSharedPtr();
    other.mInlineCount = 0;

    SharedSlot* heap = mHeap.mData;
    if (mHeap.mCount != 0) {
        for (SharedSlot *it = heap, *end = heap + mHeap.mCount; it != end; ++it)
            it->ref.~TSharedPtr();
        heap = mHeap.mData;
    }
    mHeap.mCount = 0;
    HeapFree(heap);
    mHeap.mCount = other.mHeap.mCount;
    mHeap.mCapacity = other.mHeap.mCapacity;
    mHeap.mData = other.mHeap.mData;
    other.mHeap.mCount = 0;
    other.mHeap.mCapacity = 0;
    other.mHeap.mData = nullptr;
    mData = mIsOnHeap ? mHeap.mData : mInline;
    other.mData = other.mInline;
    other.mIsOnHeap = 0;
    return *this;
}
