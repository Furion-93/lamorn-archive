#pragma once
// The engine's allocation entry points. Names are guesses.
#include "memory/HeapAlloc.h"
#include "types.h"

// what an allocation can ask for; the flags of the calling thread (memory/ThreadAlloc.h) are added
enum : u16 {
    kAllocAligned = 2,       // use the alignment that is given, else it is 8
    kAllocUseScope = 0x400,  // take the allocator from gThreadAllocScope
};

// size, flags, unk (always 1), alignment, tag, heap / type name. The tag and heap are not used; the
// alignment only counts with kAllocAligned.
void* AllocTagged(size_t size, int flags, int unk, size_t align, const char* tag, const void* heap);  // 0x71000223E4

// room for `size` bytes of an array, as every vector asks for it
[[gnu::always_inline]] inline void* AllocArray(size_t size) {
    return AllocTagged(size, kAllocAligned, 1, 8, "NA(0)", "uint8");
}

// room for an object that is constructed by hand
[[gnu::always_inline]] inline void* AllocObject(size_t size) { return AllocTagged(size, 0, 1, 8, "NA(0)", nullptr); }

// AllocTagged, copy (up to the old block size) and free the old block; null ptr only allocates
void* ReallocTagged(void* ptr, size_t size, int flags, int unk, size_t align, const char* tag, const void* heap);  // 0x71000ABA68

void Free(void* ptr);  // 0x7100002A38, finds the owning heap by the address

// allocation with heap tag, heap, flags and a category id (0x16 at startup)
void* operator new(size_t size, const char* tag, void* heap, int flags, int category);  // 0x7100107C60
