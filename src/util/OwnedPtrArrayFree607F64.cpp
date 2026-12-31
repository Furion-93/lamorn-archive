// Deletes every object of an owned pointer array (count, items), clearing each slot first, then frees the
// item buffer. Names are guesses.
#include "memory/Alloc.h"
#include "types.h"
#include "unk/OwnedObjectBase.h"
#include "util/HeapArray.h"

void DestroyOwnedArray(HeapArray<Owned*>* self)
    __asm__("_Z23DestroyOwnedArray607F64P16OwnedArray607F64");  // 0x7100607F64

// 0x7100607F64
[[gnu::cold]] void DestroyOwnedArray(HeapArray<Owned*>* self) { // hot
#pragma nounroll
    for (s64 i = 0; i < self->mCount; i++) {
        Owned* p = self->mData[i];
        self->mData[i] = nullptr;
        if (p)
            delete p;
    }
    Free(self->mData);
}
