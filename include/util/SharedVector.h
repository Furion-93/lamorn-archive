#pragma once
// Growing a list of counted pointers (util/SharedPtr.h). `Vector` is a HeapArray that knows where its memory comes from
// (Allocate, Release). The counts are those of the functions that hold this; they carry `// hot 100000`. Names are
// guesses.
#include "util/Atomic.h"
#include "util/HeapArray.h"
#include "util/PlacementNew.h"
#include "util/SharedPtr.h"

// Makes room for `cap` counted pointers: they move into a new block, the old block is given back.
template <typename Vector>
[[gnu::always_inline]] inline void ReserveSharedItems(Vector* vec, u64 cap) {
    typedef TSharedPtr<void> T;
    if (cap <= (u64)vec->mCapacity)
        return;
    T* data = vec->Allocate(cap);  // count 50000
    T* old = vec->mData;  // count 50000
    if (vec->mCount != 0) {  // count 50000
        T* dst = data;  // count 50000
#pragma nounroll
        for (T *src = old, *end = old + vec->mCount; src != end; ++src, ++dst)  // count 50000
            new (dst) T(static_cast<T&&>(*src));  // count 50000
        old = vec->mData;  // count 50000
        if (vec->mCount != 0) {  // count 50000
#pragma nounroll
            for (T *it = old, *e = old + vec->mCount; it != e; ++it)  // count 50000
                if (DropCount(&it->mOwner->mRefCount) <= 0)  // count 50000
                    it->mOwner->Destroy();  // cold
            old = vec->mData;  // count 50000
        }
    }
    vec->Release(old);  // count 50000
    vec->mData = data;  // count 50000
    vec->mCapacity = (s32)cap;  // count 50000
}

// The same where the last reference often goes with the old item.
template <typename Vector>
[[gnu::always_inline]] inline void ReserveReleasedSharedItems(Vector* vec, u64 cap) {
    typedef TSharedPtr<void> T;
    if (cap <= (u64)vec->mCapacity)
        return;
    T* data = vec->Allocate(cap);  // count 50000
    T* old = vec->mData;  // count 50000
    if (vec->mCount != 0) {  // count 50000
        T* dst = data;  // count 50000
#pragma nounroll
        for (T *src = old, *end = old + vec->mCount; src != end; ++src, ++dst)  // count 50000
            new (dst) T(static_cast<T&&>(*src));  // count 50000
        old = vec->mData;  // count 50000
        if (vec->mCount != 0) {  // count 50000
#pragma nounroll
            for (T *it = old, *e = old + vec->mCount; it != e; ++it)  // count 50000
                it->~T();  // count 50000
            old = vec->mData;  // count 50000
        }
    }
    vec->Release(old);  // count 50000
    vec->mData = data;  // count 50000
    vec->mCapacity = (s32)cap;  // count 50000
}

// The same with room for nothing as a rare way of its own.
template <typename Vector>
[[gnu::always_inline]] inline void ReserveSharedItemsOrNone(Vector* vec, u64 cap) {
    typedef TSharedPtr<void> T;
    if (cap <= (u64)vec->mCapacity)
        return;
    T* data;  // count 50000
    if (u64 bytes = cap * sizeof(T))  // count 50000
        data = vec->AllocateBytes(bytes);  // count 50000
    else  // count 50000
        data = nullptr;  // cold
    T* old = vec->mData;  // count 50000
    if (vec->mCount != 0) {  // count 50000
        T* dst = data;  // count 50000
#pragma nounroll
        for (T *src = old, *end = old + vec->mCount; src != end; ++src, ++dst)  // count 50000
            new (dst) T(static_cast<T&&>(*src));  // count 50000
        old = vec->mData;  // count 50000
        if (vec->mCount != 0) {  // count 50000
#pragma nounroll
            for (T *it = old, *e = old + vec->mCount; it != e; ++it)  // count 50000
                it->~T();  // count 50000
            old = vec->mData;  // count 50000
        }
    }
    vec->Release(old);  // count 50000
    vec->mData = data;  // count 50000
    vec->mCapacity = (s32)cap;  // count 50000
}

// The same without a test for room for nothing; seldom any pointers to move.
template <typename Vector>
[[gnu::always_inline]] inline void ReserveSeldomSharedItems(Vector* vec, u64 cap) {
    typedef TSharedPtr<void> T;
    if (cap <= (u64)vec->mCapacity)
        return;
    T* data = vec->AllocateUnchecked(cap * sizeof(T));  // count 50000
    T* old = vec->mData;  // count 50000
    if (vec->mCount != 0) {  // count 50000
        T* dst = data;  // count 1
#pragma nounroll
        for (T *src = old, *end = old + vec->mCount; src != end; ++src, ++dst)  // count 1
            new (dst) T(static_cast<T&&>(*src));  // count 1
        old = vec->mData;  // count 1
        if (vec->mCount != 0) {  // count 1
#pragma nounroll
            for (T *it = old, *e = old + vec->mCount; it != e; ++it)  // count 1
                it->~T();  // count 1
            old = vec->mData;  // count 1
        }
    }
    vec->Release(old);  // count 50000
    vec->mData = data;  // count 50000
    vec->mCapacity = (s32)cap;  // count 50000
}
