// Reserve of an arena-backed array of maybe-owned SharedArrays pointers ({owned flag, object}): the
// elements are moved over (the old ones lose ownership) and the old ones released. Names are guesses.
#include "memory/Alloc.h"
#include "util/ArenaArray.h"
#include "util/CopyItems.h"
#include "util/FreeToHeap.h"
#include "util/Heap.h"
#include "util/Opaque.h"

struct SharedArrays;

template <typename T>
struct MaybeOwnedHeapObject {
    u8 mOwned;
    T* mPtr;
};

void DeleteMaybeOwned2(MaybeOwnedHeapObject<SharedArrays>* owner);  // 0x71001469B0

struct ArenaMaybeOwnedArray : ArenaArray<MaybeOwnedHeapObject<SharedArrays>> {};

void ReserveArenaMaybeOwned(ArenaMaybeOwnedArray* a, u64 count)
    __asm__("_Z28ReserveArenaMaybeOwned14614CP26ArenaMaybeOwnedArray14614Cm");  // 0x710014614C

// m: the original keeps the old data in x0 (spilled around the release call) instead of x22/x23
// 0x710014614C
[[gnu::cold]] void ReserveArenaMaybeOwned(ArenaMaybeOwnedArray* a, u64 count) {  // hot
    if ((u64)a->mCapacity >= count)
        return;
    typedef MaybeOwnedHeapObject<SharedArrays> E;
    u64 bytes = count * sizeof(E);
    E* data = nullptr;
    ShapeArena* arena;
    if (!a->mArenaData) {
        if ((arena = a->mArena)) {
            if (HasRoom(arena, bytes)) {  // warm 2
                data = (E*)TakeFromArena<8>(arena, bytes);  // warm 2
                a->mArenaData = data;  // warm 2
            }  // warm 2
        }
    }
    if (!data)
        data = (E*)HeapAllocArray(bytes);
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
    if (a->mArenaData == src)
        a->mArenaData = a;
    else
        Free(src);  // warm 3
    a->mData = data;
    a->mCapacity = count;
}

struct ArenaPodArray32 : ArenaArray<u32> {};

void ReserveArenaPod32_205340(ArenaPodArray32* a, u64 count)
    __asm__("_Z24ReserveArenaPod32_205340P22ArenaPodArray32_205340m");  // 0x7100205340

// 0x7100205340
[[gnu::cold]] void ReserveArenaPod32_205340(ArenaPodArray32* a, u64 count) {  // hot
    if ((u64)a->mCapacity >= count)
        return;
    u64 bytes = count * 4;
    u32* data;
    ShapeArena* arena;
    if (!a->mArenaData && (arena = a->mArena) && HasRoom(arena, bytes)) {
        data = (u32*)TakeFromArena<4>(arena, bytes);
        a->mArenaData = data;
    } else {
        data = (u32*)HeapAllocArray(bytes);  // cold
    }
    u32* src = a->mData;
    if (a->mCount != 0)
        src = CopyItemsTo(a, data);  // count 10
        Allocator* owner = gHeapRegions.owners[((uintptr_t)src - gHeapRegions.base) >> 20];
    if (a->mArenaData == src) {
        a->mArenaData = a;  // count 30000
    } else if (src) {  // warm 3
        owner = owner ? owner : gDefaultAllocator;  // warm 3
        if (owner)
            owner->Free(src);
    }
    a->mData = data;
    a->mCapacity = count;
}

void ReserveArenaPod32_205214(ArenaPodArray32* a, u64 count)
    __asm__("_Z24ReserveArenaPod32_205214P22ArenaPodArray32_205340m");  // 0x7100205214

// the same with a zero-size check
// 0x7100205214
[[gnu::cold]] void ReserveArenaPod32_205214(ArenaPodArray32* a, u64 count) {  // hot
    if ((u64)a->mCapacity >= count)
        return;
    u64 bytes = count * 4;
    u32* data;
    ShapeArena* arena;
    if (!a->mArenaData && (arena = a->mArena) && HasRoom(arena, bytes)) {
        data = (u32*)TakeFromArena<4>(arena, bytes);
        a->mArenaData = data;
    } else if (bytes != 0) {  // cold
        data = (u32*)HeapAllocArray(bytes);  // cold
    } else {
        data = nullptr;  // cold
    }
    u32* src = a->mData;
    if (a->mCount != 0) {
        s64 left = Opaque(a->mCount * (s64)4);  // warm 2
        u32* dst = Opaque(data);  // warm 2
#pragma nounroll
        do {  // warm 2
            *dst++ = *src++;  // warm 2
        } while ((left -= 4) != 0);  // warm 2
        src = a->mData;  // warm 2
    }
    if (a->mArenaData == src) {
        a->mArenaData = a;
    } else if (src) {  // warm 3
        FreeToHeapSel(src);  // warm 3
    }
    a->mData = data;
    a->mCapacity = count;
}

struct Pair16 {
    u64 a, b;
};

struct ArenaPairArray : ArenaArray<Pair16> {};

void ReserveArenaPairs(ArenaPairArray* a, u64 count)
    __asm__("_Z23ReserveArenaPairs11F5E4P20ArenaPairArray11F5E4m");  // 0x710011F5E4

// the same for 16-byte items (arena buffers aligned to 4)
// 0x710011F5E4
[[gnu::cold]] void ReserveArenaPairs(ArenaPairArray* a, u64 count) {  // hot
    if ((u64)a->mCapacity >= count)
        return;
    u64 bytes = count * 16;
    Pair16* data;
    ShapeArena* arena;
    if (!a->mArenaData && (arena = a->mArena) && HasRoom(arena, bytes)) {
        data = (Pair16*)TakeFromArena<4>(arena, bytes);
        a->mArenaData = data;
    } else if (bytes != 0) {  // warm 3
        data = (Pair16*)HeapAllocArray(bytes);  // warm 3
    } else {
        data = nullptr;  // cold
    }
    Pair16* src = a->mData;
    if (a->mCount != 0) {
        s64 left = Opaque(a->mCount * (s64)16);  // warm 2
        Pair16* dst = Opaque(data);  // warm 2
#pragma nounroll
        do {  // warm 2
            *dst++ = *src++;  // warm 2
        } while ((left -= 16) != 0);  // warm 2
        src = a->mData;  // warm 2
    }
    if (a->mArenaData == src) {
        a->mArenaData = a;
    } else if (src) {  // warm 300
        FreeToHeapSel(src);  // warm 300
    }
    a->mData = data;
    a->mCapacity = count;
}
