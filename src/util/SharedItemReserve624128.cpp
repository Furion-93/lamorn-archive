// Reserve of an array of {shared pointer, u32} items: moved into the new buffer (the old pointers are
// left on the shared null object and released), the old buffer goes to Free. Names are guesses.
#include "util/Atomic.h"
#include "util/HeapArray.h"
#include "util/SharedPtr.h"
#include "memory/Alloc.h"
#include "util/Opaque.h"

// the shared null object, addressed directly here

struct SharedItem {
    void* mPtr;           // 0x00
    RefCounted* mOwner;   // 0x08
    u32 mValue;           // 0x10
};

void ReserveSharedItems(HeapArray<SharedItem>* a, u64 count)
    __asm__("_Z24ReserveSharedItems624128P21SharedItemArray624128m");  // 0x7100624128

// 0x7100624128
void ReserveSharedItems(HeapArray<SharedItem>* a, u64 count) {  // hot 1000
    using T = SharedItem;
    if ((u64)count <= (u64)(s64)a->mCapacity)
        return;
    u64 bytes = (u64)count * sizeof(T);  // count 4000
    T* data = (T*)HeapAllocArray(bytes);  // count 4000
    T* old = a->mData;  // count 4000
    if (a->mCount != 0) {  // count 4000
        T* src = old;  // cold
        T* dst = data;  // cold
        T* end = src + a->mCount;  // cold
#pragma clang loop unroll(disable)
        for (; src != end; ++src, ++dst) {
            dst->mPtr = src->mPtr;
            dst->mOwner = src->mOwner;
            src->mPtr = nullptr;
            src->mOwner = &gNullResource;
            src->mOwner->AddRef();
            dst->mValue = src->mValue;
        }
        old = a->mData;  // cold
        if (a->mCount != 0) {  // cold
            T* it = old;
            T* last = it + a->mCount;
#pragma clang loop unroll(disable)
            for (; it != last; ++it) {
                if (DropCount(&it->mOwner->mRefCount) <= 0)
                    it->mOwner->Destroy();  // cold
            }
            old = a->mData;
        }  // cold
    }  // count 4000
    Free(old);  // count 4000
    a->mData = data;  // count 4000
    a->mCapacity = count;  // count 4000
}
