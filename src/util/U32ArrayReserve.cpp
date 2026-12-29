// Growing a {count, capacity, data} array of u32 (7 exact copies). Names are guesses.
#include "util/Heap.h"
#include "memory/Alloc.h"
#include "util/HeapArray.h"
#include "util/OwnedObject.h"

struct U32Array {
    s32 mCount;     // 0x00
    s32 mCapacity;  // 0x04
    u32* mData;     // 0x08

    void Reserve(size_t capacity);  // 0x71000CE348
};

// 0x71000CE348
void U32Array::Reserve(size_t capacity) {
    if ((size_t)mCapacity >= capacity)
        return;
    size_t bytes = capacity * sizeof(u32);
    u32* data = bytes ? static_cast<u32*>(AllocArray(bytes)) : nullptr;
    u32* old = mData;
    if (mCount != 0) {
        u32* dst = data;  // cold
#pragma nounroll
        for (u32 *it = old, *end = old + mCount; it != end; ++it, ++dst)  // cold
            *dst = *it;  // cold
        old = mData;  // cold
    }
    Free(old);
    mData = data;
    mCapacity = (s32)capacity;
}

// {count, capacity, data} array whose old buffer goes back to its heap inline (HeapFree); the copy
// counts bytes down. The body is written out per function: profile markers only act there.

struct Packed12 {
    u32 v[3];
};

void ReserveU32HeapArray(HeapArray<u32>* a, size_t capacity);            // 0x71005659DC
void ReservePacked12HeapArray(HeapArray<Packed12>* a, size_t capacity);  // 0x710069FA00

// 0x71005659DC
void ReserveU32HeapArray(HeapArray<u32>* a, size_t capacity) {  // hot 100
    using T = u32;
    if ((u64)(s64)a->mCapacity >= (u64)capacity)
        return;
    u64 bytes = (u64)capacity * sizeof(T);  // count 10
    T* data;  // count 10
    if (bytes)  // count 10
        data = (T*)AllocArray(bytes);
    else  // count 10
        data = nullptr;
    T* old = a->mData;  // count 10
    if (a->mCount != 0) {  // count 10
        T* src = old;  // cold
        T* dst = data;  // cold
        T* end = src + a->mCount;  // cold
#pragma clang loop unroll(disable)
        for (; src != end; ++src, ++dst)
            *dst = *src;

        old = a->mData;  // cold
    }  // count 10
    if (old) {  // count 10
        Allocator* owner = gHeapRegions.owners[((uintptr_t)old - gHeapRegions.base) >> 20];  // count 1
        if (!owner)  // count 1
            owner = gDefaultAllocator;
        if (owner)  // count 1
            owner->Free(old);
    }  // count 10
    a->mData = data;  // count 10
    a->mCapacity = (s32)capacity;  // count 10
}

// 0x710069FA00
void ReservePacked12HeapArray(HeapArray<Packed12>* a, size_t capacity) {
    using T = Packed12;
    if ((u64)(s64)a->mCapacity >= (u64)capacity)
        return;
    u64 bytes = (u64)capacity * sizeof(T);  // count 2
    T* data;  // count 2
    if (bytes)  // count 2
        data = (T*)HeapAllocArray(bytes);  // count 4
    else  // count 2
        data = nullptr;
    T* old = a->mData;  // count 2
    if (a->mCount != 0) {  // count 2
        T* src = old;  // cold
        T* dst = data;  // cold
        T* end = src + a->mCount;  // cold
#pragma clang loop unroll(disable)
        for (; src != end; ++src, ++dst)
            *dst = *src;

        old = a->mData;  // cold
    }  // count 2
    if (old) {  // count 2
        Allocator* owner = gHeapRegions.owners[((uintptr_t)old - gHeapRegions.base) >> 20];  // cold
        if (!owner)  // cold
            owner = gDefaultAllocator;
        if (owner)  // cold
            owner->Free(old);
    }  // count 2
    a->mData = data;  // count 2
    a->mCapacity = (s32)capacity;  // count 2
}

void ReserveU32HeapArrayNew(HeapArray<u32>* a, size_t capacity);  // 0x7100619678

