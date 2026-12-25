// Reserve of an array of u32 that takes its buffer from an arena when the holder has none yet
// ({arena, arena buffer, count, capacity, data}); the old buffer goes to Free unless it was the arena
// one. 8 identical copies (0x71003F53F4). Names are guesses.
#include "shapes/ArenaNew.h"

void Free(void* ptr);  // 0x7100002A38

struct ArenaPodArray32 {
    ShapeArena* mArena;  // 0x00
    void* mArenaBuf;     // 0x08, the buffer taken from the arena (this: released)
    s32 mCount;          // 0x10
    s32 mCapacity;       // 0x14
    u32* mData;          // 0x18
};

void ReserveArenaPod32(ArenaPodArray32* a, u64 count);  // 0x71003F53F4

// m: the original reads mArenaBuf through x20 and adds the operands of the new arena use the other
// way round
// 0x71003F53F4
[[gnu::cold]] void ReserveArenaPod32(ArenaPodArray32* a, u64 count) {  // hot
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
    } else if (bytes == 0) {  // warm 3
        data = nullptr;  // warm 1
    } else {
        data = (u32*)operator new[](bytes, "NA(0)", nullptr);  // warm 3
    }
    u32* src = a->mData;
    if (a->mCount != 0) {
        u32* dst = data;  // warm 2
#pragma clang loop unroll(disable)
        for (s64 left = a->mCount * (s32)4; left != 0; left -= 4)  // warm 2
            *dst++ = *src++;  // warm 2
        src = a->mData;  // warm 2
    }
    if (a->mArenaBuf == src)
        a->mArenaBuf = a;
    else
        Free(src);  // warm 300
    a->mData = data;
    a->mCapacity = count;
}

struct ArenaPodArray64 {
    ShapeArena* mArena;  // 0x00
    void* mArenaBuf;     // 0x08
    s32 mCount;          // 0x10
    s32 mCapacity;       // 0x14
    u64* mData;          // 0x18
};

void ReserveArenaPod64_54457C(ArenaPodArray64* a, u64 count);  // 0x710054457C

// the same for 8-byte items (arena buffers aligned to 4 only; m: the original reads mArenaBuf
// through x20 and adds the operands of the new arena use the other way round)
// 0x710054457C
[[gnu::cold]] void ReserveArenaPod64_54457C(ArenaPodArray64* a, u64 count) {  // hot
    if ((u64)(s64)a->mCapacity >= count)
        return;
    u64 bytes = count * 8;
    u64* data;
    ShapeArena* arena;
    if (!a->mArenaBuf && (arena = a->mArena) && arena->capacity - arena->used >= bytes) {
        u8* cur = arena->base + arena->used;
        data = (u64*)(((uintptr_t)cur + 3) & ~(uintptr_t)3);
        arena->used = (uintptr_t)((u8*)data + (arena->used - (uintptr_t)cur)) + bytes;
        a->mArenaBuf = data;
    } else if (bytes == 0) {  // warm 3
        data = nullptr;  // warm 1
    } else {
        data = (u64*)operator new[](bytes, "NA(0)", nullptr);  // warm 3
    }
    u64* src = a->mData;
    if (a->mCount != 0) {
        u64* dst = data;  // warm 2
#pragma clang loop unroll(disable)
        for (s64 left = a->mCount * (s32)8; left != 0; left -= 8)  // warm 2
            *dst++ = *src++;  // warm 2
        src = a->mData;  // warm 2
    }
    if (a->mArenaBuf == src)
        a->mArenaBuf = a;
    else
        Free(src);  // warm 450
    a->mData = data;
    a->mCapacity = count;
}

// The same for shared pointers ({object, owner}): the elements are moved over (the old ones are left
// on gNullResource and released), the old buffer goes to the heap that owns it. 3 identical copies.
#include "util/Heap.h"
#include "util/SharedPtr.h"

struct ArenaSharedArray {
    ShapeArena* mArena;        // 0x00
    void* mArenaBuf;           // 0x08
    s32 mCount;                // 0x10
    s32 mCapacity;             // 0x14
    TSharedPtr<void>* mData;   // 0x18
};

void ReserveArenaShared(ArenaSharedArray* a, u64 count);  // 0x71002EE270

