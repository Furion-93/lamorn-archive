#pragma once
// The engine's allocation entry points. Names are guesses.
#include "types.h"

// size, flags, unk (always 1), alignment, tag, heap / type name. The tag and heap are not used; the
// alignment only counts when flags has bit 1 set (8 otherwise).
void* AllocTagged(size_t size, int flags, int unk, size_t align, const char* tag, const void* heap);  // 0x71000223E4

// AllocTagged, copy (up to the old block size) and free the old block; null ptr only allocates
void* ReallocTagged(void* ptr, size_t size, int flags, int unk, size_t align, const char* tag, const void* heap);  // 0x71000ABA68

// allocation with a heap tag ("NA(0)" almost everywhere); never returns null
void* operator new(size_t size, const char* tag, void* heap);    // 0x710001B840
void* operator new[](size_t size, const char* tag, void* heap);  // 0x71000227C0, same body

void Free(void* ptr);  // 0x7100002A38, finds the owning heap by the address

// allocation with heap tag, heap, flags and a category id (0x16 at startup)
void* operator new(size_t size, const char* tag, void* heap, int flags, int category);  // 0x7100107C60