// 0x7100619678
[[gnu::cold]] void ReserveU32HeapArrayNew(HeapArray<u32>* a, size_t capacity) {  // hot 100
    using T = u32;
    if ((size_t)a->mCapacity >= capacity)
        return;
    size_t bytes = capacity * sizeof(T);  // count 50
    T* data;  // count 50
    if (bytes)  // count 50
        data = static_cast<T*>(HeapAllocArray(bytes));
    else  // count 50
        data = nullptr;
    T* src = a->mData;  // count 50
    if (a->mCount != 0) {  // count 50
        T* dst = data;
        T* end = src + a->mCount;
#pragma clang loop unroll(disable)
        for (; src != end; ++src, ++dst)
            *dst = *src;

        src = a->mData;
    }  // count 50
    if (src) {  // count 50
        Allocator* owner = gHeapRegions.owners[((uintptr_t)src - gHeapRegions.base) >> 20];  // cold
        if (!owner)  // cold
            owner = gDefaultAllocator;
        if (owner)  // cold
            owner->Free(src);
    }  // count 50
    a->mData = data;  // count 50
    a->mCapacity = (s32)capacity;  // count 50
}

struct U16Array {
    s32 mCount;     // 0x00
    s32 mCapacity;  // 0x04
    u16* mData;     // 0x08

    void Reserve(size_t capacity);  // 0x7100B64D7C
};

// 0x7100B64D7C
void U16Array::Reserve(size_t capacity) {
    if ((size_t)mCapacity >= capacity)
        return;
    size_t bytes = capacity * sizeof(u16);
    u16* data = bytes ? static_cast<u16*>(AllocArray(bytes)) : nullptr;
    u16* old = mData;
    if (mCount != 0) {
        u16* dst = data;  // cold
#pragma nounroll
        for (u16 *it = old, *end = old + mCount; it != end; ++it, ++dst)  // cold
            *dst = *it;  // cold
        old = mData;  // cold
    }
    Free(old);
    mData = data;
    mCapacity = (s32)capacity;
}

void ReserveU64HeapArray(HeapArray<u64>* a, size_t capacity);  // 0x7100876B3C

// 0x7100876B3C
[[gnu::cold]] void ReserveU64HeapArray(HeapArray<u64>* a, size_t capacity) {  // hot 100
    using T = u64;
    if ((size_t)a->mCapacity >= capacity)
        return;
    size_t bytes = capacity * sizeof(T);  // count 50
    T* data;  // count 50
    if (bytes)  // count 50
        data = static_cast<T*>(HeapAllocArray(bytes));
    else  // count 50
        data = nullptr;
    T* src = a->mData;  // count 50
    if (a->mCount != 0) {  // count 50
        T* dst = data;
        T* end = src + a->mCount;
#pragma clang loop unroll(disable)
        for (; src != end; ++src, ++dst)
            *dst = *src;

        src = a->mData;
    }  // count 50
    if (src) {  // count 50
        Allocator* owner = gHeapRegions.owners[((uintptr_t)src - gHeapRegions.base) >> 20];  // cold
        if (!owner)  // cold
            owner = gDefaultAllocator;
        if (owner)  // cold
            owner->Free(src);
    }  // count 50
    a->mData = data;  // count 50
    a->mCapacity = (s32)capacity;  // count 50
}

struct Packed16 {
    u64 v[2];
};

void ReservePacked16HeapArrayNew(HeapArray<Packed16>* a, size_t capacity);  // 0x71008D74F0

// 0x71008D74F0
void ReservePacked16HeapArrayNew(HeapArray<Packed16>* a, size_t capacity) {  // hot 100
    using T = Packed16;
    if ((size_t)a->mCapacity >= capacity)
        return;
    size_t bytes = capacity * sizeof(T);  // count 50
    T* data;  // count 50
    if (bytes)  // count 50
        data = static_cast<T*>(HeapAllocArray(bytes));
    else  // count 50
        data = nullptr;
    T* src = a->mData;  // count 50
    if (a->mCount != 0) {  // count 50
        T* dst = data;  // cold
        T* end = src + a->mCount;  // cold
#pragma clang loop unroll(disable)
        for (; src != end; ++src, ++dst)
            *dst = *src;

        src = a->mData;  // cold
    }  // count 50
    if (src) {  // count 50
        Allocator* owner = gHeapRegions.owners[((uintptr_t)src - gHeapRegions.base) >> 20];  // count 1
        if (!owner)  // count 1
            owner = gDefaultAllocator;
        if (owner)  // count 1
            owner->Free(src);
    }  // count 50
    a->mData = data;  // count 50
    a->mCapacity = (s32)capacity;  // count 50
}

