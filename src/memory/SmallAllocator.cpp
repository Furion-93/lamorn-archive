// The small-block allocator setup (include/memory/SmallAllocator.h). Names are guesses.
#include "memory/SmallAllocator.h"
#include "memory/Alloc.h"

extern "C" void* memset(void* dst, int value, size_t count);

static const u32 kBinSizes[23] = {
    0x20,   0x40,   0x60,   0x80,   0xC0,   0x100,  0x180,  0x200,  0x300,   0x400,  0x600,   0x800,
    0xC00,  0x1000, 0x1800, 0x2000, 0x3000, 0x4000, 0x6000, 0x8000, 0xC000, 0x10000, 0x18000,
};

// 0x7100AA8FFC
void SetAllocatorBudget(u32 size, const u32* unk) {
    InitSmallAllocatorArena(size);
    for (u32 i = 0; i < 23; ++i)
        gSmallAllocator.mBins[i].mBlockSize = kBinSizes[i];
    s32 slice = (gSmallAllocator.mSize / 6 + 0x1F) & ~0x1F;
    s32 remaining = gSmallAllocator.mSize;
    u8* base = gSmallAllocator.mArena;
    for (u32 i = 0; i < 6; ++i) {
        s32& size = gSmallAllocator.mSliceSize[i];
        size = slice;
        if (slice > remaining)
            size = remaining;  // cold
        SmallAllocSlice& s = gSmallAllocator.mSlices[i];
        s.mBase = base;
        s.mSize = size;
        s.mUsed = 0;
        remaining -= size;
        base += size;
    }
    InitSmallAllocatorBins(*unk);
}

// 0x7100AA921C
[[gnu::noinline]] void InitSmallAllocatorArena(u32 size) {
    gSmallAllocator.mSize = size;
    u8* memory = static_cast<u8*>(
        AllocTagged(size + (size >> 5), gSmallAllocator.mDebug ? 0x10 : 0, 1, 8, "NA(0)", "uint8"));
    gSmallAllocator.mArena = (u8*)(((uintptr_t)memory + 0x1F) & ~(uintptr_t)0x1F);
    gSmallAllocator.mPadding = gSmallAllocator.mArena - memory;
    u32 end = ((u32)(uintptr_t)memory + gSmallAllocator.mSize) & ~0x1Fu;
    gSmallAllocator.mSize = end - (uintptr_t)gSmallAllocator.mArena;
    gSmallAllocator.mBitmap = gSmallAllocator.mArena + gSmallAllocator.mSize;
    memset(gSmallAllocator.mBitmap, 0, gSmallAllocator.mSize >> 5);
}
