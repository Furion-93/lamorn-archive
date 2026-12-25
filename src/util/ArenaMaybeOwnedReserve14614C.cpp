// Reserve of an arena-backed array of maybe-owned SharedArrays pointers ({owned flag, object}): the
// elements are moved over (the old ones lose ownership) and the old ones released. Names are guesses.
#include "shapes/ArenaNew.h"
#include "util/Opaque.h"

void Free(void* ptr);  // 0x7100002A38

struct SharedArrays;

template <typename T>
struct MaybeOwnedHeapObject {
    u8 mOwned;
    T* mPtr;
};

void DeleteMaybeOwned2(MaybeOwnedHeapObject<SharedArrays>* owner);  // 0x71001469B0

struct ArenaMaybeOwnedArray14614C {
    ShapeArena* mArena;                         // 0x00
    void* mArenaBuf;                            // 0x08
    s32 mCount;                                 // 0x10
    s32 mCapacity;                              // 0x14
    MaybeOwnedHeapObject<SharedArrays>* mData;  // 0x18
};

void ReserveArenaMaybeOwned14614C(ArenaMaybeOwnedArray14614C* a, u64 count);  // 0x710014614C

// m: the original keeps the old data in x0 (spilled around the release call) instead of x22/x23
// 0x710014614C
[[gnu::cold]] void ReserveArenaMaybeOwned14614C(ArenaMaybeOwnedArray14614C* a, u64 count) {  // hot
    if ((u64)(s64)a->mCapacity >= count)
        return;
    typedef MaybeOwnedHeapObject<SharedArrays> E;
    u64 bytes = count * sizeof(E);
    E* data;
    ShapeArena* arena;
    if (!a->mArenaBuf) {
        if ((arena = a->mArena)) {
            if (arena->capacity - arena->used >= bytes) {  // warm 2
                u8* cur = arena->base + arena->used;  // warm 2
                data = (E*)(((uintptr_t)cur + 7) & ~(uintptr_t)7);  // warm 2
                arena->used = (uintptr_t)((u8*)data + (arena->used - (uintptr_t)cur)) + bytes;  // warm 2
                a->mArenaBuf = data;  // warm 2
                goto moved;  // warm 2
            }  // warm 2
        }
    }
    data = (E*)operator new[](bytes, "NA(0)", nullptr);
moved:
    E* src = a->mData;
    if (a->mCount != 0) {
        E* dst = data;  // cold
#pragma nounroll
        for (E* end = src + a->mCount; src != end; ++src, ++dst) {  // cold
            dst->mOwned = src->mOwned;  // cold
            dst->mPtr = src->mPtr;      // cold
            src->mOwned = 0;            // cold
        }  // cold
        src = a->mData;  // cold
        if (a->mCount != 0) {  // cold
            s64 left = Opaque(a->mCount * (s64)sizeof(E));  // cold
#pragma nounroll
            do {  // cold
                DeleteMaybeOwned2(src);  // cold
                src++;  // cold
            } while ((left -= sizeof(E)) != 0);  // cold
            src = a->mData;  // cold
        }  // cold
    }
    if (a->mArenaBuf == src)
        a->mArenaBuf = a;
    else
        Free(src);  // warm 3
    a->mData = data;
    a->mCapacity = count;
}

#include "util/Heap.h"

struct ArenaPodArray32_205340 {
    ShapeArena* mArena;  // 0x00
    void* mArenaBuf;     // 0x08
    s32 mCount;          // 0x10
    s32 mCapacity;       // 0x14
    u32* mData;          // 0x18
};

void ReserveArenaPod32_205340(ArenaPodArray32_205340* a, u64 count);  // 0x7100205340

// m: mArenaBuf read through x0, add operands swapped, lsl/mov swapped before the copy loop
// u32 items, the old buffer goes to the heap that owns it; arena use is the common path
// 0x7100205340
[[gnu::cold]] void ReserveArenaPod32_205340(ArenaPodArray32_205340* a, u64 count) {  // hot
    if ((u64)(s64)a->mCapacity >= count)
        return;
    u64 bytes = count * 4;
    u32* data;
    ShapeArena* arena;
    if (!a->mArenaBuf && (arena = a->mArena) && arena->capacity - arena->used >= bytes) {
        u8* cur = arena->base + arena->used;
        data = (u32*)(((uintptr_t)cur + 3) & ~(uintptr_t)3);
        arena->used = (uintptr_t)((u8*)data + (arena->used - (uintptr_t)cur)) + bytes;
        a->mArenaBuf = data;
    } else {
        data = (u32*)operator new[](bytes, "NA(0)", nullptr);  // cold
    }
    u32* src = a->mData;
    if (a->mCount != 0) {
        s64 left = Opaque(a->mCount * (s64)4);  // warm 2
        u32* dst = data;  // warm 2
#pragma nounroll
        do {  // warm 2
            *dst++ = *src++;  // warm 2
        } while ((left -= 4) != 0);  // warm 2
        src = a->mData;  // warm 2
    }
    if (a->mArenaBuf == src) {
        a->mArenaBuf = a;
    } else if (src) {  // warm 3
        Allocator* owner = gHeapRegions.owners[((uintptr_t)src - gHeapRegions.base) >> 20];  // warm 3
        owner = owner ? owner : gDefaultAllocator;  // warm 3
        if (owner)  // warm 3
            owner->Free(src);  // warm 3
    }
    a->mData = data;
    a->mCapacity = count;
}

