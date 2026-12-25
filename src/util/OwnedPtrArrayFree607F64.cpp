// Deletes every object of an owned pointer array (count, items), clearing each slot first, then frees the
// item buffer. Names are guesses.
#include "types.h"

void Free(void* ptr);  // 0x7100002A38

class Owned607F64 {
public:
    virtual ~Owned607F64();
};

struct OwnedArray607F64 {
    s32 mCount;             // 0x00
    Owned607F64** mItems;   // 0x08
};

void DestroyOwnedArray607F64(OwnedArray607F64* self);  // 0x7100607F64

// 0x7100607F64
[[gnu::cold]] void DestroyOwnedArray607F64(OwnedArray607F64* self) { // hot
#pragma nounroll
    for (s64 i = 0; i < self->mCount; i++) {
        Owned607F64* p = self->mItems[i];
        self->mItems[i] = nullptr;
        if (p)
            delete p;
    }
    Free(self->mItems);
}
