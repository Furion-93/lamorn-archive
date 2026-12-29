// Reserve of an array of shared pointers (util/SharedPtr.h): moved into the new buffer, the old ones
// destroyed, their buffer returned to its heap. Names are guesses.
#include "util/Atomic.h"
#include "util/PlacementNew.h"
#include "util/SharedPtr.h"
#include "memory/Alloc.h"
#include "util/Heap.h"

struct SharedPtrArray {
    s32 mCount;
    s32 mCapacity;
    TSharedPtr<void>* mData;

    void Reserve(u64 count) __asm__("_ZN20SharedPtrArray5401FC7ReserveEm");  // 0x71005401FC
};

// 0x71005401FC
void SharedPtrArray::Reserve(u64 count) {  // hot 100
    using T = TSharedPtr<void>;
    if ((u64)count <= (u64)(s64)mCapacity)
        return;
    u64 bytes = (u64)count * sizeof(T);
    T* data;
    if (bytes)
        data = (T*)HeapAllocArray(bytes);  // count 400
    else
        data = nullptr;
    T* old = mData;
    if (mCount != 0) {
        T* src = old;
        T* dst = data;
        T* end = src + mCount;
#pragma clang loop unroll(disable)
        for (; src != end; ++src, ++dst) {
            new (dst) TSharedPtr<void>(static_cast<TSharedPtr<void>&&>(*src));
        }
        old = mData;
        if (mCount != 0) {
            T* it = old;  // count 90
            T* last = it + mCount;  // count 90
#pragma clang loop unroll(disable)
            for (; it != last; ++it) {
                if (DropCount(&it->mOwner->mRefCount) <= 0)
                    it->mOwner->Destroy();
            }
            old = mData;  // count 90
        }
    }
    if (old) {  // count 200
        Allocator* owner = gHeapRegions.owners[((uintptr_t)old - gHeapRegions.base) >> 20];  // cold
        if (!owner)  // cold
            owner = gDefaultAllocator;
        if (owner)  // cold
            owner->Free(old);
    }  // count 200
    mData = data;
    mCapacity = count;
}