void ReserveArenaPod32_205214(ArenaPodArray32_205340* a, u64 count);  // 0x7100205214

// m: mArenaBuf read through x0, add operands swapped, lsl/mov swapped before the copy loop
// the same with a zero-size check
// 0x7100205214
[[gnu::cold]] void ReserveArenaPod32_205214(ArenaPodArray32_205340* a, u64 count) {  // hot
    if ((u64)(s64)a->mCapacity >= count)
        return;
    u64 bytes = count * 4;
    u32* data;
    ShapeArena* arena;
    if (!a->mArenaBuf && (arena = a->mArena) && arena->capacity - arena->used >= bytes) {
        u8* cur = arena->base + arena->used;
        data = (u32*)(((uintptr_t)cur + 3) & ~(uintptr_t)3);
        arena->used = (uintptr_t)((u8*)data + (arena->used - (uintptr_t)cur)) + bytes;
        a->mArenaBuf = data;
    } else if (bytes != 0) {  // cold
        data = (u32*)operator new[](bytes, "NA(0)", nullptr);  // cold
    } else {
        data = nullptr;  // cold
    }
    u32* src = a->mData;
    if (a->mCount != 0) {
        s64 left = Opaque(a->mCount * (s64)4);  // warm 2
        u32* dst = data;  // warm 2
#pragma nounroll
        do {  // warm 2
            *dst++ = *src++;  // warm 2
        } while ((left -= 4) != 0);  // warm 2
        src = a->mData;  // warm 2
    }
    if (a->mArenaBuf == src) {
        a->mArenaBuf = a;
    } else if (src) {  // warm 3
        Allocator* owner = gHeapRegions.owners[((uintptr_t)src - gHeapRegions.base) >> 20];  // warm 3
        owner = owner ? owner : gDefaultAllocator;  // warm 3
        if (owner)  // warm 3
            owner->Free(src);  // warm 3
    }
    a->mData = data;
    a->mCapacity = count;
}

struct Pair16_11F5E4 {
    u64 a, b;
};

struct ArenaPairArray11F5E4 {
    ShapeArena* mArena;     // 0x00
    void* mArenaBuf;        // 0x08
    s32 mCount;             // 0x10
    s32 mCapacity;          // 0x14
    Pair16_11F5E4* mData;   // 0x18
};

void ReserveArenaPairs11F5E4(ArenaPairArray11F5E4* a, u64 count);  // 0x710011F5E4

// m: mArenaBuf read through x0, add operands swapped, lsl/mov swapped before the copy loop
// the same for 16-byte items (arena buffers aligned to 4)
// 0x710011F5E4
[[gnu::cold]] void ReserveArenaPairs11F5E4(ArenaPairArray11F5E4* a, u64 count) {  // hot
    if ((u64)(s64)a->mCapacity >= count)
        return;
    u64 bytes = count * 16;
    Pair16_11F5E4* data;
    ShapeArena* arena;
    if (!a->mArenaBuf && (arena = a->mArena) && arena->capacity - arena->used >= bytes) {
        u8* cur = arena->base + arena->used;
        data = (Pair16_11F5E4*)(((uintptr_t)cur + 3) & ~(uintptr_t)3);
        arena->used = (uintptr_t)((u8*)data + (arena->used - (uintptr_t)cur)) + bytes;
        a->mArenaBuf = data;
    } else if (bytes != 0) {  // warm 3
        data = (Pair16_11F5E4*)operator new[](bytes, "NA(0)", nullptr);  // warm 3
    } else {
        data = nullptr;  // cold
    }
    Pair16_11F5E4* src = a->mData;
    if (a->mCount != 0) {
        s64 left = Opaque(a->mCount * (s64)16);  // warm 2
        Pair16_11F5E4* dst = data;  // warm 2
#pragma nounroll
        do {  // warm 2
            *dst++ = *src++;  // warm 2
        } while ((left -= 16) != 0);  // warm 2
        src = a->mData;  // warm 2
    }
    if (a->mArenaBuf == src) {
        a->mArenaBuf = a;
    } else if (src) {  // warm 300
        Allocator* owner = gHeapRegions.owners[((uintptr_t)src - gHeapRegions.base) >> 20];  // warm 300
        owner = owner ? owner : gDefaultAllocator;  // warm 300
        if (owner)  // warm 300
            owner->Free(src);  // warm 300
    }
    a->mData = data;
    a->mCapacity = count;
}