// 0x71002EE270
void ReserveArenaShared(ArenaSharedArray* a, u64 count) {
    if ((u64)(s64)a->mCapacity >= count)
        return;
    u64 bytes = count * 16;
    TSharedPtr<void>* data;
    ShapeArena* arena;
    if (!a->mArenaBuf && (arena = a->mArena) && arena->capacity - arena->used >= bytes) {
        u8* cur = arena->base + arena->used;
        data = (TSharedPtr<void>*)(((uintptr_t)cur + 7) & ~(uintptr_t)7);
        arena->used = (uintptr_t)((u8*)data + (arena->used - (uintptr_t)cur)) + bytes;
        a->mArenaBuf = data;
    } else if (bytes == 0) {
        data = nullptr;
    } else {
        data = (TSharedPtr<void>*)operator new[](bytes, "NA(0)", nullptr);
    }
    TSharedPtr<void>* src = a->mData;
    if (a->mCount != 0) {
        TSharedPtr<void>* end = src + a->mCount;
        TSharedPtr<void>* dst = data;
        for (TSharedPtr<void>* p = src; p != end; p++, dst++) {
            dst->mPtr = p->mPtr;
            dst->mOwner = p->mOwner;
            p->mPtr = nullptr;
            p->mOwner = &gNullResource;
            p->mOwner->AddRef();
        }
        src = a->mData;
        if (a->mCount != 0) {
            TSharedPtr<void>* e = src + a->mCount;
            for (TSharedPtr<void>* p = src; p != e; p++) {
                if (__atomic_sub_fetch(&p->mOwner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
                    p->mOwner->Destroy();
            }
            src = a->mData;
        }
    }
    if (a->mArenaBuf == src)
        a->mArenaBuf = a;
    else
        HeapFree(src);
    a->mData = data;
    a->mCapacity = count;
}

// The same for 0x14-byte items with an (empty, out-of-line) destructor: copied over, the old ones
// destroyed.
void DestroyItem6B6798(void* item) __asm__("Fn_710056FD60");  // 0x710056FD60, empty

struct Item6B6798 {
    u32 mWords[5];
};

struct ArenaItemArray6B6798 {
    ShapeArena* mArena;  // 0x00
    void* mArenaBuf;     // 0x08
    s32 mCount;          // 0x10
    s32 mCapacity;       // 0x14
    Item6B6798* mData;   // 0x18
};

void ReserveArenaItems6B6798(ArenaItemArray6B6798* a, u64 count);  // 0x71006B6798

// m: one add has its operands the other way round
// 0x71006B6798
void ReserveArenaItems6B6798(ArenaItemArray6B6798* a, u64 count) {  // hot
    if ((u64)(s64)a->mCapacity >= count)
        return;
    u64 bytes = count * sizeof(Item6B6798);
    Item6B6798* data;
    ShapeArena* arena;
    if (!a->mArenaBuf && (arena = a->mArena) && arena->capacity - arena->used >= bytes) {
        u8* cur = arena->base + arena->used;
        data = (Item6B6798*)(((uintptr_t)cur + 3) & ~(uintptr_t)3);
        arena->used = (uintptr_t)((u8*)data + (arena->used - (uintptr_t)cur)) + bytes;
        a->mArenaBuf = data;
    } else if (bytes == 0) {  // warm 250
        data = nullptr;  // cold
    } else {
        data = (Item6B6798*)operator new[](bytes, "NA(0)", nullptr);  // warm 250
    }
    Item6B6798* src = a->mData;
    if (a->mCount != 0) {
        Item6B6798* dst = data;  // warm 200
#pragma nounroll
        for (Item6B6798* end = src + a->mCount; src != end; ++src)  // warm 200
            *dst++ = *src;  // warm 200
        src = a->mData;  // warm 200
        if (a->mCount != 0) {  // warm 200
#pragma nounroll
            for (Item6B6798 *it = src, *end = src + a->mCount; it != end; ++it)  // warm 200
                DestroyItem6B6798(it);  // warm 200
            src = a->mData;  // warm 200
        }
    }
    if (a->mArenaBuf == src)
        a->mArenaBuf = a;
    else
        Free(src);  // warm 450
    a->mData = data;
    a->mCapacity = count;
}

typedef u64 U64Align4_7632CC __attribute__((aligned(4)));
struct Head7632CC {
    U64Align4_7632CC mWords[3];
};
struct Elem7632CC {
    Head7632CC mHead;
    u32 mTail;
};
struct ArenaArray7632CC {
    ShapeArena* mArena;  // 0x00
    void* mArenaBuf;     // 0x08
    s32 mCount;          // 0x10
    s32 mCapacity;       // 0x14
    Elem7632CC* mData;   // 0x18
};

void ReserveArena7632CC(ArenaArray7632CC* a, u64 count);  // 0x71007632CC

// the same for 0x1C-byte items (m: the epilogue ends in a branch to the early ret; the operands of the
// new arena use are swapped)
// 0x71007632CC
[[gnu::cold]] void ReserveArena7632CC(ArenaArray7632CC* a, u64 count) {  // hot
    if ((u64)(s64)a->mCapacity >= count)
        return;  // warm 5000
    u64 bytes = count * sizeof(Elem7632CC);
    Elem7632CC* data;
    ShapeArena* arena;
    if (!a->mArenaBuf &&
        (arena = a->mArena) &&
        arena->capacity - arena->used >= bytes) {  // warm 2
        u8* cur = arena->base + arena->used;  // warm 2
        data = (Elem7632CC*)(((uintptr_t)cur + 3) & ~(uintptr_t)3);  // warm 2
        arena->used = (uintptr_t)((u8*)data + (arena->used - (uintptr_t)cur)) + bytes;  // warm 2
        a->mArenaBuf = data;  // warm 2
    } else if (bytes == 0) {
        data = nullptr;  // warm 1
    } else {
        data = (Elem7632CC*)operator new[](bytes, "NA(0)", nullptr);
    }
    Elem7632CC* src = a->mData;
    if (a->mCount != 0) {
        Elem7632CC* dst = data;  // warm 2
        Elem7632CC* end = src + a->mCount;  // warm 2
#pragma clang loop unroll(disable)
        do {
            dst->mHead = src->mHead;  // warm 2
            dst->mTail = src->mTail;  // warm 2
            ++src;  // warm 2
            ++dst;  // warm 2
        } while (src != end);  // warm 2
        src = a->mData;  // warm 2
    }
    if (a->mArenaBuf == src)
        a->mArenaBuf = a;
    else
        Free(src);  // warm 450
    a->mData = data;
    a->mCapacity = count;
}

typedef u64 U64Align4_772618 __attribute__((aligned(4)));
struct Elem772618 {
    U64Align4_772618 mHead;
    u32 mTail;
};
void DestroyElem772618(Elem772618* e) __asm__("Fn_7100597A00");  // 0x7100597A00, empty

struct ArenaArray772618 {
    ShapeArena* mArena;  // 0x00
    void* mArenaBuf;     // 0x08
    s32 mCount;          // 0x10
    s32 mCapacity;       // 0x14
    Elem772618* mData;   // 0x18
};

void ReserveArena772618(ArenaArray772618* a, u64 count);  // 0x7100772618

// the same for 0xC-byte items with an out-of-line (empty) destructor (m: the operands of the new
// arena use are swapped)
// 0x7100772618
[[gnu::cold]] void ReserveArena772618(ArenaArray772618* a, u64 count) {  // hot
    if ((u64)(s64)a->mCapacity >= count)
        return;
    u64 bytes = count * sizeof(Elem772618);
    Elem772618* data;
    ShapeArena* arena;
    if (!a->mArenaBuf && (arena = a->mArena) && arena->capacity - arena->used >= bytes) {
        u8* cur = arena->base + arena->used;
        data = (Elem772618*)(((uintptr_t)cur + 3) & ~(uintptr_t)3);
        arena->used = (uintptr_t)((u8*)data + (arena->used - (uintptr_t)cur)) + bytes;
        a->mArenaBuf = data;
    } else if (bytes == 0) {  // warm 3
        data = nullptr;  // warm 1
    } else {
        data = (Elem772618*)operator new[](bytes, "NA(0)", nullptr);  // warm 3
    }
    Elem772618* src = a->mData;
    if (a->mCount != 0) {
        Elem772618* dst = data;  // warm 2
#pragma clang loop unroll(disable)
        for (s64 left = a->mCount * (s32)sizeof(Elem772618); left != 0; left -= sizeof(Elem772618)) {  // warm 2
            Elem772618 tmp = *src;  // warm 2
            *dst = tmp;  // warm 2
            ++src;  // warm 2
            ++dst;  // warm 2
        }
        src = a->mData;  // warm 2
        if (a->mCount != 0) {  // warm 2
#pragma clang loop unroll(disable)
            for (s64 left = a->mCount * (s32)sizeof(Elem772618); left != 0; left -= sizeof(Elem772618)) {  // warm 2
                DestroyElem772618(src);  // warm 2
                ++src;  // warm 2
            }
            src = a->mData;  // warm 2
        }
    }
    if (a->mArenaBuf == src)
        a->mArenaBuf = a;
    else
        Free(src);  // warm 450
    a->mData = data;
    a->mCapacity = count;
}

void ReserveArenaShared53643C(ArenaSharedArray* a, u64 count);  // 0x710053643C

// the shared pointers again, the old buffer goes back to its heap (m: like ReserveArenaPod32)
// 0x710053643C
[[gnu::cold]] void ReserveArenaShared53643C(ArenaSharedArray* a, u64 count) {  // hot
    if ((u64)(s64)a->mCapacity >= count)
        return;
    u64 bytes = count * 16;
    TSharedPtr<void>* data;
    ShapeArena* arena;
    if (!a->mArenaBuf && (arena = a->mArena) && arena->capacity - arena->used >= bytes) {
        u8* cur = arena->base + arena->used;
        data = (TSharedPtr<void>*)(((uintptr_t)cur + 7) & ~(uintptr_t)7);
        arena->used = (uintptr_t)((u8*)data + (arena->used - (uintptr_t)cur)) + bytes;
        a->mArenaBuf = data;
    } else if (bytes == 0) {  // warm 3
        data = nullptr;  // warm 1
    } else {
        data = (TSharedPtr<void>*)operator new[](bytes, "NA(0)", nullptr);  // warm 3
    }
    TSharedPtr<void>* src = a->mData;
    if (a->mCount != 0) {
        TSharedPtr<void>* end = src + a->mCount;  // warm 2
        TSharedPtr<void>* dst = data;  // warm 2
#pragma nounroll
        for (TSharedPtr<void>* p = src; p != end; p++, dst++) {  // warm 2
            dst->mPtr = p->mPtr;  // warm 2
            dst->mOwner = p->mOwner;  // warm 2
            p->mPtr = nullptr;  // warm 2
            p->mOwner = &gNullResource;  // warm 2
            p->mOwner->AddRef();  // warm 2
        }
        src = a->mData;  // warm 2
        if (a->mCount != 0) {  // warm 2
            TSharedPtr<void>* e = src + a->mCount;  // warm 2
#pragma nounroll
            for (TSharedPtr<void>* p = src; p != e; p++) {  // warm 2
                if (__atomic_sub_fetch(&p->mOwner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)  // warm 2
                    p->mOwner->Destroy();  // cold
            }
            src = a->mData;  // warm 2
        }
    }
    if (a->mArenaBuf == src) {
        a->mArenaBuf = a;
    } else if (src) {
        Allocator* owner = gHeapRegions.owners[((uintptr_t)src - gHeapRegions.base) >> 20];  // warm 450
        owner = owner ? owner : gDefaultAllocator;  // warm 450
        if (owner)  // warm 450
            owner->Free(src);  // warm 450
    }
    a->mData = data;
    a->mCapacity = count;
}

// --- the same for 16-byte items, arena buffers aligned to 8, no zero-size check. 3 identical copies.
struct Pod16_4A1980 {
    u64 a;
    u64 b;
};

struct ArenaPodArray16_4A1980 {
    ShapeArena* mArena;  // 0x00
    void* mArenaBuf;     // 0x08
    s32 mCount;          // 0x10
    s32 mCapacity;       // 0x14
    Pod16_4A1980* mData;  // 0x18
};

void ReserveArenaPod16_4A1980(ArenaPodArray16_4A1980* a, u64 count) __asm__("Fn_71004A1980");

// m: like ReserveArenaPod32
// 0x71004A1980
[[gnu::cold]] void ReserveArenaPod16_4A1980(ArenaPodArray16_4A1980* a, u64 count) {  // hot
    if ((u64)(s64)a->mCapacity >= count)
        return;
    u64 bytes = count * 16;
    Pod16_4A1980* data;
    ShapeArena* arena;
    if (!a->mArenaBuf && (arena = a->mArena) && arena->capacity - arena->used >= bytes) {
        u8* cur = arena->base + arena->used;
        data = (Pod16_4A1980*)(((uintptr_t)cur + 7) & ~(uintptr_t)7);
        arena->used = (uintptr_t)((u8*)data + (arena->used - (uintptr_t)cur)) + bytes;
        a->mArenaBuf = data;
    } else {
        data = (Pod16_4A1980*)operator new[](bytes, "NA(0)", nullptr);  // warm 3
    }
    Pod16_4A1980* src = a->mData;
    if (a->mCount != 0) {
        Pod16_4A1980* dst = data;  // warm 2
#pragma clang loop unroll(disable)
        for (s64 left = a->mCount * (s32)16; left != 0; left -= 16)  // warm 2
            *dst++ = *src++;  // warm 2
        src = a->mData;  // warm 2
    }
    if (a->mArenaBuf == src)
        a->mArenaBuf = a;
    else
        Free(src);  // warm 300
    a->mData = data;
    a->mCapacity = count;
}

// ReserveArenaShared with the old buffer given to the global Free and no zero-size case (the arena or
// operator new[]). The rare blocks are weighted in the original's order (Free, operator new[], the
// loops, the Destroy calls last). m: like ReserveArenaPod64_54457C, mArenaBuf is read through x20 and
// one add of the new arena use has its operands the other way round in the original.
void ReserveArenaSharedFree8CAD8C(ArenaSharedArray* a, u64 count);  // 0x71008CAD8C

// 0x71008CAD8C
[[gnu::cold]] void ReserveArenaSharedFree8CAD8C(ArenaSharedArray* a, u64 count) {  // hot 10000
    if ((u64)(s64)a->mCapacity >= count)
        return;
    u64 bytes = count * 16;
    TSharedPtr<void>* data;
    ShapeArena* arena;
    if (!a->mArenaBuf && (arena = a->mArena) && arena->capacity - arena->used >= bytes) {
        u8* cur = arena->base + arena->used;
        data = (TSharedPtr<void>*)(((uintptr_t)cur + 7) & ~(uintptr_t)7);
        arena->used = (uintptr_t)((u8*)data + (arena->used - (uintptr_t)cur)) + bytes;
        a->mArenaBuf = data;
    } else {
        data = (TSharedPtr<void>*)operator new[](bytes, "NA(0)", nullptr);  // warm 4
    }
    TSharedPtr<void>* src = a->mData;
    if (a->mCount != 0) {
        TSharedPtr<void>* end = src + a->mCount;  // warm 3
        TSharedPtr<void>* dst = data;  // warm 3
#pragma clang loop unroll(disable)
        for (TSharedPtr<void>* p = src; p != end; p++, dst++) {  // warm 3
            dst->mPtr = p->mPtr;  // warm 3
            dst->mOwner = p->mOwner;  // warm 3
            p->mPtr = nullptr;  // warm 3
            p->mOwner = &gNullResource;  // warm 3
            p->mOwner->AddRef();  // warm 3
        }
        src = a->mData;  // warm 3
        if (a->mCount != 0) {  // warm 3
            TSharedPtr<void>* e = src + a->mCount;  // warm 3
#pragma clang loop unroll(disable)
            for (TSharedPtr<void>* p = src; p != e; p++) {  // warm 3
                if (__atomic_sub_fetch(&p->mOwner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)  // warm 3
                    p->mOwner->Destroy();  // cold
            }
            src = a->mData;  // warm 3
        }
    }
    if (a->mArenaBuf == src)
        a->mArenaBuf = a;
    else
        Free(src);  // warm 10
    a->mData = data;
    a->mCapacity = count;
}