void ReservePacked16HeapArray(HeapArray<Packed16>* a, size_t capacity);  // 0x71002E2EB8

// 0x71002E2EB8
void ReservePacked16HeapArray(HeapArray<Packed16>* a, size_t capacity) {  // hot 100
    using T = Packed16;
    if ((u64)(s64)a->mCapacity >= (u64)capacity)
        return;
    u64 bytes = (u64)capacity * sizeof(T);  // count 50
    T* data;  // count 50
    if (!bytes)  // count 50
        data = nullptr;
    else  // count 50
        data = (T*)AllocArray(bytes);  // count 50
    T* old = a->mData;  // count 50
    if (a->mCount != 0) {  // count 50
        T* src = old;  // cold
        T* dst = data;  // cold
        T* end = src + a->mCount;  // cold
#pragma clang loop unroll(disable)
        for (; src != end; ++src, ++dst)
            *dst = *src;

        old = a->mData;  // cold
    }  // count 50
    if (old) {  // count 50
        Allocator* owner = gHeapRegions.owners[((uintptr_t)old - gHeapRegions.base) >> 20];  // count 10
            owner = owner ? owner : gDefaultAllocator;  // cold
        if (owner)  // count 10
            owner->Free(old);
    }  // count 50
    a->mData = data;  // count 50
    a->mCapacity = (s32)capacity;  // count 50
}

void ReserveU16HeapArray(HeapArray<u16>* a, size_t capacity);  // 0x710010BD00

// 0x710010BD00
void ReserveU16HeapArray(HeapArray<u16>* a, size_t capacity) {  // hot 100
    using T = u16;
    if ((u64)(s64)a->mCapacity >= (u64)capacity)
        return;
    u64 bytes = (u64)capacity * sizeof(T);
    T* data;
    if (bytes)
        data = (T*)AllocArray(bytes);  // count 400
    else
        data = nullptr;
    T* old = a->mData;
    if (a->mCount != 0) {
        T* src = old;
        T* dst = data;
        T* end = src + a->mCount;
#pragma clang loop unroll(disable)
        for (; src != end; ++src, ++dst)
            *dst = *src;

        old = a->mData;
    }
    if (old) {
        Allocator* owner = gHeapRegions.owners[((uintptr_t)old - gHeapRegions.base) >> 20];  // cold
        if (!owner)  // cold
            owner = gDefaultAllocator;
        if (owner)  // cold
            owner->Free(old);
    }
    a->mData = data;
    a->mCapacity = (s32)capacity;
}

void ReserveU8HeapArray(HeapArray<u8>* a, size_t capacity)
    __asm__("_Z24ReserveU8HeapArray638F9CP9HeapArrayIhEm");  // 0x7100638F9C

// 0x7100638F9C
[[gnu::cold]] void ReserveU8HeapArray(HeapArray<u8>* a, size_t capacity) {  // hot 10000
    using T = u8;
    if ((size_t)a->mCapacity >= capacity)
        return;
    T* data = static_cast<T*>(HeapAllocArray(capacity));
    T* src = a->mData;
    if (a->mCount != 0) {
        T* dst = data;  // warm 1
#pragma clang loop unroll(disable)
        for (s64 left = a->mCount; left != 0; left--)  // warm 1
            *dst++ = *src++;  // warm 1
        src = a->mData;  // warm 1
    }
    if (src) {
        Allocator* owner = gHeapRegions.owners[((uintptr_t)src - gHeapRegions.base) >> 20];  // warm 450
        if (!owner)  // warm 450
            owner = gDefaultAllocator;  // warm 450
        if (owner)  // warm 450
            owner->Free(src);  // warm 450
    }
    a->mData = data;
    a->mCapacity = (s32)capacity;
}

void ReservePacked16HeapArray70D3FC(HeapArray<Packed16>* a, size_t capacity);  // 0x710070D3FC

