// Reserve of the engine's {count, capacity, data} vectors (util/VectorInsert.h) for several element
// types and heaps. Names are guesses.
#include "memory/Alloc.h"
#include "memory/GameMemory.h"
#include "memory/SmallAllocator.h"
#include "game/InputStream.h"
#include "util/Atomic.h"
#include "util/Bytes.h"
#include "util/EmptyText.h"
#include "util/Heap.h"
#include "util/HeapArray.h"
#include "util/KeyedOptBlock.h"
#include "util/OwnedObject.h"
#include "util/SharedPtr.h"
#include "util/VectorInsert.h"
#include "util/Opaque.h"

// operator new[] / Free
struct HeapPolicy {
    static void* AllocUnchecked(u64 size) { return HeapAllocArray(size); }
    static void* Alloc(u64 size) { return size ? AllocUnchecked(size) : nullptr; }
    static void Release(void* data) { Free(data); }
};
// AllocTagged / Free
struct TaggedPolicy {
    static void* AllocUnchecked(u64 size) { return AllocArray(size); }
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
typedef PolicyVector<TSharedPtr<void>, TaggedPolicy> TaggedSharedVector;

void ReserveHeapShared0171A0(HeapSharedVector* vec, u64 cap);  // 0x71000171A0

// 0x71000171A0
void ReserveHeapShared0171A0(HeapSharedVector* vec, u64 cap) {  // hot 100000
    typedef TSharedPtr<void> T;
    if (cap <= (u64)(s64)vec->mCapacity)
        return;
    T* data;  // count 50000
    if (u64 bytes = cap * sizeof(T))  // count 50000
        data = vec->AllocateBytes(bytes);  // count 50000
    else  // count 50000
        data = nullptr;  // cold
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

void ReserveHeapShared064124(HeapSharedVector* vec, u64 cap);  // 0x7100064124

// 0x7100064124
void ReserveHeapShared064124(HeapSharedVector* vec, u64 cap) {  // hot 100000
    typedef TSharedPtr<void> T;
    if (cap <= (u64)(s64)vec->mCapacity)
        return;
    T* data;  // count 50000
    if (u64 bytes = cap * sizeof(T))  // count 50000
        data = vec->AllocateBytes(bytes);  // count 50000
    else  // count 50000
        data = nullptr;  // cold
    T* old = vec->mData;  // count 50000
    if (vec->mCount != 0) {  // count 50000
        T* dst = data;  // count 100
#pragma nounroll
        for (T *src = old, *end = old + vec->mCount; src != end; ++src, ++dst)  // count 100
            new (dst) T(static_cast<T&&>(*src));  // count 100
        old = vec->mData;  // count 100
        if (vec->mCount != 0) {  // count 100
#pragma nounroll
            for (T *it = old, *e = old + vec->mCount; it != e; ++it)  // count 100
                it->~T();  // count 100
            old = vec->mData;  // count 100
        }
    }
    vec->Release(old);  // count 50000
    vec->mData = data;  // count 50000
    vec->mCapacity = (s32)cap;  // count 50000
}

void ReserveHeapShared080134(HeapSharedVector* vec, u64 cap);  // 0x7100080134

// 0x7100080134
void ReserveHeapShared080134(HeapSharedVector* vec, u64 cap) {  // hot 100000
    typedef TSharedPtr<void> T;
    if (cap <= (u64)(s64)vec->mCapacity)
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

void ReserveHeapShared0D7C98(HeapSharedVector* vec, u64 cap);  // 0x71000D7C98

// 0x71000D7C98
void ReserveHeapShared0D7C98(HeapSharedVector* vec, u64 cap) {  // hot 100000
    typedef TSharedPtr<void> T;
    if (cap <= (u64)(s64)vec->mCapacity)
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

void ReserveHeapShared107824(HeapSharedVector* vec, u64 cap);  // 0x7100107824

// 0x7100107824
void ReserveHeapShared107824(HeapSharedVector* vec, u64 cap) {  // hot 100000
    typedef TSharedPtr<void> T;
    if (cap <= (u64)(s64)vec->mCapacity)
        return;
    T* data = vec->AllocateUnchecked(cap * sizeof(T));  // count 50000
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

void ReserveHeapShared112244(HeapSharedVector* vec, u64 cap);  // 0x7100112244

// 0x7100112244
void ReserveHeapShared112244(HeapSharedVector* vec, u64 cap) {  // hot 100000
    typedef TSharedPtr<void> T;
    if (cap <= (u64)(s64)vec->mCapacity)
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

void ReserveHeapShared120FE0(HeapSharedVector* vec, u64 cap);  // 0x7100120FE0

// 0x7100120FE0
void ReserveHeapShared120FE0(HeapSharedVector* vec, u64 cap) {  // hot 100000
    typedef TSharedPtr<void> T;
    if (cap <= (u64)(s64)vec->mCapacity)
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

void ReserveHeapShared1BADCC(HeapSharedVector* vec, u64 cap);  // 0x71001BADCC

// 0x71001BADCC
void ReserveHeapShared1BADCC(HeapSharedVector* vec, u64 cap) {  // hot 1000000000
    using T = TSharedPtr<void>;
    if ((u64)cap <= (u64)(s64)vec->mCapacity)
        return;
    u64 bytes = (u64)cap * sizeof(T);  // count 900000000
    T* data;  // count 900000000
    if (bytes)  // count 900000000
        data = (T*)HeapAllocArray(bytes);
    else  // count 900000000
        data = nullptr;
    T* old = vec->mData;  // count 900000000
    if (vec->mCount != 0) {  // count 900000000
        T* dst = data;  // cold
        T* src = old;  // cold
        T* end = src + vec->mCount;  // cold
#pragma clang loop unroll(disable)
        for (; src != end; ++src, ++dst) {  // cold
            new (dst) TSharedPtr<void>(static_cast<TSharedPtr<void>&&>(*src));  // cold
        }  // cold
        old = vec->mData;  // cold
        if (vec->mCount != 0) {  // cold
            T* it = old;
            T* last = it + vec->mCount;
#pragma clang loop unroll(disable)
            for (; it != last; ++it) {
                if (__atomic_sub_fetch(&it->mOwner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
                    it->mOwner->Destroy();  // cold
            }
            old = vec->mData;
        }  // cold
    }  // count 900000000
    Free(old);  // count 900000000
    vec->mData = data;  // count 900000000
    vec->mCapacity = (s32)cap;  // count 900000000
}

void ReserveTaggedShared07F3AC(TaggedSharedVector* vec, u64 cap);  // 0x710007F3AC

// 0x710007F3AC
void ReserveTaggedShared07F3AC(TaggedSharedVector* vec, u64 cap) {  // hot 100000
    typedef TSharedPtr<void> T;
    if (cap <= (u64)(s64)vec->mCapacity)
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

void ReserveTaggedShared0C3644(TaggedSharedVector* vec, u64 cap);  // 0x71000C3644

// 0x71000C3644
void ReserveTaggedShared0C3644(TaggedSharedVector* vec, u64 cap) {  // hot 100000
    typedef TSharedPtr<void> T;
    if (cap <= (u64)(s64)vec->mCapacity)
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

void ReserveTaggedShared1053A8(TaggedSharedVector* vec, u64 cap);  // 0x71001053A8

// 0x71001053A8
void ReserveTaggedShared1053A8(TaggedSharedVector* vec, u64 cap) {  // hot 100000
    typedef TSharedPtr<void> T;
    if (cap <= (u64)(s64)vec->mCapacity)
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

void ReserveTaggedShared1054D0(TaggedSharedVector* vec, u64 cap);  // 0x71001054D0

// 0x71001054D0
void ReserveTaggedShared1054D0(TaggedSharedVector* vec, u64 cap) {  // hot 100000
    typedef TSharedPtr<void> T;
    if (cap <= (u64)(s64)vec->mCapacity)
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

void ReserveTaggedShared13EFE0(TaggedSharedVector* vec, u64 cap);  // 0x710013EFE0

// 0x710013EFE0
void ReserveTaggedShared13EFE0(TaggedSharedVector* vec, u64 cap) {  // hot 100000
    typedef TSharedPtr<void> T;
    if (cap <= (u64)(s64)vec->mCapacity)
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

void ReserveTaggedShared43DE5C(TaggedSharedVector* vec, u64 cap);  // 0x710043DE5C

// 0x710043DE5C
void ReserveTaggedShared43DE5C(TaggedSharedVector* vec, u64 cap) {  // hot 1000000000
    using T = TSharedPtr<void>;
    if ((u64)cap <= (u64)(s64)vec->mCapacity)
        return;
    u64 bytes = (u64)cap * sizeof(T);  // count 500000000
    T* data;  // count 500000000
    if (bytes)  // count 500000000
        data = (T*)AllocArray(bytes);
    else  // count 500000000
        data = nullptr;
    T* old = vec->mData;  // count 500000000
    if (vec->mCount != 0) {  // count 500000000
        T* src = old;  // count 1000000
        T* dst = data;  // count 1000000
        T* end = src + vec->mCount;  // count 1000000
#pragma clang loop unroll(disable)
        for (; src != end; ++src, ++dst) {
            new (dst) TSharedPtr<void>(static_cast<TSharedPtr<void>&&>(*src));
        }
        old = vec->mData;  // count 1000000
        if (vec->mCount != 0) {  // count 1000000
            T* it = old;
            T* last = it + vec->mCount;
#pragma clang loop unroll(disable)
            for (; it != last; ++it) {
                if (DropCount(&it->mOwner->mRefCount) <= 0)
                    it->mOwner->Destroy();  // cold
            }
            old = vec->mData;
        }  // count 1000000
    }  // count 500000000
    Free(old);  // count 500000000
    vec->mData = data;  // count 500000000
    vec->mCapacity = (s32)cap;  // count 500000000
}

struct SharedItem {
    u64 mUnk00;
    u32 mUnk08;
    TSharedPtr<void> mRef;  // 0x10
};

void ReserveSharedItems(PolicyVector<SharedItem, HeapPolicy>* vec, u64 cap)
    __asm__("_Z24ReserveSharedItems4A5F6CP12PolicyVectorI16SharedItem4A5F6C10HeapPolicyEm");  // 0x71004A5F6C

// 0x71004A5F6C
[[gnu::cold]] void ReserveSharedItems(PolicyVector<SharedItem, HeapPolicy>* vec, u64 cap) {  // hot 1000000000
    using T = SharedItem;
    if ((u64)cap <= (u64)(s64)vec->mCapacity)
        return;
    u64 bytes = (u64)cap * sizeof(T);  // count 900000000
    T* data;  // count 900000000
    if (bytes)  // count 900000000
        data = (T*)HeapAllocArray(bytes);  // count 500000000
    else  // count 900000000
        data = nullptr;
    T* old = vec->mData;  // count 900000000
    if (vec->mCount != 0) {  // count 900000000
        T* src = old;  // count 100000000
        T* dst = data;  // count 100000000
        T* end = src + vec->mCount;  // count 100000000
#pragma clang loop unroll(disable)
        for (; src != end; ++src, ++dst) {
            u64 a = src->mUnk00;
            dst->mUnk08 = src->mUnk08;
            dst->mUnk00 = a;
            new (&dst->mRef) TSharedPtr<void>(static_cast<TSharedPtr<void>&&>(src->mRef));
        }
        old = vec->mData;  // count 100000000
        if (vec->mCount != 0) {  // count 100000000
            T* it = old;
            T* last = it + vec->mCount;
#pragma clang loop unroll(disable)
            for (; it != last; ++it) {
                if (DropCount(&it->mRef.mOwner->mRefCount) <= 0)
                    it->mRef.mOwner->Destroy();  // cold
            }
            old = vec->mData;
        }  // count 100000000
    }  // count 900000000
    Free(old);  // count 900000000
    vec->mData = data;  // count 900000000
    vec->mCapacity = (s32)cap;  // count 900000000
}

void ReserveTaggedShared1A9604(TaggedSharedVector* vec, u64 cap);  // 0x71001A9604

// 0x71001A9604
void ReserveTaggedShared1A9604(TaggedSharedVector* vec, u64 cap) {  // hot 100
    using T = TSharedPtr<void>;
    if ((u64)cap <= (u64)(s64)vec->mCapacity)
        return;
    u64 bytes = (u64)cap * sizeof(T);
    T* data;
    if (bytes)
        data = (T*)AllocArray(bytes);
    else
        data = nullptr;
    T* old = vec->mData;
    if (vec->mCount != 0) {
        T* src = old;
        T* dst = data;
        T* end = src + vec->mCount;
#pragma clang loop unroll(disable)
        for (; src != end; ++src, ++dst) {
            new (dst) TSharedPtr<void>(static_cast<TSharedPtr<void>&&>(*src));
        }
        old = vec->mData;
        if (vec->mCount != 0) {
            T* it = old;
            T* last = it + vec->mCount;
#pragma clang loop unroll(disable)
            for (; it != last; ++it) {  // count 400
                if (DropCount(&it->mOwner->mRefCount) <= 0)  // count 400
                    it->mOwner->Destroy();
            }  // count 400
            old = vec->mData;
        }
    }
    Free(old);
    vec->mData = data;
    vec->mCapacity = (s32)cap;
}

// operator new[] / the heap free inline
struct HeapInlinePolicy {
    static void* Alloc(u64 size) { return size ? HeapAllocArray(size) : nullptr; }
    static void Release(void* data) { HeapFree(data); }
};
// operator new[] without the size check / Free
struct HeapUncheckedPolicy {
    static void* Alloc(u64 size) { return HeapAllocArray(size); }
    static void Release(void* data) { Free(data); }
};

// owning pointer: moving steals, the destructor deletes through the vtable
struct OwnedVirtualPtr {
    OwnedObject* mPtr;
    OwnedVirtualPtr(OwnedVirtualPtr&& o) : mPtr(o.mPtr) { o.mPtr = nullptr; }
    ~OwnedVirtualPtr() {
        if (OwnedObject* p = mPtr) {
            mPtr = nullptr;  // inline-cold
            p->Delete();  // inline-cold
        }
    }
};

void ReserveOwnedPtrs(PolicyVector<OwnedVirtualPtr, HeapInlinePolicy>* vec, u64 cap);  // 0x7100274F14

// 0x7100274F14
[[gnu::cold]] void ReserveOwnedPtrs(PolicyVector<OwnedVirtualPtr, HeapInlinePolicy>* vec, u64 cap) {  // hot 100
    using T = OwnedVirtualPtr;
    if ((u64)cap <= (u64)(s64)vec->mCapacity)
        return;
    u64 bytes = (u64)cap * sizeof(T);
    T* data;
    if (!bytes)
        data = nullptr;
    else
        data = (T*)operator new[](bytes, "NA(0)", nullptr);  // count 3000
    T* old = vec->mData;
    if (vec->mCount != 0) {
        T* src = old;  // cold
        T* dst = data;  // cold
        T* end = src + vec->mCount;  // cold
#pragma clang loop unroll(disable)
        for (; src != end; ++src, ++dst) {
            OwnedObject* p = src->mPtr;
            src->mPtr = nullptr;
            dst->mPtr = p;
        }
        old = vec->mData;  // cold
        if (vec->mCount != 0) {  // cold
            T* it = old;  // count 10
            T* last = it + vec->mCount;  // count 10
#pragma clang loop unroll(disable)
            for (; it != last; ++it) {
                if (OwnedObject* p = it->mPtr) {
                    it->mPtr = nullptr;  // cold
                    p->Delete();  // cold
                }
            }
            old = vec->mData;  // count 10
        }  // cold
    }
    if (old) {
        Allocator* owner = gHeapRegions.owners[((uintptr_t)old - gHeapRegions.base) >> 20];  // count 30
        if (!owner)  // count 30
            owner = gDefaultAllocator;
        if (owner)  // count 30
            owner->Free(old);
    }
    vec->mData = data;
    vec->mCapacity = (s32)cap;
}

struct Packed5 {
    u8 b[5];
};

// two parallel arrays reserved together
struct IndexFlagArrays {
    PolicyVector<u32, HeapInlinePolicy> mIndices;     // 0x00
    PolicyVector<Packed5, HeapUncheckedPolicy> mFlags;  // 0x10

    void Reserve(u64 cap);  // 0x71000259C8
};

// 0x71000259C8
void IndexFlagArrays::Reserve(u64 cap) {  // hot 100000
    if ((u64)cap > (u64)(s64)mIndices.mCapacity) {
    u64 bytes = (u64)cap * sizeof(u32);  // cold
    u32* data;  // cold
    if (!bytes)  // cold
        data = nullptr;
    else  // cold
        data = (u32*)HeapAllocArray(bytes);
    u32* old = mIndices.mData;  // cold
    if (mIndices.mCount != 0) {  // cold
        u32* src = old;
        u32* dst = data;
        u32* end = src + mIndices.mCount;
#pragma clang loop unroll(disable)
        for (; src != end; ++src, ++dst) {
            *dst = *src;
        }
        old = mIndices.mData;
    }  // cold
    if (old) {  // count 50000
        Allocator* owner = gHeapRegions.owners[((uintptr_t)old - gHeapRegions.base) >> 20];  // cold
            owner = owner ? owner : gDefaultAllocator;  // count 1000
        if (owner)  // cold
            owner->Free(old);
    }  // count 50000
    mIndices.mData = data;  // cold
    mIndices.mCapacity = (s32)cap;  // cold
    }
    if ((u64)cap > (u64)(s64)mFlags.mCapacity) {
    u64 bytes = (u64)cap * sizeof(Packed5);  // count 10
    Packed5* data = (Packed5*)HeapAllocArray(bytes);  // count 10
    Packed5* old = mFlags.mData;  // count 10
    if (mFlags.mCount != 0) {  // count 10
        Packed5* src = old;  // cold
        Packed5* dst = data;  // cold
        Packed5* end = src + mFlags.mCount;  // cold
#pragma clang loop unroll(disable)
        for (; src != end; ++src, ++dst) {
            *dst = *src;
        }
        old = mFlags.mData;  // cold
    }  // count 10
    Free(old);  // count 10
    mFlags.mData = data;  // count 10
    mFlags.mCapacity = (s32)cap;  // count 10
    }
}

struct Packed12 {
    u32 v[3];
};

struct IndexVec3Arrays {
    PolicyVector<u32, HeapInlinePolicy> mIndices;  // 0x00
    PolicyVector<Packed12, HeapPolicy> mVectors;   // 0x10

    void Reserve(u64 cap);  // 0x7100025B08
};

// 0x7100025B08
void IndexVec3Arrays::Reserve(u64 cap) {
    ReserveElements<u32>(&mIndices, cap);
    ReserveElements<Packed12>(&mVectors, cap);
}

struct IndexPairArrays {
    PolicyVector<u32, HeapInlinePolicy> mFirst;   // 0x00
    PolicyVector<u32, HeapInlinePolicy> mSecond;  // 0x10

    void Reserve(u64 cap);  // 0x710002644C
};

// 0x710002644C
void IndexPairArrays::Reserve(u64 cap) {
    ReserveElements<u32>(&mFirst, cap);
    ReserveElements<u32>(&mSecond, cap);
}

// owning pointer to a heap block
struct OwnedHeapPtr {
    void* mPtr;
    OwnedHeapPtr(OwnedHeapPtr&& o) : mPtr(o.mPtr) { o.mPtr = nullptr; }
    ~OwnedHeapPtr() {
        if (void* p = mPtr) {
            mPtr = nullptr;
            HeapFree(p);
        }
    }
};

void ReserveOwnedBlocks(PolicyVector<OwnedHeapPtr, TaggedPolicy>* vec, u64 cap);  // 0x71000BC1AC

// 0x71000BC1AC
void ReserveOwnedBlocks(PolicyVector<OwnedHeapPtr, TaggedPolicy>* vec, u64 cap) {
    ReserveElements<OwnedHeapPtr>(vec, cap);
}

// operator new[] without the size check / the heap free inline
struct HeapUncheckedInlinePolicy {
    static void* Alloc(u64 size) { return HeapAllocArray(size); }
    static void Release(void* data) { HeapFree(data); }
};

struct IndexWordArrays {
    PolicyVector<u32, HeapUncheckedInlinePolicy> mIndices;  // 0x00
    PolicyVector<u64, HeapUncheckedInlinePolicy> mWords;    // 0x10

    void Reserve(u64 cap);  // 0x71001CD9E8
};

// 0x71001CD9E8
void IndexWordArrays::Reserve(u64 cap) {
    ReserveElements<u32>(&mIndices, cap);
    ReserveElements<u64>(&mWords, cap);
}

struct WordIndexArrays {
    PolicyVector<u64, HeapPolicy> mWords;          // 0x00
    PolicyVector<u32, HeapInlinePolicy> mIndices;  // 0x10

    void Reserve(u64 cap);  // 0x71001E0D3C
};

// 0x71001E0D3C
void WordIndexArrays::Reserve(u64 cap) {
    ReserveElements<u64>(&mWords, cap);
    ReserveElements<u32>(&mIndices, cap);
}

// a pointer that may own its object; moving hands the ownership over
struct MaybeOwnedPtr {
    bool mOwned;
    OwnedObject* mPtr;
    MaybeOwnedPtr(MaybeOwnedPtr&& o) : mOwned(o.mOwned), mPtr(o.mPtr) { o.mOwned = false; }
    ~MaybeOwnedPtr() {
        if (mOwned && mPtr)
            mPtr->Delete();
    }
    MaybeOwnedPtr& MoveAssign(MaybeOwnedPtr&& o);  // 0x710019E288
};

struct MaybeOwnedRecord {
    u64 mKey;              // 0x00
    MaybeOwnedPtr mObject; // 0x08
    u64 mData[3];          // 0x18
    MaybeOwnedRecord(MaybeOwnedRecord&& o)
        : mKey(o.mKey), mObject(static_cast<MaybeOwnedPtr&&>(o.mObject)) {
        u64 a = o.mData[0], b = o.mData[1], c = o.mData[2];
        mData[0] = a;
        mData[2] = c;
        mData[1] = b;
    }
};

void ReserveMaybeOwned(PolicyVector<MaybeOwnedPtr, HeapInlinePolicy>* vec, u64 cap);              // 0x710016C6A4
void ReserveMaybeOwnedRecords(PolicyVector<MaybeOwnedRecord, HeapUncheckedPolicy>* vec, u64 cap);  // 0x710019AADC

// 0x710016C6A4
[[gnu::noinline]] [[gnu::cold]] void ReserveMaybeOwned(
    PolicyVector<MaybeOwnedPtr, HeapInlinePolicy>* vec, u64 cap) {  // hot 100
    using T = MaybeOwnedPtr;
    if ((u64)cap <= (u64)(s64)vec->mCapacity)
        return;
    u64 bytes = (u64)cap * sizeof(T);
    T* data;
    if (bytes)
        data = (T*)operator new[](bytes, "NA(0)", nullptr);  // count 3000
    else
        data = nullptr;
    T* old = vec->mData;
    if (vec->mCount != 0) {
        T* src = old;  // cold
        T* dst = data;  // cold
        T* end = src + vec->mCount;  // cold
#pragma clang loop unroll(disable)
        for (; src != end; ++src, ++dst) {
            new (dst) T(static_cast<T&&>(*src));
        }
        old = vec->mData;  // cold
        if (vec->mCount != 0) {  // cold
            T* it = old;  // cold
            T* last = it + vec->mCount;  // cold
#pragma clang loop unroll(disable)
            for (; it != last; ++it) {  // cold
                if (it->mOwned) {  // cold
                    if (it->mPtr)
                        it->mPtr->Delete();
                }  // cold
            }  // cold
            old = vec->mData;  // cold
        }  // cold
    }
    if (old) {  // count 3000
        Allocator* owner = gHeapRegions.owners[((uintptr_t)old - gHeapRegions.base) >> 20];
        if (!owner)
            owner = gDefaultAllocator;
        if (owner)
            owner->Free(old);
    }  // count 3000
    vec->mData = data;
    vec->mCapacity = (s32)cap;
}

// 0x710019AADC
void ReserveMaybeOwnedRecords(PolicyVector<MaybeOwnedRecord, HeapUncheckedPolicy>* vec, u64 cap) {  // hot 100
    using T = MaybeOwnedRecord;
    if ((u64)cap <= (u64)(s64)vec->mCapacity)
        return;
    u64 bytes = (u64)cap * sizeof(T);
    T* data = (T*)HeapAllocArray(bytes);
    T* old = vec->mData;
    if (vec->mCount != 0) {
        T* src = old;  // cold
        T* dst = data;  // cold
        T* end = src + vec->mCount;  // cold
#pragma clang loop unroll(disable)
        for (; src != end; ++src, ++dst) {
            new (dst) T(static_cast<T&&>(*src));
        }
        old = vec->mData;  // cold
        if (vec->mCount != 0) {  // cold
            T* it = old;
            s64 rest = vec->mCount * (s32)sizeof(T);
#pragma clang loop unroll(disable)
            do {  // count 10
                { OwnedObject* q = it->mObject.mPtr; if (it->mObject.mOwned && q)  // count 10

                        it->mObject.mPtr->Delete();  // cold
                }  // count 10
            ++it; } while ((rest -= sizeof(T)) != 0);  // count 10
            old = vec->mData;
        }  // cold
    }
    Free(old);
    vec->mData = data;
    vec->mCapacity = (s32)cap;
}

struct Packed20 {
    u32 v[5];
};

struct RecordIndexArrays {
    PolicyVector<Packed20, HeapPolicy> mRecords;   // 0x00
    PolicyVector<u32, HeapInlinePolicy> mIndices;  // 0x10

    void Reserve(u64 cap);  // 0x7100210928
};

// 0x7100210928
void RecordIndexArrays::Reserve(u64 cap) {
    ReserveElements<Packed20>(&mRecords, cap);
    ReserveElements<u32>(&mIndices, cap);
}

struct RecordByteArrays {
    PolicyVector<Packed20, HeapPolicy> mRecords;             // 0x00
    PolicyVector<u8, HeapUncheckedInlinePolicy> mBytes;      // 0x10

    void Reserve(u64 cap) __asm__("_ZN22RecordByteArrays4619F87ReserveEm");  // 0x71004619F8
};

// 0x71004619F8
[[gnu::cold]] void RecordByteArrays::Reserve(u64 cap) {  // hot
    if ((u64)(s64)mRecords.mCapacity < cap) {
        u64 bytes = cap * sizeof(Packed20);  // warm 10
        Packed20* data;  // warm 10
        if (bytes)  // warm 10
            data = (Packed20*)HeapAllocArray(bytes);  // warm 10
        else  // warm 10
            data = nullptr;  // warm 1
        Packed20* old = mRecords.mData;  // warm 10
        if (mRecords.mCount != 0) {  // warm 10
            Packed20* dst = data;  // warm 2
            s64 left = Opaque(mRecords.mCount * (s64)sizeof(Packed20));  // warm 2
#pragma nounroll
            do {  // warm 2
                *dst++ = *old++;  // warm 2
            } while ((left -= sizeof(Packed20)) != 0);  // warm 2
            old = mRecords.mData;  // warm 2
        }  // warm 2
        Free(old);  // warm 10
        mRecords.mData = data;  // warm 10
        mRecords.mCapacity = (s32)cap;  // warm 10
    }
    if ((u64)(s64)mBytes.mCapacity < cap) {
        u8* data = Opaque((u8*)HeapAllocArray(cap));
        u8* old = mBytes.mData;
        if (mBytes.mCount != 0) {
            u8* dst = data;  // warm 3
            s64 left = mBytes.mCount;  // warm 3
#pragma nounroll
            do {  // warm 3
                *dst++ = *old++;  // warm 3
            } while (--left != 0);  // warm 3
            old = mBytes.mData;  // warm 3
        }  // warm 3
        if (old) {
            Allocator* owner = gHeapRegions.owners[((uintptr_t)old - gHeapRegions.base) >> 20];  // warm 20
            owner = owner ? owner : gDefaultAllocator;  // warm 20
            if (owner)  // warm 20
                owner->Free(old);  // warm 20
        }
        mBytes.mData = data;
        mBytes.mCapacity = (s32)cap;
    }
}

// operator AllocTagged without the size check / Free
struct TaggedUncheckedPolicy {
    static void* Alloc(u64 size) { return AllocArray(size); }
    static void Release(void* data) { Free(data); }
};

struct SharedValueRecord18 {
    TSharedPtr<void> mPtr;  // 0x00
    u64 mValue;             // 0x10
};

struct IdSharedRecord {
    u32 mId;                // 0x00
    TSharedPtr<void> mPtr;  // 0x08
};

void ReserveSharedValues(PolicyVector<SharedValueRecord18, TaggedUncheckedPolicy>* vec, u64 cap);  // 0x71001D7F70
void ReserveIdShared(PolicyVector<IdSharedRecord, HeapPolicy>* vec, u64 cap);                       // 0x710023C3E0

// 0x71001D7F70
[[gnu::noinline]] void ReserveSharedValues(
    PolicyVector<SharedValueRecord18, TaggedUncheckedPolicy>* vec, u64 cap) {  // hot 1000000000
    using T = SharedValueRecord18;
    if ((u64)cap <= (u64)(s64)vec->mCapacity)
        return;
    u64 bytes = (u64)cap * sizeof(T);
    T* data = (T*)AllocArray(bytes);
    T* old = vec->mData;
    if (vec->mCount != 0) {
        T* src = old;
        T* dst = data;
        T* end = src + vec->mCount;
#pragma clang loop unroll(disable)
        for (; src != end; ++src, ++dst) {
            new (&dst->mPtr) TSharedPtr<void>(static_cast<TSharedPtr<void>&&>(src->mPtr));
            dst->mValue = src->mValue;
        }
        old = vec->mData;
        if (vec->mCount != 0) {
            T* it = old;
            T* last = it + vec->mCount;
#pragma clang loop unroll(disable)
            for (; it != last; ++it) {
                if (DropCount(&it->mPtr.mOwner->mRefCount) <= 0)
                    it->mPtr.mOwner->Destroy();  // cold
            }
            old = vec->mData;
        }
    }
    Free(old);
    vec->mData = data;
    vec->mCapacity = (s32)cap;
}

void PushSharedValue(PolicyVector<SharedValueRecord18, TaggedUncheckedPolicy>* vec, SharedValueRecord18&& value);  // 0x71001D7600

// M: the original takes gNullResource's address directly (not from the GOT) and recomputes the slot
// address after the AddRef; register choice differs
// 0x71001D7600
void PushSharedValue(PolicyVector<SharedValueRecord18, TaggedUncheckedPolicy>* vec, SharedValueRecord18&& value) {
    s32 cap = vec->mCapacity;
    if (vec->mCount >= cap)
        ReserveSharedValues(vec, cap ? cap * 2 : 4);
    new (&vec->mData[vec->mCount++]) SharedValueRecord18(static_cast<SharedValueRecord18&&>(value));
}

// 0x710023C3E0
void ReserveIdShared(PolicyVector<IdSharedRecord, HeapPolicy>* vec, u64 cap) {  // hot 100
    using T = IdSharedRecord;
    if ((u64)cap <= (u64)(s64)vec->mCapacity)
        return;
    u64 bytes = (u64)cap * sizeof(T);
    T* data;
    if (bytes)
        data = (T*)HeapAllocArray(bytes);
    else
        data = nullptr;
    T* old = vec->mData;
    if (vec->mCount != 0) {
        T* src = old;
        T* dst = data;
        T* end = src + vec->mCount;
#pragma clang loop unroll(disable)
        for (; src != end; ++src, ++dst) {
            dst->mId = src->mId;
            new (&dst->mPtr) TSharedPtr<void>(static_cast<TSharedPtr<void>&&>(src->mPtr));
        }
        old = vec->mData;
        if (vec->mCount != 0) {
            T* it = old;
            T* last = it + vec->mCount;
#pragma clang loop unroll(disable)
            for (; it != last; ++it) {  // count 400
                if (DropCount(&it->mPtr.mOwner->mRefCount) <= 0)  // count 400
                    it->mPtr.mOwner->Destroy();
            }  // count 400
            old = vec->mData;
        }
    }
    Free(old);
    vec->mData = data;
    vec->mCapacity = (s32)cap;
}

struct StringRefBuffer {
    void* unk00;
    s32 mRefCount;  // 0x08
};

// a string with a ref-counted buffer; moving leaves the source empty
struct MovableString {
    const char* mData;
    StringRefBuffer* mBuffer;
    u64 mLength;
    MovableString(MovableString&& o) : mData(o.mData), mBuffer(o.mBuffer), mLength(o.mLength) {
        o.mData = kEmptyString;
        o.mBuffer = nullptr;
        o.mLength = 0;
    }
    ~MovableString() {
        if (mBuffer && DropCount(&mBuffer->mRefCount) == 0)
            HeapFree(mBuffer);
    }
};

void ReserveStrings(PolicyVector<MovableString, HeapInlinePolicy>* vec, u64 cap);  // 0x710025DB4C

// 0x710025DB4C
void ReserveStrings(PolicyVector<MovableString, HeapInlinePolicy>* vec, u64 cap) {
    ReserveElements<MovableString>(vec, cap);
}

void PushString(PolicyVector<MovableString, HeapInlinePolicy>* vec, MovableString&& str);  // 0x710025DF74

// m: the original saves x19/x20 before the capacity test (no shrink-wrapping); no marker found
// 0x710025DF74
void PushString(PolicyVector<MovableString, HeapInlinePolicy>* vec, MovableString&& str) {
    s32 n = vec->mCount;
    if (n >= vec->mCapacity) {
        ReserveStrings(vec, vec->mCapacity != 0 ? vec->mCapacity << 1 : 4);  // cold
        n = vec->mCount;  // cold
    }
    vec->mCount = n + 1;
    new (&vec->mData[n]) MovableString(static_cast<MovableString&&>(str));
}

// AllocTagged / the heap free inline
struct TaggedInlinePolicy {
    static void* Alloc(u64 size) { return size ? AllocArray(size) : nullptr; }
    static void Release(void* data) { HeapFree(data); }
};

struct SharedRecord20 {
    TSharedPtr<void> mPtr;  // 0x00
    u64 mValue;             // 0x10
    u32 mExtra;             // 0x18
};

void ReserveTaggedSharedInline(PolicyVector<TSharedPtr<void>, TaggedInlinePolicy>* vec, u64 cap);         // 0x7100128898
void ReserveHeapSharedUnchecked(PolicyVector<TSharedPtr<void>, HeapUncheckedInlinePolicy>* vec, u64 cap);  // 0x710016CB54
void ReserveHeapSharedInline(PolicyVector<TSharedPtr<void>, HeapInlinePolicy>* vec, u64 cap);             // 0x710016CE78
void ReserveSharedRecords20(PolicyVector<SharedRecord20, TaggedPolicy>* vec, u64 cap);                     // 0x710010BDE0

// 0x7100128898
[[gnu::cold]] void ReserveTaggedSharedInline(
    PolicyVector<TSharedPtr<void>, TaggedInlinePolicy>* vec, u64 cap) {  // hot 1000
    using T = TSharedPtr<void>;
    if ((u64)cap <= (u64)(s64)vec->mCapacity)
        return;
    u64 bytes = (u64)cap * sizeof(T);  // count 900
    T* data;  // count 900
    if (bytes)  // count 900
        data = (T*)AllocArray(bytes);
    else  // count 900
        data = nullptr;
    T* old = vec->mData;  // count 900
    if (vec->mCount != 0) {  // count 900
        T* src = old;  // count 300
        T* dst = data;  // count 300
        T* end = src + vec->mCount;  // count 300
#pragma clang loop unroll(disable)
        for (; src != end; ++src, ++dst) {
            new (dst) TSharedPtr<void>(static_cast<TSharedPtr<void>&&>(*src));
        }
        old = vec->mData;  // count 300
        if (vec->mCount != 0) {  // count 300
            T* it = old;
            T* last = it + vec->mCount;
#pragma clang loop unroll(disable)
            for (; it != last; ++it) {
                if (DropCount(&it->mOwner->mRefCount) <= 0)
                    it->mOwner->Destroy();  // count 10
            }
            old = vec->mData;
        }  // count 300
    }  // count 900
    if (old) {  // cold
        Allocator* owner = gHeapRegions.owners[((uintptr_t)old - gHeapRegions.base) >> 20];  // count 100
        if (!owner)  // count 100
            owner = gDefaultAllocator;
        if (owner)  // count 100
            owner->Free(old);
    }  // cold
    vec->mData = data;  // count 900
    vec->mCapacity = (s32)cap;  // count 900
}

// 0x710016CB54
void ReserveHeapSharedUnchecked(PolicyVector<TSharedPtr<void>, HeapUncheckedInlinePolicy>* vec, u64 cap) {
    ReserveElements<TSharedPtr<void>>(vec, cap);
}

// 0x710016CE78
void ReserveHeapSharedInline(PolicyVector<TSharedPtr<void>, HeapInlinePolicy>* vec, u64 cap) {  // hot 1000
    using T = TSharedPtr<void>;
    if ((u64)cap <= (u64)(s64)vec->mCapacity)
        return;
    u64 bytes = (u64)cap * sizeof(T);  // cold
    T* data;  // cold
    if (bytes)  // cold
        data = (T*)HeapAllocArray(bytes);  // count 30000
    else  // cold
        data = nullptr;
    T* old = vec->mData;  // cold
    if (vec->mCount != 0) {  // cold
        T* src = old;
        T* dst = data;
        T* end = src + vec->mCount;
#pragma clang loop unroll(disable)
        for (; src != end; ++src, ++dst) {
            new (dst) TSharedPtr<void>(static_cast<TSharedPtr<void>&&>(*src));
        }
        old = vec->mData;
        if (vec->mCount != 0) {
            T* it = old;
            T* last = it + vec->mCount;
#pragma clang loop unroll(disable)
            do {
                if (DropCount(&it->mOwner->mRefCount) <= 0)
                    it->mOwner->Destroy();  // cold
            } while (++it != last);
            old = vec->mData;
        }
    }  // cold
    if (old) {  // count 100
        Allocator* owner = gHeapRegions.owners[((uintptr_t)old - gHeapRegions.base) >> 20];  // cold
        if (!owner)  // cold
            owner = gDefaultAllocator;
        if (owner)  // cold
            owner->Free(old);
    }  // count 100
    vec->mData = data;  // cold
    vec->mCapacity = (s32)cap;  // cold
}

void ReserveHeapSharedInline81C730(PolicyVector<TSharedPtr<void>, HeapInlinePolicy>* vec, u64 cap);  // 0x710081C730

// M: the original shrink-wraps the early return, keeps the move loop unpeeled and spills the
// destroy iterator
// 0x710081C730
void ReserveHeapSharedInline81C730(PolicyVector<TSharedPtr<void>, HeapInlinePolicy>* vec, u64 cap) {
    ReserveElements<TSharedPtr<void>>(vec, cap);
}

// 0x710010BDE0
void ReserveSharedRecords20(PolicyVector<SharedRecord20, TaggedPolicy>* vec, u64 cap) {
    ReserveElements<SharedRecord20>(vec, cap);
}

struct Blob30 {
    u32 v[12];
};

template <typename T>
struct CopyOptional {
    T mValue;
    bool mHas;
    CopyOptional(const CopyOptional& o) : mHas(o.mHas) {
        if (mHas)
            mValue = o.mValue;
    }
};

// copied (not moved) on reserve: the reference is shared, then the old one released
struct RefRecord58 {
    u64 mKey;                      // 0x00
    u32 mId;                       // 0x08
    CopyOptional<Blob30> mBlob;    // 0x0C
    u64 mValues[2];                // 0x40
    TRef<RefCounted> mRef;         // 0x50
    RefRecord58(const RefRecord58&) = default;
};
static_assert(sizeof(RefRecord58) == 0x58);

struct Block28 {
    u64 v[5];
};

struct OwnerRecord90 {
    Block28 mBlocks[3];      // 0x00
    u32 mId;                 // 0x78
    OwnedVirtualPtr mOwned;  // 0x80
    u8 mFlags[3];            // 0x88
    OwnerRecord90(OwnerRecord90&& o) : mId(o.mId), mOwned(static_cast<OwnedVirtualPtr&&>(o.mOwned)) {
        mBlocks[0] = o.mBlocks[0];
        mBlocks[1] = o.mBlocks[1];
        mBlocks[2] = o.mBlocks[2];
        mFlags[0] = o.mFlags[0];
        mFlags[1] = o.mFlags[1];
        mFlags[2] = o.mFlags[2];
    }
};
static_assert(sizeof(OwnerRecord90) == 0x90);

void ReserveRefRecords(PolicyVector<RefRecord58, TaggedInlinePolicy>* vec, u64 cap);              // 0x71000C4A84
void ReserveOwnerRecords(PolicyVector<OwnerRecord90, HeapUncheckedInlinePolicy>* vec, u64 cap);  // 0x7100089BB4

// 0x71000C4A84
void ReserveRefRecords(PolicyVector<RefRecord58, TaggedInlinePolicy>* vec, u64 cap) {
    ReserveElements<RefRecord58>(vec, cap);
}

// 0x7100089BB4
void ReserveOwnerRecords(PolicyVector<OwnerRecord90, HeapUncheckedInlinePolicy>* vec, u64 cap) {
    ReserveElements<OwnerRecord90>(vec, cap);
}

struct Blob40 {
    u8 v[0x40];
};

struct TripleArrays {
    PolicyVector<u64, TaggedPolicy> mKeys;          // 0x00
    PolicyVector<Packed20, TaggedPolicy> mRecords;  // 0x10
    PolicyVector<Blob40, TaggedPolicy> mBlobs;      // 0x20

    void Reserve(u64 cap);  // 0x71001848CC
};

// 0x71001848CC
void TripleArrays::Reserve(u64 cap) {
    ReserveElements<u64>(&mKeys, cap);
    ReserveElements<Packed20>(&mRecords, cap);
    ReserveElements<Blob40>(&mBlobs, cap);
}

// AllocGameMemory / FreeStreamBuffer
struct GameMemoryPolicy7 {
    static void* Alloc(u64 size) { return AllocGameMemory(size, kZeroed, 7, nullptr); }
    static void Release(void* data) { FreeStreamBuffer((const u8*)data); }
};

void ReserveGameShared(PolicyVector<TSharedPtr<void>, GameMemoryPolicy7>* vec, u64 cap);  // 0x71001E48B0

// 0x71001E48B0
void ReserveGameShared(PolicyVector<TSharedPtr<void>, GameMemoryPolicy7>* vec, u64 cap) {  // hot 100000
    typedef TSharedPtr<void> T;
    if (cap <= (u64)(s64)vec->mCapacity)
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

// up to eight records inline; past that they move into a heap vector for good
struct HybridIdSharedArray {
    u8 unk00[4];
    u8 mOnHeap;                                   // 0x04
    u8 unk05[3];
    s32 mInlineCount;                             // 0x08
    u8 unk0C[4];
    union {
        IdSharedRecord mInline[8];                // 0x10
    };
    PolicyVector<IdSharedRecord, HeapPolicy> mHeap;  // 0xD0
    IdSharedRecord* mItems;                       // 0xE0

    void Reserve(u64 count);  // 0x710023C510
};

// 0x710023C510
void HybridIdSharedArray::Reserve(u64 count) {
    if (count <= 8 || mOnHeap)
        return;
    mOnHeap = 1;
    ReserveIdShared(&mHeap, count);
    for (IdSharedRecord *it = mInline, *end = mInline + mInlineCount; it != end && mInlineCount != 0; ++it) {
        s32 n = mHeap.mCount;
        if (n >= mHeap.mCapacity) {
            ReserveIdShared(&mHeap, mHeap.mCapacity != 0 ? mHeap.mCapacity << 1 : 4);
            n = mHeap.mCount;
        }
        mHeap.mCount = n + 1;
        new (&mHeap.mData[n]) IdSharedRecord(static_cast<IdSharedRecord&&>(*it));
    }
    mItems = mHeap.mData;
}

template <typename V>
static inline void SwapVectors(V& a, V& b) {
    s32 c = a.mCount;
    a.mCount = b.mCount;
    b.mCount = c;
    s32 cap = a.mCapacity;
    a.mCapacity = b.mCapacity;
    b.mCapacity = cap;
    auto d = a.mData;
    a.mData = b.mData;
    b.mData = d;
}

struct TripleArraysOwnerSource {
    u8 unk00[0x61];
    u8 mMode;  // 0x61
};

struct TripleArraysResult {
    u8 unk00[8];
    u16 mValue;           // 0x08
    u8 mHasValue;         // 0x0A
    u8 mMode;             // 0x0B
    u8 unk0C[4];
    TripleArrays mArrays;  // 0x10
};

struct TripleArraysBuilder {
    static constexpr u8 kHasValue = 1;
    static constexpr u8 kFinished = 2;

    u8 unk00[0x28];
    TripleArraysOwnerSource* mSource;  // 0x28
    u8 unk30[0x18];
    u8 mFlags;                        // 0x48
    u8 unk49[7];
    TripleArraysResult* mResult;      // 0x50
    u8 unk58[8];
    u16 mValue;                       // 0x60
    u8 unk62[0x1E];
    TripleArrays mArrays;             // 0x80

    void Publish();  // 0x71001847C4
};

// 0x71001847C4
[[gnu::cold]] void TripleArraysBuilder::Publish() {
    u8 flags = mFlags;
    if (!(flags & kFinished)) {
    asm volatile("" : : : "memory");  // count 10
        mResult->mHasValue = 0;  // count 10
    } else {
        TripleArraysResult* r = mResult;
        r->mHasValue = flags & kHasValue;
        if (flags & kHasValue) {
            r->mValue = mValue;
            r->mMode = mSource->mMode;
        }
    }
    if (mFlags & kFinished) {
        TripleArraysResult* r = mResult;
        r->mArrays.Reserve(0x80);
        SwapVectors(r->mArrays.mKeys, mArrays.mKeys);
        SwapVectors(r->mArrays.mRecords, mArrays.mRecords);
        SwapVectors(r->mArrays.mBlobs, mArrays.mBlobs);
        mArrays.mKeys.mCount = 0;
        mArrays.mRecords.mCount = 0;
        mArrays.mBlobs.mCount = 0;
    }
}

struct OwnerRecordVector {
    s32 mCount;            // 0x00
    s32 mCapacity;         // 0x04
    OwnerRecord90* mData;  // 0x08

    OwnerRecord90* Data() { return mData; }
    OwnerRecord90* Erase(OwnerRecord90* first, OwnerRecord90* last);  // 0x710008A008
};

// 0x710008A008
OwnerRecord90* OwnerRecordVector::Erase(OwnerRecord90* first, OwnerRecord90* last) {
    return EraseElements(this, first, last);
}

struct InlineOwnerRecords {
    s32 mCount;  // 0x00
    u8 unk04[4];
    union {
        OwnerRecord90 mItems[4];  // 0x08
    };

    OwnerRecord90* Data() { return mItems; }
    OwnerRecord90* Erase(OwnerRecord90* first, OwnerRecord90* last);  // 0x710008A170
};

// 0x710008A170
OwnerRecord90* InlineOwnerRecords::Erase(OwnerRecord90* first, OwnerRecord90* last) {
    return EraseElements(this, first, last);
}

// a 32-bit key and an owning pointer
struct KeyedOwnedPtr {
    u32 mKey;
    OwnedObject* mPtr;
    KeyedOwnedPtr(KeyedOwnedPtr&& o) {
        mKey = o.mKey;
        OwnedObject* p = o.mPtr;
        o.mPtr = nullptr;
        mPtr = p;
    }
    ~KeyedOwnedPtr() {
        if (OwnedObject* p = mPtr) {
            mPtr = nullptr;
            p->Delete();
        }
    }
};

void ReserveKeyedOwnedPtrs(PolicyVector<KeyedOwnedPtr, TaggedUncheckedPolicy>* vec, u64 cap);  // 0x71000CA690

// 0x71000CA690
void ReserveKeyedOwnedPtrs(PolicyVector<KeyedOwnedPtr, TaggedUncheckedPolicy>* vec, u64 cap) {  // hot 1000
    using T = KeyedOwnedPtr;
    if ((u64)cap <= (u64)(s64)vec->mCapacity)
        return;
    u64 bytes = (u64)cap * sizeof(T);
    T* data = (T*)AllocArray(bytes);
    T* old = vec->mData;
    if (vec->mCount != 0) {
        T* src = old;  // cold
        T* dst = data;  // cold
        T* end = src + vec->mCount;  // cold
#pragma clang loop unroll(disable)
        for (; src != end; ++src, ++dst) {
            dst->mKey = src->mKey;
            OwnedObject* p = src->mPtr;
            src->mPtr = nullptr;
            dst->mPtr = p;
        }
        old = vec->mData;  // cold
        if (vec->mCount != 0) {  // cold
            T* it = old;
            T* last = it + vec->mCount;
#pragma clang loop unroll(disable)
            for (; it != last; ++it) {
                if (OwnedObject* p = it->mPtr) {
                    it->mPtr = nullptr;  // cold
                    p->Delete();  // cold
                }
            }
            old = vec->mData;
        }  // cold
    }
    Free(old);
    vec->mData = data;
    vec->mCapacity = (s32)cap;
}

// 0x28-byte record: two words, a 16-bit value and an owned array of 32-bit values
struct RecordWithArray28 {
    struct Key {
        u64 mWords[2];
    } mKey;          // 0x00
    u16 mValue;      // 0x10
    u8 pad12[6];
    s32 mCount;      // 0x18
    s32 mCapacity;   // 0x1C
    u32* mData;      // 0x20
    RecordWithArray28(RecordWithArray28&& o)
        : mKey(o.mKey), mValue(o.mValue), mCount(o.mCount), mCapacity(o.mCapacity),
          mData(o.mData) {
        o.mCount = 0;
        o.mCapacity = 0;
        o.mData = nullptr;
    }
    ~RecordWithArray28() { Free(mData); }
};
static_assert(sizeof(RecordWithArray28) == 0x28);

void ReserveRecordsWithArray(PolicyVector<RecordWithArray28, HeapUncheckedPolicy>* vec, u64 cap);  // 0x7100146D68

// 0x7100146D68
void ReserveRecordsWithArray(PolicyVector<RecordWithArray28, HeapUncheckedPolicy>* vec, u64 cap) {
    if (cap <= (u64)(s64)vec->mCapacity)
        return;
    RecordWithArray28* data = vec->Allocate(cap);
    RecordWithArray28* old = vec->mData;
    if (vec->mCount != 0) {
        RecordWithArray28* src = old;                                             // cold
        RecordWithArray28* end = old + vec->mCount;                               // cold
        RecordWithArray28* dst = data;                                            // cold
        do                                                                        // cold
            new (dst++) RecordWithArray28(static_cast<RecordWithArray28&&>(*src));  // cold
        while (++src != end);                                                     // cold
        old = vec->mData;                                                         // cold
        if (vec->mCount != 0) {                                                   // cold
            for (RecordWithArray28 *it = old, *e = old + vec->mCount; it != e; ++it)  // cold
                Free(it->mData);                                                  // cold
            old = vec->mData;                                                     // cold
        }
    }
    vec->Release(old);
    vec->mData = data;
    vec->mCapacity = (s32)cap;
}

void PushMaybeOwned(PolicyVector<MaybeOwnedPtr, HeapInlinePolicy>* vec, MaybeOwnedPtr&& value);  // 0x7100160AA0

// 0x7100160AA0
void PushMaybeOwned(PolicyVector<MaybeOwnedPtr, HeapInlinePolicy>* vec, MaybeOwnedPtr&& value) {  // hot
    if (vec->mCount >= vec->mCapacity)
        ReserveMaybeOwned(vec, vec->mCapacity ? vec->mCapacity * 2 : 4);
    new (&vec->mData[vec->mCount++]) MaybeOwnedPtr(static_cast<MaybeOwnedPtr&&>(value));
}

void PushMaybeOwnedRecord(PolicyVector<MaybeOwnedRecord, HeapUncheckedPolicy>* vec, MaybeOwnedRecord&& value);  // 0x710019AA50

// 0x710019AA50
void PushMaybeOwnedRecord(PolicyVector<MaybeOwnedRecord, HeapUncheckedPolicy>* vec, MaybeOwnedRecord&& value) {
    if (vec->mCount >= vec->mCapacity)
        ReserveMaybeOwnedRecords(vec, vec->mCapacity ? vec->mCapacity * 2 : 4);
    new (&vec->mData[vec->mCount++]) MaybeOwnedRecord(static_cast<MaybeOwnedRecord&&>(value));
}

void PushSharedRecord20(PolicyVector<SharedRecord20, TaggedPolicy>* vec, SharedRecord20&& value);  // 0x710010BBC0

// 0x710010BBC0
void PushSharedRecord20(PolicyVector<SharedRecord20, TaggedPolicy>* vec, SharedRecord20&& value) {
    if (vec->mCount >= vec->mCapacity)
        ReserveSharedRecords20(vec, vec->mCapacity ? vec->mCapacity * 2 : 4);
    new (&vec->mData[vec->mCount++]) SharedRecord20(static_cast<SharedRecord20&&>(value));
}

struct PlainPair16 {
    u64 mA, mB;
};

void ReserveTaggedPairs(PolicyVector<PlainPair16, TaggedInlinePolicy>* vec, u64 cap);  // 0x71001BCA0C
void ReserveTaggedWords(PolicyVector<u32, TaggedInlinePolicy>* vec, u64 cap);          // 0x71001C1DA4

// 0x71001BCA0C
void ReserveTaggedPairs(PolicyVector<PlainPair16, TaggedInlinePolicy>* vec, u64 cap) {  // hot 1000
    typedef PlainPair16 T;
    if (cap <= (u64)(s64)vec->mCapacity)
        return;
    T* data;  // count 300
    if (u64 bytes = cap * sizeof(T))  // count 300
        data = vec->AllocateBytes(bytes);  // count 298
    else  // count 300
        data = nullptr;  // count 2
    T* old = vec->mData;  // count 300
    if (vec->mCount != 0) {  // count 300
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
    if (old != nullptr)  // count 300
        vec->Release(old);  // count 5
    vec->mData = data;  // count 300
    vec->mCapacity = (s32)cap;  // count 300
}

// 0x71001C1DA4
void ReserveTaggedWords(PolicyVector<u32, TaggedInlinePolicy>* vec, u64 cap) {  // hot 100000
    typedef u32 T;
    if (cap <= (u64)(s64)vec->mCapacity)
        return;
    T* data;  // count 50000
    if (u64 bytes = cap * sizeof(T))  // count 50000
        data = vec->AllocateBytes(bytes);  // count 50000
    else  // count 50000
        data = nullptr;  // cold
    T* old = vec->mData;  // count 50000
    if (vec->mCount != 0) {  // count 50000
        T* dst = data;  // cold
#pragma nounroll
        for (T *src = old, *end = old + vec->mCount; src != end; ++src, ++dst)  // cold
            new (dst) T(static_cast<T&&>(*src));  // cold
        old = vec->mData;  // cold
        if (vec->mCount != 0) {  // cold
#pragma nounroll
            for (T *it = old, *e = old + vec->mCount; it != e; ++it)  // cold
                it->~T();  // cold
            old = vec->mData;  // cold
        }
    }
    if (old != nullptr)  // count 50000
        vec->Release(old);  // count 100
    vec->mData = data;  // count 50000
    vec->mCapacity = (s32)cap;  // count 50000
}

void PushOwnedBlock(PolicyVector<OwnedHeapPtr, TaggedPolicy>* vec, OwnedHeapPtr&& value);  // 0x71000BC144

// 0x71000BC144
void PushOwnedBlock(PolicyVector<OwnedHeapPtr, TaggedPolicy>* vec, OwnedHeapPtr&& value) {  // hot 10000
    if (vec->mCount >= vec->mCapacity)
        ReserveOwnedBlocks(vec, vec->mCapacity ? vec->mCapacity * 2 : 4);  // cold
    OwnedHeapPtr* slot = &vec->mData[vec->mCount++];
    void* p = value.mPtr;
    value.mPtr = nullptr;
    slot->mPtr = p;
}

// 0x710019E288
MaybeOwnedPtr& MaybeOwnedPtr::MoveAssign(MaybeOwnedPtr&& o) {
    if (&o != this) {
        if (mOwned && mPtr)
            mPtr->Delete();
        mOwned = o.mOwned;
        mPtr = o.mPtr;
        o.mOwned = false;
    }
    return *this;
}

void ReserveTaggedBytes(PolicyVector<u8, TaggedInlinePolicy>* vec, u64 cap);  // 0x71001D963C
void ReserveHeapU16(PolicyVector<u16, HeapInlinePolicy>* vec, u64 cap);       // 0x71000A068C
void ReserveHeapU32(PolicyVector<u32, HeapInlinePolicy>* vec, u64 cap);       // 0x71002983EC
void ReserveHeapU64(PolicyVector<u64, HeapInlinePolicy>* vec, u64 cap);       // 0x710028A12C

// 0x71001D963C
void ReserveTaggedBytes(PolicyVector<u8, TaggedInlinePolicy>* vec, u64 cap) {  // hot 1000
    typedef u8 T;
    if (cap <= (u64)(s64)vec->mCapacity)
        return;
    T* data = vec->Allocate(cap);  // count 300
    T* old = vec->mData;  // count 300
    if (vec->mCount != 0) {  // count 300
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
    if (old != nullptr)  // count 300
        vec->Release(old);  // count 100
    vec->mData = data;  // count 300
    vec->mCapacity = (s32)cap;  // count 300
}

// 0x71000A068C
void ReserveHeapU16(PolicyVector<u16, HeapInlinePolicy>* vec, u64 cap) {  // hot 1000
    typedef u16 T;
    if (cap <= (u64)(s64)vec->mCapacity)
        return;
    T* data;  // count 300
    if (u64 bytes = cap * sizeof(T))  // count 300
        data = vec->AllocateBytes(bytes);  // count 300
    else  // count 300
        data = nullptr;  // cold
    T* old = vec->mData;  // count 300
    if (vec->mCount != 0) {  // count 300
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
    if (old != nullptr)  // count 300
        vec->Release(old);  // count 5
    vec->mData = data;  // count 300
    vec->mCapacity = (s32)cap;  // count 300
}

// 0x71002983EC
void ReserveHeapU32(PolicyVector<u32, HeapInlinePolicy>* vec, u64 cap) {  // hot 100000
    typedef u32 T;
    if (cap <= (u64)(s64)vec->mCapacity)
        return;
    T* data;  // count 50000
    if (u64 bytes = cap * sizeof(T))  // count 50000
        data = vec->AllocateBytes(bytes);  // count 50000
    else  // count 50000
        data = nullptr;  // cold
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
    if (old != nullptr)  // count 50000
        vec->Release(old);  // count 100
    vec->mData = data;  // count 50000
    vec->mCapacity = (s32)cap;  // count 50000
}

// 0x710028A12C
void ReserveHeapU64(PolicyVector<u64, HeapInlinePolicy>* vec, u64 cap) {  // hot 100000
    typedef u64 T;
    if (cap <= (u64)(s64)vec->mCapacity)
        return;
    T* data;  // count 50000
    if (u64 bytes = cap * sizeof(T))  // count 50000
        data = vec->AllocateBytes(bytes);  // count 50000
    else  // count 50000
        data = nullptr;  // cold
    T* old = vec->mData;  // count 50000
    if (vec->mCount != 0) {  // count 50000
        T* dst = data;  // count 100
#pragma nounroll
        for (T *src = old, *end = old + vec->mCount; src != end; ++src, ++dst)  // count 100
            new (dst) T(static_cast<T&&>(*src));  // count 100
        old = vec->mData;  // count 100
        if (vec->mCount != 0) {  // count 100
#pragma nounroll
            for (T *it = old, *e = old + vec->mCount; it != e; ++it)  // count 100
                it->~T();  // count 100
            old = vec->mData;  // count 100
        }
    }
    if (old != nullptr)  // count 50000
        vec->Release(old);  // count 100
    vec->mData = data;  // count 50000
    vec->mCapacity = (s32)cap;  // count 50000
}

void ReserveHeapU64_16CDA4(PolicyVector<u64, HeapInlinePolicy>* vec, u64 cap);  // 0x710016CDA4
void ReserveHeapU64_3DD598(PolicyVector<u64, HeapInlinePolicy>* vec, u64 cap);  // 0x71003DD598

// 0x710016CDA4
void ReserveHeapU64_16CDA4(PolicyVector<u64, HeapInlinePolicy>* vec, u64 cap) {  // hot 100000
    typedef u64 T;
    if (cap <= (u64)(s64)vec->mCapacity)
        return;
    T* data;  // count 50000
    if (u64 bytes = cap * sizeof(T))  // count 50000
        data = vec->AllocateBytes(bytes);  // count 50000
    else  // count 50000
        data = nullptr;  // cold
    T* old = vec->mData;  // count 50000
    if (vec->mCount != 0) {  // count 50000
        T* dst = data;  // cold
#pragma nounroll
        for (T *src = old, *end = old + vec->mCount; src != end; ++src, ++dst)  // cold
            new (dst) T(static_cast<T&&>(*src));  // cold
        old = vec->mData;  // cold
        if (vec->mCount != 0) {  // cold
#pragma nounroll
            for (T *it = old, *e = old + vec->mCount; it != e; ++it)  // cold
                it->~T();  // cold
            old = vec->mData;  // cold
        }
    }
    if (old != nullptr)  // count 50000
        vec->Release(old);  // count 100
    vec->mData = data;  // count 50000
    vec->mCapacity = (s32)cap;  // count 50000
}

// 0x71003DD598
void ReserveHeapU64_3DD598(PolicyVector<u64, HeapInlinePolicy>* vec, u64 cap) {  // hot 100000
    typedef u64 T;
    if (cap <= (u64)(s64)vec->mCapacity)
        return;
    T* data;  // count 50000
    if (u64 bytes = cap * sizeof(T))  // count 50000
        data = vec->AllocateBytes(bytes);  // count 50000
    else  // count 50000
        data = nullptr;  // cold
    T* old = vec->mData;  // count 50000
    if (vec->mCount != 0) {  // count 50000
        T* dst = data;  // cold
#pragma nounroll
        for (T *src = old, *end = old + vec->mCount; src != end; ++src, ++dst)  // cold
            new (dst) T(static_cast<T&&>(*src));  // cold
        old = vec->mData;  // cold
        if (vec->mCount != 0) {  // cold
#pragma nounroll
            for (T *it = old, *e = old + vec->mCount; it != e; ++it)  // cold
                it->~T();  // cold
            old = vec->mData;  // cold
        }
    }
    if (old != nullptr)  // count 50000
        vec->Release(old);  // count 100
    vec->mData = data;  // count 50000
    vec->mCapacity = (s32)cap;  // count 50000
}

void ReserveTaggedUncheckedBytes(PolicyVector<u8, TaggedUncheckedPolicy>* vec, u64 cap);  // 0x7100E41F8C

// 0x7100E41F8C
void ReserveTaggedUncheckedBytes(PolicyVector<u8, TaggedUncheckedPolicy>* vec, u64 cap) {
    if (cap <= (u64)(s64)vec->mCapacity)
        return;
    u8* data = vec->Allocate(cap);
    u8* old = vec->mData;
    if (vec->mCount != 0) {
        u8* src = old;
        u8* end = old + vec->mCount;
        u8* dst = data;
#pragma nounroll
        do
            *dst++ = *src;
        while (++src != end);
        old = vec->mData;
    }
    vec->Release(old);
    vec->mData = data;
    vec->mCapacity = (s32)cap;
}

// three words, a shared pointer and a flag
struct SharedEntry30 {
    u64 unk00[3];
    TSharedPtr<void> mPtr;  // 0x18
    u8 mFlag;               // 0x28
};

struct SharedEntry30Vector {
    u8 unk00[0x10];
    s32 mCount;            // 0x10
    s32 mCapacity;         // 0x14
    SharedEntry30* mData;  // 0x18

    SharedEntry30* Data() { return mData; }
    SharedEntry30* Erase(SharedEntry30* first, SharedEntry30* last);  // 0x7100407060
};

// Status M: the original keeps this/last in callee-saved registers from the start (register choice).
// 0x7100407060
SharedEntry30* SharedEntry30Vector::Erase(SharedEntry30* first, SharedEntry30* last) {
    return EraseElements(this, first, last);  // hot
}

void ReserveHeapShared37A6D8(HeapSharedVector* vec, u64 cap);  // 0x710037A6D8

// Status M like ReserveHeapShared0171A0 (same code in the original).
// 0x710037A6D8
void ReserveHeapShared37A6D8(HeapSharedVector* vec, u64 cap) {  // hot 100
    using T = TSharedPtr<void>;
    if ((u64)cap <= (u64)(s64)vec->mCapacity)
        return;
    u64 bytes = (u64)cap * sizeof(T);
    T* data;
    if (bytes)
        data = (T*)HeapAllocArray(bytes);  // count 3000
    else
        data = nullptr;
    T* old = vec->mData;
    if (vec->mCount != 0) {
        T* src = old;  // count 30
        T* dst = data;  // count 30
        T* end = src + vec->mCount;  // count 30
#pragma clang loop unroll(disable)
        for (; src != end; ++src, ++dst) {
            new (dst) TSharedPtr<void>(static_cast<TSharedPtr<void>&&>(*src));
        }
        old = vec->mData;  // count 30
        if (vec->mCount != 0) {  // count 30
            T* it = old;
            T* last = it + vec->mCount;
#pragma clang loop unroll(disable)
            for (; it != last; ++it) {
                if (DropCount(&it->mOwner->mRefCount) <= 0)
                    it->mOwner->Destroy();  // cold
            }
            old = vec->mData;
        }  // count 30
    }
    Free(old);
    vec->mData = data;
    vec->mCapacity = (s32)cap;
}

void ReserveMaybeOwned58BDE8(PolicyVector<MaybeOwnedPtr, HeapInlinePolicy>* vec, u64 cap);
void ReserveTaggedU32(PolicyVector<u32, TaggedPolicy>* vec, u64 cap);                      // 0x71008DE520

// 0x710058BDE8
void ReserveMaybeOwned58BDE8(PolicyVector<MaybeOwnedPtr, HeapInlinePolicy>* vec, u64 cap) {
    using T = MaybeOwnedPtr;
    if ((u64)cap <= (u64)(s64)vec->mCapacity)
        return;
    u64 bytes = (u64)cap * sizeof(T);  // cold
    T* data;  // cold
    if (bytes)  // cold
        data = (T*)HeapAllocArray(bytes);
    else  // cold
        data = nullptr;
    T* old = vec->mData;  // cold
    if (vec->mCount != 0) {  // cold
        T* src = old;  // cold
        T* dst = data;  // cold
        T* end = src + vec->mCount;  // cold
#pragma clang loop unroll(disable)
        for (; src != end; ++src, ++dst) {
            new (dst) T(static_cast<T&&>(*src));
        }
        old = vec->mData;  // cold
        if (vec->mCount != 0) {  // cold
            T* it = old;
            T* last = it + vec->mCount;
#pragma clang loop unroll(disable)
            for (; it != last; ++it) {  // count 4
                if (it->mOwned) {  // count 4
                    if (it->mPtr)  // cold
                        it->mPtr->Delete();  // count 2
                }  // count 4
            }  // count 4
            old = vec->mData;
        }  // cold
    }  // cold
    if (old) {  // count 30
        Allocator* owner = gHeapRegions.owners[((uintptr_t)old - gHeapRegions.base) >> 20];  // count 2
        if (!owner)  // count 2
            owner = gDefaultAllocator;  // cold
        if (owner)  // count 2
            owner->Free(old);
    }  // count 30
    vec->mData = data;  // cold
    vec->mCapacity = (s32)cap;  // cold
}

// 0x71008DE520
void ReserveTaggedU32(PolicyVector<u32, TaggedPolicy>* vec, u64 cap) {  // hot 100000
    using T = u32;
    if ((u64)(s64)vec->mCapacity >= (u64)cap)
        return;
    u64 bytes = (u64)cap * sizeof(T);  // count 10
    T* data;  // count 10
    if (bytes)  // count 10
        data = (T*)AllocArray(bytes);  // count 10
    else  // count 10
        data = nullptr;
    T* old = vec->mData;  // count 10
    if (vec->mCount != 0) {  // count 10
        T* src = old;
        T* dst = data;
        T* end = src + vec->mCount;
#pragma clang loop unroll(disable)
        for (; src != end; ++src, ++dst)
            *dst = *src;

        old = vec->mData;
    }  // count 10
    vec->Release(old);  // count 10
    vec->mData = data;  // count 10
    vec->mCapacity = (s32)cap;  // count 10
}

// AllocGameMemory / FreeGameMemory with the given pool id (the reserves below write the body out for
// the cold markers)
template <s32 Pool>
struct GameMemoryPolicy {
    static void* Alloc(u64 size) { return AllocGameMemory(size, kZeroed, Pool, nullptr); }
    static void Release(void* data) { FreeGameMemory(data); }
};

void ReserveGameU64Pool21(PolicyVector<u64, GameMemoryPolicy<0x15>>* vec, u64 cap);  // m: the two argument immediates are set in the other order
// 0x7100110EE8
void ReserveGameU32Pool8(PolicyVector<u32, GameMemoryPolicy<8>>* vec, u64 cap);   // 0x71002190D4

// m: the two argument immediates are set in the other order
// 0x7100110EE8
void ReserveGameU64Pool21(PolicyVector<u64, GameMemoryPolicy<0x15>>* vec, u64 cap) {
    if (cap <= (u64)(s64)vec->mCapacity)
        return;
    u64* data = (u64*)AllocGameMemory(cap * 8, kZeroed, 0x15, nullptr);
    u64* old = vec->mData;
    if (vec->mCount != 0) {
        u64* src = old;  // cold
        u64* end = old + vec->mCount;  // cold
        u64* dst = data;  // cold
#pragma nounroll
        do  // cold
            *dst++ = *src;  // cold
        while (++src != end);  // cold
        old = vec->mData;  // cold
    }
    FreeGameMemory(old);
    vec->mData = data;
    vec->mCapacity = (s32)cap;
}

// 0x71002190D4
void ReserveGameU32Pool8(PolicyVector<u32, GameMemoryPolicy<8>>* vec, u64 cap) {
    if (cap <= (u64)(s64)vec->mCapacity)
        return;
    u32* data = (u32*)AllocGameMemory(cap * 4, kZeroed, 8, nullptr);
    u32* old = vec->mData;
    if (vec->mCount != 0) {
        u32* src = old;  // cold
        u32* end = old + vec->mCount;  // cold
        u32* dst = data;  // cold
#pragma nounroll
        do  // cold
            *dst++ = *src;  // cold
        while (++src != end);  // cold
        old = vec->mData;  // cold
    }
    FreeGameMemory(old);
    vec->mData = data;
    vec->mCapacity = (s32)cap;
}

void ReserveGameU32Pool15(PolicyVector<u32, GameMemoryPolicy<15>>* vec, u64 cap);  // 0x71001D51D0

// 0x71001D51D0
void ReserveGameU32Pool15(PolicyVector<u32, GameMemoryPolicy<15>>* vec, u64 cap) {
    if (cap <= (u64)(s64)vec->mCapacity)
        return;
    u32* data = (u32*)AllocGameMemory(cap * 4, kZeroed, 15, nullptr);
    u32* old = vec->mData;
    if (vec->mCount != 0) {
        u32* src = old;  // cold
        u32* end = old + vec->mCount;  // cold
        u32* dst = data;  // cold
#pragma nounroll
        do  // cold
            *dst++ = *src;  // cold
        while (++src != end);  // cold
        old = vec->mData;  // cold
    }
    FreeGameMemory(old);
    vec->mData = data;
    vec->mCapacity = (s32)cap;
}

struct Pair16 {
    u64 a;
    u64 b;
};

void ReserveHeapPair16(PolicyVector<Pair16, HeapPolicy>* vec, u64 cap);  // 0x710016C374

// 0x710016C374
void ReserveHeapPair16(PolicyVector<Pair16, HeapPolicy>* vec, u64 cap) {
    if (cap <= (u64)(s64)vec->mCapacity)
        return;
    u64 size = cap * sizeof(Pair16);
    Pair16* data = size ? (Pair16*)HeapAllocArray(size) : nullptr;  // hot (no ccmp)
    Pair16* old = vec->mData;
    if (vec->mCount != 0) {
        Pair16* src = old;
        Pair16* end = old + vec->mCount;
        Pair16* dst = data;
#pragma nounroll
        do
            *dst++ = *src;
        while (++src != end);
        old = vec->mData;
    }
    Free(old);
    vec->mData = data;
    vec->mCapacity = (s32)cap;
}

void ReserveTaggedFloats(PolicyVector<f32, TaggedPolicy>* vec, u64 cap);  // 0x71003EAC78

// 0x71003EAC78
void ReserveTaggedFloats(PolicyVector<f32, TaggedPolicy>* vec, u64 cap) {  // hot 100
    using T = f32;
    if ((u64)(s64)vec->mCapacity >= (u64)cap)
        return;
    u64 bytes = (u64)cap * sizeof(T);
    T* data;
    if (bytes)
        data = (T*)AllocArray(bytes);  // count 400
    else
        data = nullptr;
    T* old = vec->mData;
    if (vec->mCount != 0) {
        T* src = old;  // cold
        T* dst = data;  // cold
        T* end = src + vec->mCount;  // cold
#pragma clang loop unroll(disable)
        for (; src != end; ++src, ++dst)
            *dst = *src;

        old = vec->mData;  // cold
    }
    Free(old);
    vec->mData = data;
    vec->mCapacity = (s32)cap;
}

struct Blob48 {
    u8 bytes[0x30];
};

void ReserveHeapBlobs48(PolicyVector<Blob48, HeapPolicy>* vec, u64 cap);  // 0x7100082AE0

// 0x7100082AE0
void ReserveHeapBlobs48(PolicyVector<Blob48, HeapPolicy>* vec, u64 cap) {  // hot 100
    using T = Blob48;
    if ((u64)(s64)vec->mCapacity >= (u64)cap)
        return;
    u64 bytes = (u64)cap * sizeof(T);
    T* data;
    if (bytes)
        data = (T*)HeapAllocArray(bytes);  // count 400
    else
        data = nullptr;
    T* old = vec->mData;
    if (vec->mCount != 0) {
        T* src = old;  // cold
        T* dst = data;  // cold
        T* end = src + vec->mCount;  // cold
#pragma clang loop unroll(disable)
        for (; src != end; ++src, ++dst)
            CopyBytes(dst, src, sizeof(T));

        old = vec->mData;  // cold
    }
    Free(old);
    vec->mData = data;
    vec->mCapacity = (s32)cap;
}

struct Blob90 {
    u8 bytes[0x90];
};

void ReserveHeapBlobs90(PolicyVector<Blob90, HeapPolicy>* vec, u64 cap);  // 0x710009A07C

// 0x710009A07C
void ReserveHeapBlobs90(PolicyVector<Blob90, HeapPolicy>* vec, u64 cap) {
    if (cap <= (u64)(s64)vec->mCapacity)
        return;
    u64 size = cap * sizeof(Blob90);
    Blob90* data = size ? (Blob90*)HeapAllocArray(size) : nullptr;  // hot (no ccmp)
    Blob90* old = vec->mData;
    if (vec->mCount != 0) {
        Blob90* src = old;
        Blob90* end = old + vec->mCount;
        Blob90* dst = data;
#pragma nounroll
        do {
            CopyBytes(dst, src, sizeof(Blob90));
            ++src;
            ++dst;
        } while (src != end);
        old = vec->mData;
    }
    Free(old);
    vec->mData = data;
    vec->mCapacity = (s32)cap;
}

struct Triple12 {
    u32 v[3];
};

// two 12-byte values and a word; the cached pointer is not carried over by a move
struct CachedRecord28 {
    Triple12 mA;     // 0x00
    Triple12 mB;     // 0x0C
    u32 mC;          // 0x18
    void* mCache;    // 0x20
    CachedRecord28(CachedRecord28&& o) : mA(o.mA), mB(o.mB), mC(o.mC), mCache(nullptr) {}
};

void ReserveCachedRecords(PolicyVector<CachedRecord28, HeapPolicy>* vec, u64 cap);  // 0x71003D5930

// 0x71003D5930
void ReserveCachedRecords(PolicyVector<CachedRecord28, HeapPolicy>* vec, u64 cap) {  // hot 100
    using T = CachedRecord28;
    if ((u64)(s64)vec->mCapacity >= (u64)cap)
        return;
    u64 bytes = (u64)cap * sizeof(T);
    T* data;
    if (!bytes)
        data = nullptr;
    else
        data = (T*)HeapAllocArray(bytes);
    T* old = vec->mData;
    if (vec->mCount != 0) {
        T* src = old;  // cold
        T* dst = data;  // cold
        T* end = src + vec->mCount;  // cold
#pragma clang loop unroll(disable)
        for (; src != end; ++src, ++dst)  // count 200
            new (dst) T(static_cast<T&&>(*src));  // count 200
        old = vec->mData;  // cold
    }
    Free(old);
    vec->mData = data;
    vec->mCapacity = (s32)cap;
}

extern TaggedSharedVector gSharedPtrRegistry;  // 0x710182E488

void ReserveSharedPtrRegistry(u64 cap);  // 0x71001C1E88

// 0x71001C1E88
void ReserveSharedPtrRegistry(u64 cap) {  // hot 100
    using T = TSharedPtr<void>;
    TaggedSharedVector* vec = &gSharedPtrRegistry;
    if ((u64)cap <= (u64)(s64)vec->mCapacity)
        return;
    u64 bytes = (u64)cap * sizeof(T);
    T* data;
    if (bytes)
        data = (T*)AllocArray(bytes);
    else
        data = nullptr;
    T* old = vec->mData;
    if (vec->mCount != 0) {
        T* src = old;
        T* dst = data;
        T* end = src + vec->mCount;
#pragma clang loop unroll(disable)
        for (; src != end; ++src, ++dst) {
            new (dst) TSharedPtr<void>(static_cast<TSharedPtr<void>&&>(*src));
        }
        old = vec->mData;
        if (vec->mCount != 0) {
            T* it = old;
            T* last = it + vec->mCount;
#pragma clang loop unroll(disable)
            for (; it != last; ++it) {
                if (DropCount(&it->mOwner->mRefCount) <= 0)
                    it->mOwner->Destroy();  // count 1
            }
            old = vec->mData;
        }
    }
    Free(old);
    vec->mData = data;
    vec->mCapacity = (s32)cap;
}

class CountedObject {
public:
    virtual void Unk00();
    virtual void Destroy();  // +0x08, called when the last reference goes away
    s32 mRefCount;           // 0x08
};

// nullable counted reference: moving steals, the destructor drops the reference
struct CountedPtr {
    CountedObject* mPtr;
    CountedPtr(CountedPtr&& o) : mPtr(o.mPtr) { o.mPtr = nullptr; }
    ~CountedPtr() {
        if (CountedObject* p = mPtr) {
            if (DropCount(&p->mRefCount) == 0)
                p->Destroy();
            mPtr = nullptr;
        }
    }
};

void ReserveCountedPtrs(PolicyVector<CountedPtr, HeapUncheckedPolicy>* vec, u64 cap)
    __asm__("_Z24ReserveCountedPtrs53FA7CP12PolicyVectorI16CountedPtr53FA7C19HeapUncheckedPolicyEm");  // 0x710053FA7C

// 0x710053FA7C
void ReserveCountedPtrs(PolicyVector<CountedPtr, HeapUncheckedPolicy>* vec, u64 cap) {  // hot 100
    using T = CountedPtr;
    if ((u64)cap <= (u64)(s64)vec->mCapacity)
        return;
    u64 bytes = (u64)cap * sizeof(T);
    T* data = (T*)HeapAllocArray(bytes);
    T* old = vec->mData;
    if (vec->mCount != 0) {
        T* src = old;  // cold
        T* dst = data;  // cold
        T* end = src + vec->mCount;  // cold
#pragma clang loop unroll(disable)
        for (; src != end; ++src, ++dst) {
            CountedObject* p = src->mPtr;
            src->mPtr = nullptr;
            dst->mPtr = p;
        }
        old = vec->mData;  // cold
        if (vec->mCount != 0) {  // cold
            T* it = old;
            T* last = it + vec->mCount;
#pragma clang loop unroll(disable)
            for (; it != last; ++it) {  // cold
                if (CountedObject* p = it->mPtr) {  // cold
                    if (DropCount(&p->mRefCount) == 0)  // count 400
                        p->Destroy();
                    it->mPtr = nullptr;  // count 400
                }  // cold
            }  // cold
            old = vec->mData;
        }  // cold
    }
    Free(old);
    vec->mData = data;
    vec->mCapacity = (s32)cap;
}

#include "res/AppResources.h"

// an AppResUnk90 and a word, both moved out (the source is left empty)
struct MovedRes {
    AppResUnk90 mRes;  // 0x00
    u64 mWord;         // 0x10
};

void ReserveMovedRes(HeapArray<MovedRes>* a, u64 count)
    __asm__("_Z21ReserveMovedRes830C78P19MovedResArray830C78m");  // 0x7100830C78

// m: the original keeps the old buffer in x22 from the start (clang uses x0 on the hot path)
// 0x7100830C78
[[gnu::cold]] void ReserveMovedRes(HeapArray<MovedRes>* a, u64 count) {  // hot
    if ((u64)a->mCapacity >= count)
        return;
    u64 bytes = count * sizeof(MovedRes);
    MovedRes* data = bytes ? (MovedRes*)HeapAllocArray(bytes) : nullptr;
    MovedRes* old = a->mData;
    if (a->mCount != 0) {
        MovedRes* end = old + a->mCount;  // warm 300
        MovedRes* dst = data;  // warm 300
#pragma nounroll
        do {
            void* p = old->mRes.mObj;  // warm 300
            old->mRes.mObj = nullptr;  // warm 300
            dst->mRes.mObj = p;  // warm 300
            u8 b = old->mRes.mLocked;  // warm 300
            old->mRes.mLocked = 0;  // warm 300
            dst->mRes.mLocked = b;  // warm 300
            u64 w = old->mWord;  // warm 300
            old->mWord = 0;  // warm 300
            dst->mWord = w;  // warm 300
            ++old;  // warm 300
            ++dst;  // warm 300
        } while (old != end);  // warm 300
        old = a->mData;  // warm 300
        if (a->mCount != 0) {  // warm 300
#pragma nounroll
            for (s64 left = a->mCount * (s32)sizeof(MovedRes); left != 0; left -= sizeof(MovedRes))  // warm 300
                (old++)->mRes.~AppResUnk90();  // warm 300
            old = a->mData;  // warm 300
        }
    }
    Free(old);
    a->mData = data;
    a->mCapacity = count;
}

// a pointer that may own its object: moving hands the ownership over, the destructor deletes an owned one
struct MaybeOwned {
    u8 mOwned;          // 0x00
    OwnedObject* mPtr;  // 0x08
};

void ReserveMaybeOwned(HeapArray<MaybeOwned>* a, u64 count)
    __asm__("_Z23ReserveMaybeOwned88F0D4P21MaybeOwnedArray88F0D4m");  // 0x710088F0D4

// 0x710088F0D4
void ReserveMaybeOwned(HeapArray<MaybeOwned>* a, u64 count) {  // hot 100000
    if ((u64)a->mCapacity >= count)
        return;
    u64 bytes = count * sizeof(MaybeOwned);
    MaybeOwned* data = bytes ? (MaybeOwned*)HeapAllocArray(bytes) : nullptr;
    MaybeOwned* old = a->mData;
    if (a->mCount != 0) {
        MaybeOwned* end = old + a->mCount;  // warm 10
        MaybeOwned* dst = data;  // warm 10
#pragma nounroll
        do {
            dst->mOwned = old->mOwned;  // warm 10
            dst->mPtr = old->mPtr;  // warm 10
            old->mOwned = 0;  // warm 10
            ++old;  // warm 10
            ++dst;  // warm 10
        } while (old != end);  // warm 10
        old = a->mData;  // warm 10
        if (a->mCount != 0) {  // warm 10
#pragma nounroll
            for (s64 left = a->mCount * (s32)sizeof(MaybeOwned); left != 0; left -= sizeof(MaybeOwned)) {
                if (old->mOwned && old->mPtr)  // warm 10
                    old->mPtr->Delete();  // warm 10
                ++old;  // warm 10
            }
            old = a->mData;  // warm 10
        }
    }
    Free(old);
    a->mData = data;
    a->mCapacity = count;
}

// {u32, u32, heap block} element: moving steals the whole element, the destructor frees the block
struct OwnedBlockPair {
    u32 mUnk00;
    u32 mUnk04;
    void* mBlock;  // 0x08
    OwnedBlockPair(OwnedBlockPair&& o) : mUnk00(o.mUnk00), mUnk04(o.mUnk04), mBlock(o.mBlock) {
        o.mUnk00 = 0;
        o.mUnk04 = 0;
        o.mBlock = nullptr;
    }
    ~OwnedBlockPair() { Free(mBlock); }
};

void ReserveOwnedBlockPairs(PolicyVector<OwnedBlockPair, HeapUncheckedPolicy>* vec, u64 cap)
    // 0x710044D80C
        __asm__("_Z28ReserveOwnedBlockPairs44D80CP12PolicyVectorI20OwnedBlockPair44D80C19HeapUncheckedPolicyEm");

// 0x710044D80C
void ReserveOwnedBlockPairs(PolicyVector<OwnedBlockPair, HeapUncheckedPolicy>* vec, u64 cap) {
    typedef OwnedBlockPair T;
    if (cap <= (u64)(s64)vec->mCapacity)
        return;  // hot
    T* data = vec->Allocate(cap);
    T* old = vec->mData;
    if (vec->mCount != 0) {
        T* src = old;  // warm 300
        T* end = old + vec->mCount;  // warm 300
        T* dst = data;  // warm 300
#pragma nounroll
        do
            new (dst++) T(static_cast<T&&>(*src));  // warm 300
        while (++src != end);  // warm 300
        old = vec->mData;  // warm 300
        if (vec->mCount != 0) {  // warm 300
#pragma nounroll
            for (T *it = old, *e = old + vec->mCount; it != e; ++it)  // warm 300
                it->~T();  // warm 300
            old = vec->mData;  // warm 300
        }
    }
    vec->Release(old);
    vec->mData = data;
    vec->mCapacity = (s32)cap;
}

void ReserveKeyedOptBlocks(PolicyVector<KeyedOptBlock, HeapPolicy>* vec, u64 cap)
    __asm__("_Z27ReserveKeyedOptBlocks272520P12PolicyVectorI19KeyedOptBlock27252010HeapPolicyEm");  // 0x7100272520

// 0x7100272520
void ReserveKeyedOptBlocks(PolicyVector<KeyedOptBlock, HeapPolicy>* vec, u64 cap) {  // hot 100
    using T = KeyedOptBlock;
    if ((u64)(s64)vec->mCapacity >= (u64)cap)
        return;
    u64 bytes = (u64)cap * sizeof(T);
    T* data;
    if (bytes)
        data = (T*)HeapAllocArray(bytes);
    else
        data = nullptr;
    T* old = vec->mData;
    if (vec->mCount != 0) {
        T* src = old;
        T* dst = data;
        T* end = src + vec->mCount;
#pragma clang loop unroll(disable)
        for (; src != end; ++src, ++dst)  // count 1
            new (dst) T(static_cast<T&&>(*src));  // count 1
        old = vec->mData;
    }
    Free(old);
    vec->mData = data;
    vec->mCapacity = (s32)cap;
}

void ReserveOwnedPtrs(PolicyVector<OwnedVirtualPtr, HeapPolicy>* vec, u64 cap)
    __asm__("_Z22ReserveOwnedPtrs4454ACP12PolicyVectorI15OwnedVirtualPtr10HeapPolicyEm");  // 0x71004454AC

// 0x71004454AC
void ReserveOwnedPtrs(PolicyVector<OwnedVirtualPtr, HeapPolicy>* vec, u64 cap) {
    typedef OwnedVirtualPtr T;
    if (cap <= (u64)(s64)vec->mCapacity)
        return;  // hot
    u64 bytes = cap * sizeof(T);
    T* data = bytes ? (T*)HeapAllocArray(bytes) : nullptr;  // hot
    T* old = vec->mData;
    if (vec->mCount != 0) {
        s64 left = vec->mCount * (s32)sizeof(T);
        T* src = old;
        T* dst = data;
#pragma nounroll
        do {
            OwnedObject* p = src->mPtr;
            src->mPtr = nullptr;
            src++;
            (dst++)->mPtr = p;
        } while ((left -= sizeof(T)) != 0);
        old = vec->mData;
        if (vec->mCount != 0) {
            s64 n = vec->mCount * (s32)sizeof(T);
            T* it = old;
#pragma nounroll
            do {
                it = Opaque(it);
                if (OwnedObject* p = it->mPtr) {
                    it->mPtr = nullptr;
                    p->Delete();
                }
                ++it;
            } while ((n -= sizeof(T)) != 0);
            old = vec->mData;
        }
    }
    Free(old);
    vec->mData = data;
    vec->mCapacity = (s32)cap;
}

void ResizeWords(PolicyVector<u32, HeapInlinePolicy>* vec, u64 count)
    __asm__("_Z17ResizeWords21A848P12PolicyVectorIj16HeapInlinePolicyEm");  // 0x710021A848

// m: the original places the null-allocation block after the heap free block.
// 0x710021A848
void ResizeWords(PolicyVector<u32, HeapInlinePolicy>* vec, u64 count) {  // hot
    if (count > (u64)(s64)vec->mCapacity) {
        u64 bytes = count * sizeof(u32);
        u32* data = bytes ? (u32*)HeapAllocArray(bytes) : nullptr;  // hot
        u32* old = vec->mData;
        if (vec->mCount != 0) {
            s64 left = vec->mCount * (s32)sizeof(u32);
            u32* src = old;
            u32* dst = data;
#pragma nounroll
            do
                *dst++ = *src++;
            while ((left -= sizeof(u32)) != 0);
            old = vec->mData;
        }
        if (old) {
            Allocator* owner = gHeapRegions.owners[((uintptr_t)old - gHeapRegions.base) >> 20];  // warm 300
            owner = owner ? owner : gDefaultAllocator;  // warm 300
            if (owner)  // warm 300
                owner->Free(old);  // warm 300
        }
        vec->mData = data;
        vec->mCapacity = (s32)count;
    }
    vec->mCount = (s32)count;
}

void ReserveWords(PolicyVector<u32, TaggedPolicy>* vec, u64 cap)
    __asm__("_Z18ReserveWords473BFCP12PolicyVectorIj12TaggedPolicyEm");  // 0x7100473BFC

// 0x7100473BFC
void ReserveWords(PolicyVector<u32, TaggedPolicy>* vec, u64 cap) {  // hot 10000
    if (cap <= (u64)(s64)vec->mCapacity)
        return;
    u32* data = (u32*)AllocArray(cap * sizeof(u32));
    u32* old = vec->mData;
    if (vec->mCount != 0) {
        s64 left = vec->mCount * (s32)sizeof(u32);  // warm 250
        u32* src = old;  // warm 250
        u32* dst = data;  // warm 250
#pragma nounroll
        do
            *dst++ = *src++;  // warm 250
        while ((left -= sizeof(u32)) != 0);  // warm 250
        old = vec->mData;  // warm 250
    }
    if (old) {
        Allocator* owner = gHeapRegions.owners[((uintptr_t)old - gHeapRegions.base) >> 20];  // warm 300
        owner = owner ? owner : gDefaultAllocator;  // warm 300
        if (owner)  // warm 300
            owner->Free(old);  // warm 300
    }
    vec->mData = data;
    vec->mCapacity = (s32)cap;
}

// optionally owning pointer: moving clears the source's owner flag, the destructor deletes when owning
struct MaybeOwnedPtr2EB5D8 {
    u8 mOwns;
    OwnedObject* mPtr;  // 0x08
    MaybeOwnedPtr2EB5D8(MaybeOwnedPtr2EB5D8&& o) : mOwns(o.mOwns), mPtr(o.mPtr) { o.mOwns = 0; }
};

void ReserveMaybeOwned(PolicyVector<MaybeOwnedPtr2EB5D8, HeapUncheckedPolicy>* vec, u64 cap)
    __asm__("_Z23ReserveMaybeOwned2EB5D8P12PolicyVectorI19MaybeOwnedPtr2EB5D819HeapUncheckedPolicyEm");  // 0x71002EB5D8

// 0x71002EB5D8
void ReserveMaybeOwned(PolicyVector<MaybeOwnedPtr2EB5D8, HeapUncheckedPolicy>* vec, u64 cap) {
    typedef MaybeOwnedPtr2EB5D8 T;
    if (cap <= (u64)(s64)vec->mCapacity)
        return;  // hot
    T* data = vec->Allocate(cap);
    T* old = vec->mData;
    if (vec->mCount != 0) {
        T* src = old;
        T* end = old + vec->mCount;
        T* dst = data;
#pragma nounroll
        do
            new (dst++) T(static_cast<T&&>(*src));
        while (++src != end);
        old = vec->mData;
        if (vec->mCount != 0) {
            s64 n = vec->mCount * (s32)sizeof(T);
            T* it = old;
#pragma nounroll
            do {
                if (it->mOwns) {  // warm 2000
                    if (it->mPtr)  // warm 300
                        it->mPtr->Delete();  // warm 600
                }
                n -= sizeof(T);  // warm 2000
                ++it;  // warm 2000
            } while (n != 0);  // warm 2000
            old = vec->mData;
        }
    }
    vec->Release(old);
    vec->mData = data;
    vec->mCapacity = (s32)cap;
}

struct [[gnu::packed, gnu::aligned(4)]] Pod20 {
    u64 a;
    u64 b;
    u32 c;
};

void ResizePod20(PolicyVector<Pod20, HeapUncheckedPolicy>* vec, u64 count)
    __asm__("_Z18ResizePod20_28996CP12PolicyVectorI12Pod20_28996C19HeapUncheckedPolicyEm");  // 0x710028996C

// M: clang duplicates the reserve block and checks the count before the prologue in another order.
// 0x710028996C
void ResizePod20(PolicyVector<Pod20, HeapUncheckedPolicy>* vec, u64 count) {
    typedef Pod20 T;
    u64 cur = (u64)(s64)vec->mCount;
    if (count == cur)
        return;  // warm 10
    if (count > cur) {
        if (count > (u64)(s64)vec->mCapacity) {
            T* data = vec->Allocate(count);  // cold
            T* old = vec->mData;  // cold
            if (vec->mCount != 0) {  // cold
#pragma nounroll
                for (T *src = old, *end = old + vec->mCount, *dst = data; src != end; ++src, ++dst)  // cold
                    *dst = *src;  // cold
                old = vec->mData;  // cold
            }
            Free(old);  // cold
            vec->mData = data;  // cold
            vec->mCapacity = (s32)count;  // cold
            cur = (u64)(s64)vec->mCount;  // cold
        }
        s64 extra = count - cur;
        if (!(extra < 1))
            FillBytes(vec->mData + (s32)cur, 0, extra * sizeof(T));
    }
    vec->mCount = (s32)count;
}

void ReserveFloats(PolicyVector<f32, TaggedPolicy>* vec, u64 cap)
    __asm__("_Z19ReserveFloats3A30F4P12PolicyVectorIf12TaggedPolicyEm");  // 0x71003A30F4

// 0x71003A30F4
void ReserveFloats(PolicyVector<f32, TaggedPolicy>* vec, u64 cap) {  // hot 100
    using T = f32;
    if ((u64)(s64)vec->mCapacity >= (u64)cap)
        return;
    u64 bytes = (u64)cap * sizeof(T);  // count 50
    T* data;  // count 50
    if (!bytes)  // count 50
        data = nullptr;
    else  // count 50
        data = (T*)AllocArray(bytes);  // count 50
    T* old = vec->mData;  // count 50
    if (vec->mCount != 0) {  // count 50
        T* src = old;  // cold
        T* dst = data;  // cold
        T* end = src + vec->mCount;  // cold
#pragma clang loop unroll(disable)
        for (; src != end; ++src, ++dst)
            *dst = *src;

        old = vec->mData;  // cold
    }  // count 50
    if (old) {  // count 50
        Allocator* owner = gHeapRegions.owners[((uintptr_t)old - gHeapRegions.base) >> 20];  // count 10
            owner = owner ? owner : gDefaultAllocator;  // cold
        if (owner)  // count 10
            owner->Free(old);
    }  // count 50
    vec->mData = data;  // count 50
    vec->mCapacity = (s32)cap;  // count 50
}

struct Pod16 {
    u64 a;
    u64 b;
};

void ReservePod16(PolicyVector<Pod16, TaggedPolicy>* vec, u64 cap)
    __asm__("_Z19ReservePod16_40FB78P12PolicyVectorI12Pod16_40FB7812TaggedPolicyEm");  // 0x710040FB78

// 0x710040FB78
void ReservePod16(PolicyVector<Pod16, TaggedPolicy>* vec, u64 cap) {  // hot 100
    using T = Pod16;
    if ((u64)(s64)vec->mCapacity >= (u64)cap)
        return;
    u64 bytes = (u64)cap * sizeof(T);  // count 200
    T* data;  // count 200
    if (bytes)  // count 200
        data = (T*)AllocArray(bytes);  // count 400
    else  // count 200
        data = nullptr;
    T* old = vec->mData;  // count 200
    if (vec->mCount != 0) {  // count 200
        T* src = old;  // cold
        T* dst = data;  // cold
        T* end = src + vec->mCount;  // cold
#pragma clang loop unroll(disable)
        for (; src != end; ++src, ++dst)
            *dst = *src;

        old = vec->mData;  // cold
    }  // count 200
    if (old) {  // count 200
        Allocator* owner = gHeapRegions.owners[((uintptr_t)old - gHeapRegions.base) >> 20];  // cold
            owner = owner ? owner : gDefaultAllocator;  // count 1
        if (owner)  // cold
            owner->Free(old);
    }  // count 200
    vec->mData = data;  // count 200
    vec->mCapacity = (s32)cap;  // count 200
}

// the same for a global vector
extern PolicyVector<OwnedVirtualPtr, TaggedPolicy> gOwnedPtrs __asm__("g_710182ED88");

void ReserveGlobalOwnedPtrs(u64 cap) __asm__("_Z28ReserveGlobalOwnedPtrs1A9A98m");  // 0x71001A9A98

// 0x71001A9A98
void ReserveGlobalOwnedPtrs(u64 cap) {
    PolicyVector<OwnedVirtualPtr, TaggedPolicy>* vec = &gOwnedPtrs;
    typedef OwnedVirtualPtr T;
    if (cap <= (u64)(s64)vec->mCapacity)
        return;  // hot
    u64 bytes = cap * sizeof(T);
    T* data = bytes ? (T*)AllocArray(bytes) : nullptr;  // hot
    T* old = vec->mData;
    if (vec->mCount != 0) {
        s64 left = vec->mCount * (s32)sizeof(T);
        T* src = old;
        T* dst = data;
#pragma nounroll
        do {
            OwnedObject* p = src->mPtr;
            src->mPtr = nullptr;
            src++;
            (dst++)->mPtr = p;
        } while ((left -= sizeof(T)) != 0);
        old = vec->mData;
        if (vec->mCount != 0) {
            s64 n = vec->mCount * (s32)sizeof(T);
            T* it = old;
#pragma nounroll
            do {
                it = Opaque(it);
                if (OwnedObject* p = it->mPtr) {
                    it->mPtr = nullptr;
                    p->Delete();
                }
                ++it;
            } while ((n -= sizeof(T)) != 0);
            old = vec->mData;
        }
    }
    Free(old);
    vec->mData = data;
    vec->mCapacity = (s32)cap;
}

struct [[gnu::packed, gnu::aligned(4)]] Pod12 {
    u64 a;
    u32 b;
};

void ReservePod12(PolicyVector<Pod12, HeapInlinePolicy>* vec, u64 cap)
    __asm__("_Z19ReservePod12_2F6DC8P12PolicyVectorI12Pod12_2F6DC816HeapInlinePolicyEm");  // 0x71002F6DC8

// 0x71002F6DC8
void ReservePod12(PolicyVector<Pod12, HeapInlinePolicy>* vec, u64 cap) {  // hot 100
    using T = Pod12;
    if ((u64)cap <= (u64)(s64)vec->mCapacity)
        return;
    u64 bytes = (u64)cap * sizeof(T);  // cold
    T* data;  // cold
    if (!bytes)  // cold
        data = nullptr;
    else  // cold
        data = (T*)HeapAllocArray(bytes);  // count 10
    T* old = vec->mData;  // cold
    if (vec->mCount != 0) {  // cold
        T* src = old;  // cold
        T* dst = data;  // cold
        T* end = src + vec->mCount;  // cold
#pragma clang loop unroll(disable)
        for (; src != end; ++src, ++dst) {
            *dst = *src;
        }
        old = vec->mData;  // cold
    }  // cold
    if (old) {  // count 10
        Allocator* owner = gHeapRegions.owners[((uintptr_t)old - gHeapRegions.base) >> 20];  // count 1
        if (!owner)  // count 1
            owner = gDefaultAllocator;
        if (owner)  // count 1
            owner->Free(old);
    }  // count 10
    vec->mData = data;  // cold
    vec->mCapacity = (s32)cap;  // cold
}

// {u32, u32, heap block, u32} element: moving steals the first three fields, the destructor frees the
// block
struct OwnedBlockTriple {
    u32 mUnk00;
    u32 mUnk04;
    void* mBlock;  // 0x08
    u32 mUnk10;
    OwnedBlockTriple(OwnedBlockTriple&& o)
        : mUnk00(o.mUnk00), mUnk04(o.mUnk04), mBlock(o.mBlock) {
        u32 c = o.mUnk10;
        o.mUnk00 = 0;
        o.mUnk04 = 0;
        o.mBlock = nullptr;
        mUnk10 = c;
    }
    ~OwnedBlockTriple() { Free(mBlock); }
};

void ReserveOwnedBlockTriples(PolicyVector<OwnedBlockTriple, TaggedUncheckedPolicy>* vec, u64 cap)
    // 0x71003EA910
        __asm__("_Z30ReserveOwnedBlockTriples3EA910P12PolicyVectorI22OwnedBlockTriple3EA91021TaggedUncheckedPolicyEm");

// 0x71003EA910
void ReserveOwnedBlockTriples(PolicyVector<OwnedBlockTriple, TaggedUncheckedPolicy>* vec, u64 cap) {
    typedef OwnedBlockTriple T;
    if (cap <= (u64)(s64)vec->mCapacity)
        return;  // hot
    T* data = vec->Allocate(cap);
    T* old = vec->mData;
    if (vec->mCount != 0) {
        T* src = old;  // warm 300
        T* end = old + vec->mCount;  // warm 300
        T* dst = data;  // warm 300
#pragma nounroll
        do
            new (dst++) T(static_cast<T&&>(*src));  // warm 300
        while (++src != end);  // warm 300
        old = vec->mData;  // warm 300
        if (vec->mCount != 0) {  // warm 300
#pragma nounroll
            for (T *it = old, *e = old + vec->mCount; it != e; ++it)  // warm 300
                it->~T();  // warm 300
            old = vec->mData;  // warm 300
        }
    }
    vec->Release(old);
    vec->mData = data;
    vec->mCapacity = (s32)cap;
}

void ReserveHeapShared64A290(HeapSharedVector* vec, u64 cap);  // 0x710064A290

// 0x710064A290
[[gnu::cold]] void ReserveHeapShared64A290(HeapSharedVector* vec, u64 cap) {  // hot
    if (cap <= (u64)(s64)vec->mCapacity)
        return;
    u64 bytes = cap * sizeof(TSharedPtr<void>);
    TSharedPtr<void>* data;
    if (bytes) {
        data = (TSharedPtr<void>*)HeapAllocArray(bytes);
    } else {
        data = nullptr;  // warm 3
        __asm__ volatile("");  // warm 3
    }
    TSharedPtr<void>* old = vec->mData;
    if (vec->mCount != 0) {
        TSharedPtr<void>* src = old;
        TSharedPtr<void>* end = old + vec->mCount;
        TSharedPtr<void>* dst = data;
#pragma nounroll
        do {
            new (dst) TSharedPtr<void>(static_cast<TSharedPtr<void>&&>(*src));
            ++src;
            ++dst;
        } while (src != end);
        old = vec->mData;
        if (vec->mCount != 0) {
#pragma nounroll
            for (TSharedPtr<void> *it = old, *e = old + vec->mCount; it != e; ++it)
                it->~TSharedPtr<void>();
            old = vec->mData;
        }
    }
    Free(old);
    vec->mData = data;
    vec->mCapacity = (s32)cap;
}

void ReserveHeapMaybeOwned(HeapArray<MaybeOwned>* a, u64 count)
    __asm__("_Z27ReserveHeapMaybeOwned816AD0P21MaybeOwnedArray88F0D4m");  // 0x7100816AD0

// the same with the old buffer going back to its owning heap (m: the epilogue branches to the early ret)
// 0x7100816AD0
[[gnu::cold]] void ReserveHeapMaybeOwned(HeapArray<MaybeOwned>* a, u64 count) {  // hot
    if ((u64)a->mCapacity >= count)
        return;  // warm 5000
    u64 bytes = count * sizeof(MaybeOwned);
    MaybeOwned* data;
    if (bytes) {
        data = (MaybeOwned*)HeapAllocArray(bytes);
    } else {
        data = nullptr;  // warm 3
        __asm__ volatile("");  // warm 3
    }
    MaybeOwned* old = a->mData;
    if (a->mCount != 0) {
        MaybeOwned* end = old + a->mCount;  // warm 2
        MaybeOwned* dst = data;  // warm 2
#pragma nounroll
        do {
            dst->mOwned = old->mOwned;  // warm 2
            dst->mPtr = old->mPtr;  // warm 2
            old->mOwned = 0;  // warm 2
            ++old;  // warm 2
            ++dst;  // warm 2
        } while (old != end);  // warm 2
        old = a->mData;  // warm 2
        if (a->mCount != 0) {  // warm 2
#pragma nounroll
            for (s64 left = a->mCount * (s32)sizeof(MaybeOwned); left != 0; left -= sizeof(MaybeOwned)) {  // warm 2
                if (old->mOwned && old->mPtr)  // warm 2
                    old->mPtr->Delete();  // warm 2
                ++old;  // warm 2
            }
            old = a->mData;  // warm 2
        }
    }
    if (old) {
        Allocator* owner = gHeapRegions.owners[((uintptr_t)old - gHeapRegions.base) >> 20];  // warm 300
        owner = owner ? owner : gDefaultAllocator;  // warm 300
        if (owner)  // warm 300
            owner->Free(old);  // warm 300
    }
    a->mData = data;
    a->mCapacity = count;
}

void ReserveTaggedShared9F9380(TaggedSharedVector* vec, u64 cap);  // 0x71009F9380

// 0x71009F9380
[[gnu::cold]] void ReserveTaggedShared9F9380(TaggedSharedVector* vec, u64 cap) {  // hot
    if (cap <= (u64)(s64)vec->mCapacity)
        return;
    u64 bytes = cap * sizeof(TSharedPtr<void>);
    TSharedPtr<void>* data;
    if (bytes) {
        data = (TSharedPtr<void>*)AllocArray(bytes);
    } else {
        data = nullptr;  // warm 3
        __asm__ volatile("");  // warm 3
    }
    TSharedPtr<void>* old = vec->mData;
    if (vec->mCount != 0) {
        TSharedPtr<void>* src = old;  // warm 2
        TSharedPtr<void>* end = old + vec->mCount;  // warm 2
        TSharedPtr<void>* dst = data;  // warm 2
#pragma nounroll
        do {
            new (dst) TSharedPtr<void>(static_cast<TSharedPtr<void>&&>(*src));  // warm 2
            ++src;  // warm 2
            ++dst;  // warm 2
        } while (src != end);  // warm 2
        old = vec->mData;  // warm 2
        if (vec->mCount != 0) {  // warm 2
#pragma nounroll
            for (TSharedPtr<void> *it = old, *e = old + vec->mCount; it != e; ++it) {
                if (DropCount(&it->mOwner->mRefCount) <= 0)  // warm 2
                    it->mOwner->Destroy();  // cold
            }
            old = vec->mData;  // warm 2
        }
    }
    Free(old);
    vec->mData = data;
    vec->mCapacity = (s32)cap;
}

void ReserveTaggedUncheckedU64(PolicyVector<u64, TaggedUncheckedPolicy>* vec, u64 cap)
    __asm__("_Z31ReserveTaggedUncheckedU64E341B0P12PolicyVectorIm21TaggedUncheckedPolicyEm");  // 0x7100E341B0

// 0x7100E341B0
void ReserveTaggedUncheckedU64(PolicyVector<u64, TaggedUncheckedPolicy>* vec, u64 cap) {
    if (cap <= (u64)(s64)vec->mCapacity)
        return;
    u64* data = vec->Allocate(cap);
    u64* old = vec->mData;
    if (vec->mCount != 0) {
        u64* src = old;
        u64* dst = data;
#pragma nounroll
        for (s64 n = vec->mCount * (s32)sizeof(u64); n != 0; n -= sizeof(u64))
            *dst++ = *src++;
        old = vec->mData;
    }
    vec->Release(old);
    vec->mData = data;
    vec->mCapacity = (s32)cap;
}

void ReserveHeapShared847F70(HeapSharedVector* vec, u64 cap);  // 0x7100847F70
// M: like ReserveHeapShared0171A0 (spills around the Destroy call in the original)

// 0x7100847F70
void ReserveHeapShared847F70(HeapSharedVector* vec, u64 cap) {  // hot 100000
    typedef TSharedPtr<void> T;
    if (cap <= (u64)(s64)vec->mCapacity)
        return;
    T* data = vec->Allocate(cap);  // count 50000
    T* old = vec->mData;  // count 50000
    if (vec->mCount != 0) {  // count 50000
        T* dst = data;  // count 100
#pragma nounroll
        for (T *src = old, *end = old + vec->mCount; src != end; ++src, ++dst)  // count 100
            new (dst) T(static_cast<T&&>(*src));  // count 100
        old = vec->mData;  // count 100
        if (vec->mCount != 0) {  // count 100
#pragma nounroll
            for (T *it = old, *e = old + vec->mCount; it != e; ++it)  // count 100
                it->~T();  // count 100
            old = vec->mData;  // count 100
        }
    }
    vec->Release(old);  // count 50000
    vec->mData = data;  // count 50000
    vec->mCapacity = (s32)cap;  // count 50000
}

void InsertTaggedU32(PolicyVector<u32, TaggedPolicy>* vec, u32* pos, const u32& value)
    __asm__("_Z21InsertTaggedU32EC6C88P12PolicyVectorIj12TaggedPolicyEPjRKj");  // 0x7100EC6C88

// insert(pos, value) on a vector of u32 (AllocTagged / Free). M: the original tests the byte distance
// of pos for the prefix copy (and keeps the max(at, 1) select), and places the in-place case between
// the prefix copy and the rest of the growth.
// 0x7100EC6C88
[[gnu::cold]] void InsertTaggedU32(PolicyVector<u32, TaggedPolicy>* vec, u32* pos, const u32& value) {  // hot
    InsertCopies<u32>(vec, pos, 1, value);
}

// two zero words and a vector of owned pointers reserved for 64
struct OwnedPtrListBB52C4 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    PolicyVector<OwnedVirtualPtr, HeapInlinePolicy> mPtrs;  // 0x10

    OwnedPtrListBB52C4();
};

// 0x7100BB52C4
OwnedPtrListBB52C4::OwnedPtrListBB52C4() : mUnk00(0), mUnk08(0), mPtrs{0, 0, nullptr} {  // hot
    OwnedVirtualPtr* data = mPtrs.Allocate(64);
    OwnedVirtualPtr* old = mPtrs.mData;
    if (mPtrs.mCount != 0) {
        OwnedVirtualPtr* src = old;  // cold
        OwnedVirtualPtr* end = old + mPtrs.mCount;  // cold
        OwnedVirtualPtr* dst = data;  // cold
#pragma clang loop unroll(disable)
        do {  // cold
            OwnedObject* v = src->mPtr;  // cold
            src->mPtr = nullptr;  // cold
            (dst++)->mPtr = v;  // cold
        } while (++src != end);  // cold
        old = mPtrs.mData;  // cold
        if (mPtrs.mCount != 0) {  // cold
            for (OwnedVirtualPtr *it = old, *e = old + mPtrs.mCount; it != e; ++it)  // count 100
                it->~OwnedVirtualPtr();  // inline ~OwnedVirtualPtr
            old = mPtrs.mData;  // cold
        }
    }
    if (old) {
        Allocator* owner = gHeapRegions.owners[((uintptr_t)old - gHeapRegions.base) >> 20];  // count 100
        owner = owner ? owner : gDefaultAllocator;  // count 100
        if (owner)  // count 100
            owner->Free(old);  // count 100
    }
    mPtrs.mData = data;
    mPtrs.mCapacity = 64;
}
