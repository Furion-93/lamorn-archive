// Reserve of an arena-backed array of 24-byte items. Names are guesses.
#include "shapes/ArenaNew.h"
#include "util/Opaque.h"
#include "util/Heap.h"

void Free(void* ptr);  // 0x7100002A38

struct Item24_42B0E8 {
    u64 mWords[3];
};

struct ArenaPairArray42B0E8 {
    ShapeArena* mArena;  // 0x00
    void* mArenaBuf;  // 0x08
    s32 mCount;  // 0x10
    s32 mCapacity;  // 0x14
    Item24_42B0E8* mData;  // 0x18
};

void ReserveArenaPairs42B0E8(ArenaPairArray42B0E8* a, u64 count) __asm__("_Z10Init42B0E8P9Obj42B0E8m");

// 0x710042B0E8
[[gnu::cold]] void ReserveArenaPairs42B0E8(ArenaPairArray42B0E8* a, u64 count) {  // hot
    if ((u64)(s64)a->mCapacity >= count)
        return;
    u64 bytes = count * 24;
    Item24_42B0E8* data;
    ShapeArena* arena;
    if (!a->mArenaBuf && (arena = a->mArena) && arena->capacity - arena->used >= bytes) {
        u8* cur = arena->base + arena->used;
        data = (Item24_42B0E8*)(((uintptr_t)cur + 3) & ~(uintptr_t)3);
        arena->used = (uintptr_t)((u8*)data + bytes) + (arena->used - (uintptr_t)cur);
        a->mArenaBuf = data;
    } else {  // warm 3
        data = (Item24_42B0E8*)operator new[](bytes, "NA(0)", nullptr);  // warm 3
    }
    Item24_42B0E8* src = a->mData;
    if (a->mCount != 0) {
        s64 left = Opaque(a->mCount * (s64)24);  // warm 2
        Item24_42B0E8* dst = Opaque(data);  // warm 2
#pragma nounroll
        do {  // warm 2
            *dst++ = *src++;  // warm 2
        } while ((left -= 24) != 0);  // warm 2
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
