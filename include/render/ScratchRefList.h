#pragma once
// A vector in a scratch arena of entries with a shared pointer. What the numbers of an entry are is not known.
// Names are guesses.
#include "render/ScratchArena.h"
#include "util/PlacementNew.h"
#include "util/SharedPtr.h"

struct ScratchRefEntry {
    TSharedPtr<void> mRef;  // 0x00
    u64 mUnk10;             // 0x10
    u32 mUnk18;             // 0x18
};

struct ScratchRefVector {
    ScratchArena* mArena;    // 0x00
    s32 mCount;              // 0x08
    s32 mCapacity;           // 0x0C
    ScratchRefEntry* mData;  // 0x10
};

void ReserveEntriesDBE3D4(ScratchRefVector* vec, u64 capacity)
    __asm__("_Z20ReserveEntriesDBE3D4P17EntryVectorDBE3D4m");  // 0x7100DBE3D4
