// Move assignment of a record with one inline slot and an overflow array of shared references
// (0x38-byte items). Names are guesses.
#include "util/Heap.h"
#include "util/SharedPtr.h"

struct SharedSlot {
    TSharedPtr<void> ref;  // 0x00
    u8 data[0x24];         // 0x10
    u32 pad;               // 0x34
};

struct SharedSlotSet {
    SharedSlotSet& MoveFrom(SharedSlotSet& other);  // 0x7100D63374

    u32 mId;             // 0x00
    u8 mHeapActive;      // 0x04
    s32 mInlineCount;    // 0x08
    u32 pad0C;
    SharedSlot mInline[1];  // 0x10
    s32 mCount;          // 0x48
    s32 mCapacity;       // 0x4C
    SharedSlot* mHeap;   // 0x50
    SharedSlot* mCur;    // 0x58
};

// 0x7100D63374
SharedSlotSet& SharedSlotSet::MoveFrom(SharedSlotSet& other) {
    if (this == &other)
        return *this;
    mId = other.mId;
    mHeapActive = other.mHeapActive;
    other.mId = 0;
    other.mHeapActive = 0;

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

    SharedSlot* heap = mHeap;
    if (mCount != 0) {
        for (SharedSlot *it = heap, *end = heap + mCount; it != end; ++it)
            it->ref.~TSharedPtr();
        heap = mHeap;
    }
    mCount = 0;
    HeapFree(heap);
    mCount = other.mCount;
    mCapacity = other.mCapacity;
    mHeap = other.mHeap;
    other.mCount = 0;
    other.mCapacity = 0;
    other.mHeap = nullptr;
    mCur = mHeapActive ? mHeap : mInline;
    other.mCur = other.mInline;
    other.mHeapActive = 0;
    return *this;
}
