#pragma once
// Helpers for InlineRefArrayDeleters.cpp.
#include "util/Atomic.h"
#include "util/RefCounted.h"
#include "util/Heap.h"

struct DeleterRefItem {
    u64 mUnk00;
    TRef<RefCounted> mRef;  // 0x08
};

struct DeleterRefArray {
    u64 mUnk00;
    void* mPtr;            // 0x08, points back at the array while the inline storage is in use
    s32 mCount;            // 0x10
    s32 mCapacity;         // 0x14
    DeleterRefItem* mData; // 0x18
};

// HeapFree for a pointer known not to be null, with no owning heap as the coldest path
[[gnu::always_inline]] inline void DeleterFreeSelf(void* ptr) {
    Allocator* owner = gHeapRegions.owners[((uintptr_t)ptr - gHeapRegions.base) >> 20];
    owner = owner ? owner : gDefaultAllocator;
    if (!owner)
        return;  // cold
    owner->Free(ptr);
}

template <int Base>
[[gnu::always_inline]] inline void ReleaseInlineRefArray(u8* self) {
    DeleterRefArray* a = (DeleterRefArray*)(self + Base);
    DeleterRefItem* data = a->mData;
    if (a->mCount != 0) {
        #pragma nounroll
        for (DeleterRefItem *it = data, *end = data + a->mCount; it != end; ++it)
            if (DropCount(&it->mRef.mPtr->mRefCount) <= 0)
                it->mRef.mPtr->Destroy();
        data = a->mData;
    }
    if (a->mPtr == data)
        a->mPtr = a;  // warm
    else if (data)  // warm
        HeapFree(data);  // cold
}

template <int Base>
[[gnu::always_inline]] inline void DeleteWithInlineRefArray(u8* self) {
    ReleaseInlineRefArray<Base>(self);  // inline ReleaseInlineRefArray
    DeleterFreeSelf(self);
}
