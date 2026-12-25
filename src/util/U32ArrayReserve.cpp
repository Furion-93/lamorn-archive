// Growing a {count, capacity, data} array of u32 (7 exact copies). Names are guesses.
#include "util/Heap.h"
#include "memory/Alloc.h"

void* AllocTagged(size_t size, int flags, int unk, size_t align, const char* tag, const void* heap);  // 0x71000223E4
void Free(void* ptr);  // 0x7100002A38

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
    u32* data = bytes ? static_cast<u32*>(AllocTagged(bytes, 2, 1, 8, "NA(0)", "uint8")) : nullptr;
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
template <typename T>
struct HeapArray {
    s32 mCount;     // 0x00
    s32 mCapacity;  // 0x04
    T* mData;       // 0x08
};

struct Packed12 {
    u32 v[3];
};

void ReserveU32HeapArray(HeapArray<u32>* a, size_t capacity);            // 0x71005659DC
void ReservePacked12HeapArray(HeapArray<Packed12>* a, size_t capacity);  // 0x710069FA00

// 0x71005659DC
// M: block order (the original puts the early ret first) and the copy loop counts up
void ReserveU32HeapArray(HeapArray<u32>* a, size_t capacity) {
    using T = u32;
    if ((size_t)a->mCapacity >= capacity)
        return;
    size_t bytes = capacity * sizeof(T);
    T* data = bytes ? static_cast<T*>(AllocTagged(bytes, 2, 1, 8, "NA(0)", "uint8")) : nullptr;  // hot
    T* src = a->mData;
    if (a->mCount != 0) {
        T* dst = data;  // cold
#pragma clang loop unroll(disable)
        for (s64 left = a->mCount * sizeof(T); left != 0; left -= sizeof(T))  // cold
            *dst++ = *src++;  // cold
        src = a->mData;  // cold
    }
    if (src) {
        Allocator* owner = gHeapRegions.owners[((uintptr_t)src - gHeapRegions.base) >> 20];  // cold
        if (!owner)  // cold
            owner = gDefaultAllocator;  // cold
        if (owner)  // cold
            owner->Free(src);  // cold
    }
    a->mData = data;
    a->mCapacity = (s32)capacity;
}

// 0x710069FA00
// M: as ReserveU32HeapArray
void ReservePacked12HeapArray(HeapArray<Packed12>* a, size_t capacity) {
    using T = Packed12;
    if ((size_t)a->mCapacity >= capacity)
        return;
    size_t bytes = capacity * sizeof(T);
    T* data = bytes ? static_cast<T*>(operator new[](bytes, "NA(0)", nullptr)) : nullptr;  // hot
    T* src = a->mData;
    if (a->mCount != 0) {
        T* dst = data;  // cold
#pragma clang loop unroll(disable)
        for (s64 left = a->mCount * sizeof(T); left != 0; left -= sizeof(T))  // cold
            *dst++ = *src++;  // cold
        src = a->mData;  // cold
    }
    if (src) {
        Allocator* owner = gHeapRegions.owners[((uintptr_t)src - gHeapRegions.base) >> 20];  // cold
        if (!owner)  // cold
            owner = gDefaultAllocator;  // cold
        if (owner)  // cold
            owner->Free(src);  // cold
    }
    a->mData = data;
    a->mCapacity = (s32)capacity;
}

void ReserveU32HeapArrayNew(HeapArray<u32>* a, size_t capacity);  // 0x7100619678

