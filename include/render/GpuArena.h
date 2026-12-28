#pragma once
// Memory that the CPU writes and the GPU reads in the same frame, for example vertices. It comes from regions that grow
// by pages of 2 MiB; an id says where a piece of it is. Names are guesses.
#include "util/KeyedSharedPtr.h"

struct GpuRegion {
    enum LockState : u32 { kFree = 0, kLocked = 1, kFull = 2 };

    TKeyedPtr<void> mMemory;  // 0x00, null: it has no page yet
    u32 mLock;                // 0x10
    u8 _14[0x14];
    u8* mBase;   // 0x28
    u8 _30[0x10];
    u32 mLimit;  // 0x40, where the last page starts
    u32 mUsed;   // 0x44
    u8 _48[0x20];
};
static_assert(sizeof(GpuRegion) == 0x68);

struct GpuArenas {
    u32 mCount;              // 0x000, of the shared ones
    GpuRegion mShared[32];   // 0x008
    u64 mUnkD08;
    GpuRegion mAligned[2];   // 0xD10, for pieces at multiples of 16 bytes; they take turns
};

// what the id of a piece of memory is made of
struct GpuMemoryId {
    enum : u32 {
        kNone = 0xFFFFFFFF,
        kRegionMask = 0x7FF,  // which of the regions
        kAligned = 0x800,     // it is in one of mAligned, the bits from kAlignedShift on say which
        kKindMask = 0x1800,
        kAlignedShift = 13,
        kAlignedMask = 3,
        kPlaceShift = 15,     // the offset by 0x30 bytes, only with kAligned
    };
};

struct GpuMemory {
    u32 mId;      // 0x00
    u32 mOffset;  // 0x04, in the page
    u64 mSize;    // 0x08
    u8* mPtr;     // 0x10
};
static_assert(sizeof(GpuMemory) == 0x18);

static constexpr u32 kGpuPageSize = 0x200000;

extern ENGINE_API GpuArenas gGpuArenas __asm__("g_710182D6A0");  // 0x710182D6A0

// gets a page for the region
void GrowRegion(void* owner, TKeyedPtr<void>* memory, u32 size) __asm__("Fn_710099CBF0");  // 0x710099CBF0
