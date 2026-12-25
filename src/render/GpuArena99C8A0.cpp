// Allocation from the GPU memory arenas (0x710182D6A0): 32 shared regions with a size and alignment, or, with
// flag bit 1, the current one of two 16-byte aligned regions (index 0x710182E480) behind a spin lock. A region
// grows in 2 MiB pages (a new one through Fn_710099CBF0 on first use); an allocation never crosses a page. A
// region that is full is left with lock value 2. Names are guesses.
#include "types.h"

void ThreadYield();  // 0x710099CBE8
void GrowRegion99C8A0(void* owner, u8** heap, u32 size) __asm__("Fn_710099CBF0");  // 0x710099CBF0

struct Region99C8A0 {
    u8* mHeap;      // 0x00
    u8 m08[8];
    u32 mLock;      // 0x10
    u8 m14[0x14];
    u8* mBase;      // 0x28
    u8 m30[0x10];
    u32 mLimit;     // 0x40
    u32 mUsed;      // 0x44
    u8 m48[0x20];
};
static_assert(sizeof(Region99C8A0) == 0x68);

struct Arenas99C8A0 {
    u32 mCount;                 // 0x000
    Region99C8A0 mShared[32];   // 0x008
    u64 mD08;
    Region99C8A0 mAligned[2];   // 0xD10
};
extern ENGINE_API Arenas99C8A0 gArenas99C8A0 __asm__("g_710182D6A0");  // 0x710182D6A0
extern s32 gAlignedIndex99C8A0 __asm__("g_710182E480");    // 0x710182E480

struct GpuAlloc99C8A0 {
    u32 mId;      // 0x00
    u32 mOffset;  // 0x04, inside the page
    u32 mSize;    // 0x08
    u8* mPtr;     // 0x10
};

static constexpr u32 kPage = 0x200000;

[[gnu::always_inline]] inline bool TryLock(u32* lock) {
    u32 expected = 0;
    return __atomic_compare_exchange_n(lock, &expected, 1, false, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST);
}

// the start of size bytes at used aligned to align, moved to the next page when it would cross one
[[gnu::always_inline]] inline u32 Place(u32 used, u32 size, u32 align, u32* end) {
    u32 at = (used + align - 1) & -align;
    u32 next = ((used | (kPage - 1)) + align) & -align;
    bool fits = at + size <= (used & ~(kPage - 1)) + kPage;
    *end = fits ? at + size : next + size;
    return fits ? at : next;
}

GpuAlloc99C8A0 Alloc99C8A0(void* owner, u32 size, u32 align, u32 flags);

// M: block layout and register choice differ (equiv REAL-EQUAL, the yield paths not covered)
// 0x710099C8A0
GpuAlloc99C8A0 Alloc99C8A0(void* owner, u32 size, u32 align, u32 flags) {
    GpuAlloc99C8A0 r;  // hot 100000
    if (flags & 2) {
        s32 index;
        if (size == 0 || (index = gAlignedIndex99C8A0) < 0)
            goto fail;
        Region99C8A0* g = &gArenas99C8A0.mAligned[index];
        u32 spins = 0;
        bool got;
        do {
            got = TryLock(&g->mLock);
            if (!got && spins >= 9001) {
                ThreadYield();  // cold
                spins = 0;  // cold
            }
            spins++;
        } while (!got);
        u32 end;
        u32 at = Place(g->mUsed, size, 16, &end);
        if (end > g->mLimit + kPage) {
            __atomic_store_n(&g->mLock, 2, __ATOMIC_SEQ_CST);  // cold
            goto fail;  // cold
        }
        r.mId = -1;
        r.mOffset = 0;
        r.mSize = 0;
        r.mPtr = nullptr;
        if (at + size <= g->mLimit + kPage) {
            if (g->mHeap == nullptr)
                GrowRegion99C8A0(owner, &g->mHeap, kPage);  // cold
            g->mUsed = at + size;
            u32 off = at & (kPage - 1);
            r.mId = (index & 0x7FF) | 0x800 | (index & 3) << 13 | off / 48 << 15;
            r.mOffset = off;
            r.mSize = size;
            r.mPtr = g->mBase + off;
        }
        __atomic_store_n(&g->mLock, 0, __ATOMIC_SEQ_CST);
        return r;
    }
    if (size != 0 && size <= kPage) {
        u32 n = gArenas99C8A0.mCount;
        for (u64 i = 0; i < n; i++) {
            Region99C8A0* g = &gArenas99C8A0.mShared[i];
            if (!TryLock(&g->mLock))
                continue;
            u32 end;
            u32 at = Place(g->mUsed, size, align, &end);
            if (end > g->mLimit + kPage) {
                __atomic_store_n(&g->mLock, size <= 0x400 ? 2 : 0, __ATOMIC_SEQ_CST);
                continue;
            }
            g = &gArenas99C8A0.mShared[(u32)i];
            if (g->mHeap == nullptr)
                GrowRegion99C8A0(owner, &g->mHeap, kPage);  // cold
            u32 off = at & (kPage - 1);
            r.mId = i & 0x7FF;
            r.mOffset = off;
            r.mSize = size;
            g->mUsed = at + size;
            r.mPtr = g->mBase + off;
            __atomic_store_n(&g->mLock, 0, __ATOMIC_SEQ_CST);
            return r;
        }
    }
fail:
    r.mId = -1;  // cold
    r.mOffset = 0;  // cold
    r.mSize = 0;  // cold
    r.mPtr = nullptr;  // cold
    return r;
}
