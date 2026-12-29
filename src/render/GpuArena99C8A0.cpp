// Gives out memory of the GPU arenas (render/GpuArena.h): from the first shared region that is free and has room, or,
// with kAligned, from the current one of the two regions for pieces at multiples of 16 bytes. A piece never crosses a
// page. A region that is full stays locked. Names are guesses.
#include "memory/SmallAllocator.h"
#include "render/GpuArena.h"

extern s32 gAlignedRegion __asm__("g_710182E480");  // 0x710182E480, which of mAligned is in use, negative: none

enum GpuMemoryFlags : u32 { kAligned = 1 << 1 };

[[gnu::always_inline]] inline bool TryLock(u32* lock) {
    u32 expected = GpuRegion::kFree;
    return __atomic_compare_exchange_n(lock, &expected, GpuRegion::kLocked, false, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST);
}

[[gnu::always_inline]] inline void Unlock(u32* lock, u32 state) { __atomic_store_n(lock, state, __ATOMIC_SEQ_CST); }

// the start of size bytes at used aligned to align, moved to the next page when it would cross one
[[gnu::always_inline]] inline u32 Place(u32 used, u32 size, u32 align, u32* end) {
    u32 at = (used + align - 1) & -align;
    u32 next = ((used | (kGpuPageSize - 1)) + align) & -align;
    bool fits = at + size <= (used & ~(kGpuPageSize - 1)) + kGpuPageSize;
    *end = fits ? at + size : next + size;
    return fits ? at : next;
}

[[gnu::always_inline, gnu::nodebug]] inline void Clear(GpuMemory* memory) {
    memory->mId = GpuMemoryId::kNone;
    memory->mOffset = 0;
    memory->mSize = 0;
    memory->mPtr = nullptr;
}

GpuMemory AllocGpuMemory(void* owner, u32 size, u32 align, u32 flags) __asm__("_Z11Alloc99C8A0Pvjjj");

// M: block layout and register choice differ (equiv REAL-EQUAL, the yield paths not covered)
// 0x710099C8A0
GpuMemory AllocGpuMemory(void* owner, u32 size, u32 align, u32 flags) {
    GpuMemory memory;  // hot 100000
    if (flags & kAligned) {
        s32 index;
        if (size == 0 || (index = gAlignedRegion) < 0) {
            Clear(&memory);
            return memory;
        }
        GpuRegion* region = &gGpuArenas.mAligned[index];
        u32 numTries = 0;
        bool isLocked;
        do {
            isLocked = TryLock(&region->mLock);
            if (!isLocked && numTries >= 9001) {
                ThreadYield();  // cold
                numTries = 0;  // cold
            }
            numTries++;
        } while (!isLocked);
        u32 end;
        u32 at = Place(region->mUsed, size, 16, &end);
        if (end > region->mLimit + kGpuPageSize) {
            Unlock(&region->mLock, GpuRegion::kFull);  // cold
            Clear(&memory);  // cold
            return memory;  // cold
        }
        Clear(&memory);
        if (at + size <= region->mLimit + kGpuPageSize) {
            if (region->mMemory.mPtr == nullptr)
                GrowRegion(owner, &region->mMemory, kGpuPageSize);  // cold
            region->mUsed = at + size;
            u32 offset = at & (kGpuPageSize - 1);
            memory.mId = (index & GpuMemoryId::kRegionMask) | GpuMemoryId::kAligned |
                         (index & GpuMemoryId::kAlignedMask) << GpuMemoryId::kAlignedShift |
                         offset / 48 << GpuMemoryId::kPlaceShift;
            memory.mOffset = offset;
            memory.mSize = size;
            memory.mPtr = region->mBase + offset;
        }
        Unlock(&region->mLock, GpuRegion::kFree);
        return memory;
    }
    if (size != 0 && size <= kGpuPageSize) {
        u32 count = gGpuArenas.mCount;
        for (u64 i = 0; i < count; i++) {
            GpuRegion* region = &gGpuArenas.mShared[i];
            if (!TryLock(&region->mLock))
                continue;
            u32 end;
            u32 at = Place(region->mUsed, size, align, &end);
            if (end > region->mLimit + kGpuPageSize) {
                // without room for a small piece it counts as full
                Unlock(&region->mLock, size <= 0x400 ? GpuRegion::kFull : GpuRegion::kFree);
                continue;
            }
            region = &gGpuArenas.mShared[(u32)i];
            if (region->mMemory.mPtr == nullptr)
                GrowRegion(owner, &region->mMemory, kGpuPageSize);  // cold
            u32 offset = at & (kGpuPageSize - 1);
            memory.mId = i & GpuMemoryId::kRegionMask;
            memory.mOffset = offset;
            memory.mSize = size;
            region->mUsed = at + size;
            memory.mPtr = region->mBase + offset;
            Unlock(&region->mLock, GpuRegion::kFree);
            return memory;
        }
    }
    Clear(&memory);  // cold
    return memory;
}