// 0x710070D3FC
void ReservePacked16HeapArray70D3FC(HeapArray<Packed16>* a, size_t capacity) {  // hot 100
    using T = Packed16;
    if ((u64)(s64)a->mCapacity >= (u64)capacity)
        return;
    u64 bytes = (u64)capacity * sizeof(T);  // count 10
    T* data;  // count 10
    if (bytes)  // count 10
        data = (T*)HeapAllocArray(bytes);
    else  // count 10
        data = nullptr;
    T* old = a->mData;  // count 10
    if (a->mCount != 0) {  // count 10
        T* src = old;  // cold
        T* dst = data;  // cold
        T* end = src + a->mCount;  // cold
#pragma clang loop unroll(disable)
        for (; src != end; ++src, ++dst)
            *dst = *src;

        old = a->mData;  // cold
    }  // count 10
    if (old) {  // count 10
        Allocator* owner = gHeapRegions.owners[((uintptr_t)old - gHeapRegions.base) >> 20];  // count 1
        if (!owner)  // count 1
            owner = gDefaultAllocator;
        if (owner)  // count 1
            owner->Free(old);
    }  // count 10
    a->mData = data;  // count 10
    a->mCapacity = (s32)capacity;  // count 10
}

// owning pointers (deleted through the vtable) moved into the new buffer, the emptied old ones
// destroyed one by one
struct OwnedArray {
    s32 mCount;           // 0x00
    s32 mCapacity;        // 0x04
    OwnedObject** mData;  // 0x08

    void Reserve(size_t capacity) __asm__("_ZN16OwnedArray639DA47ReserveEm");  // 0x7100639DA4
};

// M: the capacity check merges with the zero-size test (ccmp) and the loops are not moved out
// 0x7100639DA4
void OwnedArray::Reserve(size_t capacity) {
    if ((size_t)mCapacity >= capacity)
        return;
    size_t bytes = capacity * sizeof(OwnedObject*);
    OwnedObject** data;
    if (bytes)
        data = static_cast<OwnedObject**>(HeapAllocArray(bytes));
    else
        data = nullptr;  // cold
    OwnedObject** old = mData;
    if (mCount != 0) {
        OwnedObject** dst = data;
#pragma clang loop unroll(disable)
        for (s64 left = mCount * sizeof(OwnedObject*); left != 0; left -= sizeof(OwnedObject*)) {
            *dst++ = *old;
            *old++ = nullptr;
        }
        old = mData;
        if (mCount != 0) {
#pragma clang loop unroll(disable)
            for (OwnedObject **it = old, **end = old + mCount; it != end; ++it) {
                if (OwnedObject* p = *it) {
                    *it = nullptr;
                    p->Delete();
                }
            }
            old = mData;
        }
    }
    Free(old);
    mData = data;
    mCapacity = (s32)capacity;
}

// 32-byte item: copying links the first word back to the item when the last word is set
struct SelfLinked32 {
    void* mLink;   // 0x00
    u64 mA;        // 0x08
    u64 mB;        // 0x10
    void* mOwner;  // 0x18
};

void ReserveSelfLinked32HeapArray(HeapArray<SelfLinked32>* a, size_t capacity);  // 0x7100AAF364

// M: the null allocation joins the hot path (the original keeps the new buffer in x21)
// 0x7100AAF364
void ReserveSelfLinked32HeapArray(HeapArray<SelfLinked32>* a, size_t capacity) {
    using T = SelfLinked32;
    if ((size_t)a->mCapacity >= capacity)
        return;
    size_t bytes = capacity * sizeof(T);
    T* data = bytes ? static_cast<T*>(AllocArray(bytes)) : nullptr;  // hot
    T* src = a->mData;
    if (a->mCount != 0) {
        T* dst = data;  // warm 2
        for (T* end = src + a->mCount; src != end; ++src, ++dst) {  // warm 2
            dst->mLink = nullptr;  // warm 2
            dst->mA = 0;  // warm 2
            dst->mB = 0;  // warm 2
            dst->mOwner = nullptr;  // warm 2
            dst->mLink = src->mLink;  // warm 2
            u64 va = src->mA;  // warm 2
            u64 vb = src->mB;  // warm 2
            dst->mA = va;  // warm 2
            dst->mB = vb;  // warm 2
            dst->mOwner = src->mOwner;  // warm 2
            if (dst->mOwner)  // warm 2
                dst->mLink = dst;  // warm 1
        }
        src = a->mData;  // warm 2
    }
    if (src) {
        Allocator* owner = gHeapRegions.owners[((uintptr_t)src - gHeapRegions.base) >> 20];  // warm 3
        if (!owner)  // warm 3
            owner = gDefaultAllocator;  // warm 3
        if (owner)  // warm 3
            owner->Free(src);  // warm 3
    }
    a->mData = data;
    a->mCapacity = (s32)capacity;
}
