// Reserve of an array of shared pointers (util/SharedPtr.h): moved into the new buffer, the old ones
// destroyed, their buffer returned to its heap. Names are guesses.
#include "util/SharedPtr.h"
#include "memory/Alloc.h"
#include "util/Heap.h"

inline void* operator new(size_t, void* p) noexcept { return p; }

struct SharedPtrArray {
    s32 mCount;
    s32 mCapacity;
    TSharedPtr<void>* mData;

    void Reserve(u64 count) __asm__("_ZN20SharedPtrArray5401FC7ReserveEm");  // 0x71005401FC
};

// M: the null-buffer block sits right after the return (the original puts it last)
// 0x71005401FC
void SharedPtrArray::Reserve(u64 count) {  // hot
    if ((u64)mCapacity >= count)
        return;
    u64 bytes = count * sizeof(TSharedPtr<void>);
    TSharedPtr<void>* data = bytes ? (TSharedPtr<void>*)operator new[](bytes, "NA(0)", nullptr) : nullptr;  // hot
    TSharedPtr<void>* old = mData;
    if (mCount != 0) {
        TSharedPtr<void>* dst = data;  // warm 300
#pragma nounroll
        for (TSharedPtr<void> *src = old, *end = old + mCount; src != end; ++src, ++dst)  // warm 300
            new (dst) TSharedPtr<void>(static_cast<TSharedPtr<void>&&>(*src));  // warm 300
        old = mData;  // warm 300
        if (mCount != 0) {  // warm 300
#pragma nounroll
            for (TSharedPtr<void> *it = old, *end = old + mCount; it != end; ++it)  // warm 300
                if (__atomic_sub_fetch(&it->mOwner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)  // warm 300
                    it->mOwner->Destroy();  // warm 300
            old = mData;  // warm 300
        }
    }
    if (old) {  // hot
        Allocator* owner = gHeapRegions.owners[((uintptr_t)old - gHeapRegions.base) >> 20];  // warm 200
        owner = owner ? owner : gDefaultAllocator;  // warm 200
        if (owner)  // warm 200
            owner->Free(old);  // warm 200
    }
    mData = data;
    mCapacity = count;
}
