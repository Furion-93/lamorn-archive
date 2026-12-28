// Reserve of the engine's {count, capacity, data} vectors (util/VectorInsert.h) for several element
// types and heaps. Names are guesses.
#include "memory/Alloc.h"
#include "memory/SmallAllocator.h"
#include "game/InputStream.h"
#include "util/Heap.h"
#include "util/SharedPtr.h"
#include "util/VectorInsert.h"
#include "util/Opaque.h"

void Free(void* ptr);  // 0x7100002A38

// operator new[] / Free
struct HeapPolicy {
    static void* AllocUnchecked(u64 size) { return operator new[](size, "NA(0)", nullptr); }
    static void* Alloc(u64 size) { return size ? AllocUnchecked(size) : nullptr; }
    static void Release(void* data) { Free(data); }
};

template <typename T, typename Policy>
struct PolicyVector {
    s32 mCount;     // 0x00
    s32 mCapacity;  // 0x04
    T* mData;       // 0x08

    static T* Allocate(u64 cap) { return (T*)Policy::Alloc(cap * sizeof(T)); }
    static T* AllocateBytes(u64 bytes) { return (T*)Policy::Alloc(bytes); }
    static T* AllocateUnchecked(u64 bytes) { return (T*)Policy::AllocUnchecked(bytes); }
    static void Release(T* data) { Policy::Release(data); }
};

typedef PolicyVector<TSharedPtr<void>, HeapPolicy> HeapSharedVector;

void ReserveHeapShared54564C(HeapSharedVector* vec, u64 cap) __asm__("Fn_710054564C");

// 0x710054564C
void ReserveHeapShared54564C(HeapSharedVector* vec, u64 cap) {  // hot 100000
    typedef TSharedPtr<void> T;
    if (cap <= (u64)(s64)vec->mCapacity)
        return;
    T* data;
    if (u64 bytes = cap * sizeof(T))
        data = vec->AllocateBytes(bytes);
    else
        data = Opaque((T*)nullptr);  // count 20
    T* old = vec->mData;
    if (vec->mCount != 0) {
        T* dst = data;
#pragma nounroll
        for (T *src = old, *end = old + vec->mCount; src != end; ++src, ++dst)  // count 1
            new (dst) T(static_cast<T&&>(*src));  // count 1
        old = vec->mData;  // count 1
        if (vec->mCount != 0) {  // count 1
#pragma nounroll
            for (T *it = old, *e = old + vec->mCount; it != e; ++it)
                it->~T();
            old = vec->mData;
        }
    }
    vec->Release(old);
    vec->mData = data;
    vec->mCapacity = (s32)cap;
}
