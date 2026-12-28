// Deletes every object of an owned pointer array (count, items), clearing each slot first, then frees the
// item buffer. Names are guesses.
#include "types.h"

void Free(void* ptr);  // 0x7100002A38

class Owned {
public:
    virtual ~Owned();
};

struct OwnedArray {
    s32 mCount;      // 0x00
    Owned** mItems;  // 0x08
};

void DestroyOwnedArray(OwnedArray* self) __asm__("_Z23DestroyOwnedArray607F64P16OwnedArray607F64");  // 0x7100607F64

// 0x7100607F64
[[gnu::cold]] void DestroyOwnedArray(OwnedArray* self) { // hot
#pragma nounroll
    for (s64 i = 0; i < self->mCount; i++) {
        Owned* p = self->mItems[i];
        self->mItems[i] = nullptr;
        if (p)
            delete p;
    }
    Free(self->mItems);
}
