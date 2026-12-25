// Allocation with a heap tag. The last argument is not used (a category id at most call sites);
// the flags go to the allocator as its second argument. Names are guesses.
#include "memory/Alloc.h"

// 0x7100107C60
void* operator new(size_t size, const char* tag, void* heap, int flags, int) {
    return AllocTagged(size, flags, 1, 8, tag, heap);
}
