// Deleting destructor of a CountedBuffer.h class with an array of owned objects
// (util/CountedBufferPtrArray.h). Seven exact copies are D. The original does not rotate the release
// loop (no jump into the loop body). Names are guesses.
#include "util/CountedBufferPtrArray.h"

void DeleteCountedBufferPtrArray(void** self);  // 0x7100DE0088

// 0x7100DE0088
[[gnu::cold]] void DeleteCountedBufferPtrArray(void** self) {
    CountedBufferPtrArrayDtor(self);
}