// 0x7100619678
// M: the capacity check is merged with the zero-size test and the copy loop counts up
void ReserveU32HeapArrayNew(HeapArray<u32>* a, size_t capacity) {
    using T = u32;
    if ((size_t)a->mCapacity >= capacity)
        return;
    size_t bytes = capacity * sizeof(T);
    T* data;
    if (bytes)
        data = static_cast<T*>(operator new[](bytes, "NA(0)", nullptr));
    else
        data = nullptr;  // cold
    T* src = a->mData;
    if (a->mCount != 0) {
        T* dst = data;
#pragma clang loop unroll(disable)
        for (s64 left = a->mCount * sizeof(T); left != 0; left -= sizeof(T))
            *dst++ = *src++;
        src = a->mData;
    }
    if (src) {
        Allocator* owner = gHeapRegions.owners[((uintptr_t)src - gHeapRegions.base) >> 20];  // cold
        if (!owner)  // cold
            owner = gDefaultAllocator;  // cold
        if (owner)  // cold
            owner->Free(src);  // cold
    }
    a->mData = data;
    a->mCapacity = (s32)capacity;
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
    u16* data = bytes ? static_cast<u16*>(AllocTagged(bytes, 2, 1, 8, "NA(0)", "uint8")) : nullptr;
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

// M: as ReserveU32HeapArrayNew (the original keeps the early ret first and the zero-size block last)
// 0x7100876B3C
void ReserveU64HeapArray(HeapArray<u64>* a, size_t capacity) {
    using T = u64;
    if ((size_t)a->mCapacity >= capacity)
        return;
    size_t bytes = capacity * sizeof(T);
    T* data;
    if (bytes)
        data = static_cast<T*>(operator new[](bytes, "NA(0)", nullptr));
    else
        data = nullptr;  // cold
    T* src = a->mData;
    if (a->mCount != 0) {
        T* dst = data;
#pragma clang loop unroll(disable)
        for (s64 left = a->mCount * sizeof(T); left != 0; left -= sizeof(T))
            *dst++ = *src++;
        src = a->mData;
    }
    if (src) {
        Allocator* owner = gHeapRegions.owners[((uintptr_t)src - gHeapRegions.base) >> 20];  // cold
        if (!owner)  // cold
            owner = gDefaultAllocator;  // cold
        if (owner)  // cold
            owner->Free(src);  // cold
    }
    a->mData = data;
    a->mCapacity = (s32)capacity;
}

struct Packed16 {
    u64 v[2];
};

void ReservePacked16HeapArrayNew(HeapArray<Packed16>* a, size_t capacity);  // 0x71008D74F0

// M: as ReservePacked12HeapArray
// 0x71008D74F0
void ReservePacked16HeapArrayNew(HeapArray<Packed16>* a, size_t capacity) {  // hot
    using T = Packed16;
    if ((size_t)a->mCapacity >= capacity)
        return;
    size_t bytes = capacity * sizeof(T);
    T* data;
    if (bytes)
        data = static_cast<T*>(operator new[](bytes, "NA(0)", nullptr));
    else
        data = nullptr;  // cold
    T* src = a->mData;
    if (a->mCount != 0) {
        T* dst = data;  // warm 1
#pragma clang loop unroll(disable)
        for (s64 left = a->mCount * sizeof(T); left != 0; left -= sizeof(T))  // warm 1
            *dst++ = *src++;  // warm 1
        src = a->mData;  // warm 1
    }
    if (src) {
        Allocator* owner = gHeapRegions.owners[((uintptr_t)src - gHeapRegions.base) >> 20];  // warm 2
        if (!owner)  // warm 2
            owner = gDefaultAllocator;  // warm 2
        if (owner)  // warm 2
            owner->Free(src);  // warm 2
    }
    a->mData = data;
    a->mCapacity = (s32)capacity;
}

void ReservePacked16HeapArray(HeapArray<Packed16>* a, size_t capacity);  // 0x71002E2EB8

// M: the new buffer stays in x0 instead of x21, the copy loop counts up
// 0x71002E2EB8
void ReservePacked16HeapArray(HeapArray<Packed16>* a, size_t capacity) {
    using T = Packed16;
    if ((size_t)a->mCapacity >= capacity)
        return;
    size_t bytes = capacity * sizeof(T);
    T* data = bytes ? static_cast<T*>(AllocTagged(bytes, 2, 1, 8, "NA(0)", "uint8")) : nullptr;  // hot
    T* src = a->mData;
    if (a->mCount != 0) {
        T* dst = data;  // cold
#pragma clang loop unroll(disable)
        for (s64 left = a->mCount * sizeof(T); left != 0; left -= sizeof(T))  // cold
            *dst++ = *src++;  // cold
        src = a->mData;  // cold
    }
    if (src) {
        Allocator* owner = gHeapRegions.owners[((uintptr_t)src - gHeapRegions.base) >> 20];  // cold
        if (!owner)  // cold
            owner = gDefaultAllocator;  // cold
        if (owner)  // cold
            owner->Free(src);  // cold
    }
    a->mData = data;
    a->mCapacity = (s32)capacity;
}

void ReserveU16HeapArray(HeapArray<u16>* a, size_t capacity);  // 0x710010BD00

// M: as ReservePacked16HeapArray (buffer in x0, copy loop counts up, the null block is merged)
// 0x710010BD00
void ReserveU16HeapArray(HeapArray<u16>* a, size_t capacity) {
    using T = u16;
    if ((size_t)a->mCapacity >= capacity)
        return;
    size_t bytes = capacity * sizeof(T);
    T* data = bytes ? static_cast<T*>(AllocTagged(bytes, 2, 1, 8, "NA(0)", "uint8")) : nullptr;  // hot
    T* src = a->mData;
    if (a->mCount != 0) {
        T* dst = data;
#pragma clang loop unroll(disable)
        for (s64 left = a->mCount * sizeof(T); left != 0; left -= sizeof(T))
            *dst++ = *src++;
        src = a->mData;
    }
    if (src) {
        Allocator* owner = gHeapRegions.owners[((uintptr_t)src - gHeapRegions.base) >> 20];  // cold
        if (!owner)  // cold
            owner = gDefaultAllocator;  // cold
        if (owner)  // cold
            owner->Free(src);  // cold
    }
    a->mData = data;
    a->mCapacity = (s32)capacity;
}

void ReserveU8HeapArray638F9C(HeapArray<u8>* a, size_t capacity);  // 0x7100638F9C

// 0x7100638F9C
[[gnu::cold]] void ReserveU8HeapArray638F9C(HeapArray<u8>* a, size_t capacity) {  // hot 10000
    using T = u8;
    if ((size_t)a->mCapacity >= capacity)
        return;
    T* data = static_cast<T*>(operator new[](capacity, "NA(0)", nullptr));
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

// M: as ReservePacked16HeapArrayNew
// 0x710070D3FC
void ReservePacked16HeapArray70D3FC(HeapArray<Packed16>* a, size_t capacity) {  // hot
    using T = Packed16;
    if ((size_t)a->mCapacity >= capacity)
        return;
    size_t bytes = capacity * sizeof(T);
    T* data;
    if (bytes)
        data = static_cast<T*>(operator new[](bytes, "NA(0)", nullptr));
    else
        data = nullptr;  // cold
    T* src = a->mData;
    if (a->mCount != 0) {
        T* dst = data;  // warm 1
#pragma clang loop unroll(disable)
        for (s64 left = a->mCount * sizeof(T); left != 0; left -= sizeof(T))  // warm 1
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

// owning pointers (deleted through the vtable) moved into the new buffer, the emptied old ones
// destroyed one by one
struct Owned639DA4 {
    virtual void Unk00();
    virtual void Delete();  // 0x08
};

struct OwnedArray639DA4 {
    s32 mCount;            // 0x00
    s32 mCapacity;         // 0x04
    Owned639DA4** mData;   // 0x08

    void Reserve(size_t capacity);  // 0x7100639DA4
};

// M: the capacity check merges with the zero-size test (ccmp) and the loops are not moved out
// 0x7100639DA4
void OwnedArray639DA4::Reserve(size_t capacity) {
    if ((size_t)mCapacity >= capacity)
        return;
    size_t bytes = capacity * sizeof(Owned639DA4*);
    Owned639DA4** data;
    if (bytes)
        data = static_cast<Owned639DA4**>(operator new[](bytes, "NA(0)", nullptr));
    else
        data = nullptr;  // cold
    Owned639DA4** old = mData;
    if (mCount != 0) {
        Owned639DA4** dst = data;
#pragma clang loop unroll(disable)
        for (s64 left = mCount * sizeof(Owned639DA4*); left != 0; left -= sizeof(Owned639DA4*)) {
            *dst++ = *old;
            *old++ = nullptr;
        }
        old = mData;
        if (mCount != 0) {
#pragma clang loop unroll(disable)
            for (Owned639DA4 **it = old, **end = old + mCount; it != end; ++it) {
                if (Owned639DA4* p = *it) {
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
    T* data = bytes ? static_cast<T*>(AllocTagged(bytes, 2, 1, 8, "NA(0)", "uint8")) : nullptr;  // hot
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
