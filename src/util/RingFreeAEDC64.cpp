// build-flags: -fno-finite-loops
// Destructor of a ring of 12-byte trivially destructible items: walks the live items, then frees the
// buffer. Names are guesses.
#include "types.h"

void Free(void* ptr);  // 0x7100002A38

struct ItemAEDC64 {
    u8 mData[0xC];
};

struct RingAEDC64 {
    s32 mCount;          // 0x00
    u64 mCapacity;       // 0x08
    ItemAEDC64* mBuf;    // 0x10
    ItemAEDC64* mFirst;  // 0x18
    ItemAEDC64* mLast;   // 0x20
};

void DestroyRingAEDC64(RingAEDC64* self);  // 0x7100AEDC64

// 0x7100AEDC64
void DestroyRingAEDC64(RingAEDC64* self) {  // hot
    ItemAEDC64* it = self->mFirst;
    if (self->mCount != 0 && it) {
        ItemAEDC64* wrap = self->mBuf + self->mCapacity;  // warm
        ItemAEDC64* last = self->mLast;  // warm
#pragma nounroll
        for (;;) {  // warm
            ++it;  // cold
            if (it == wrap)  // cold
                it = self->mBuf;  // cold
            if (it == last || !it)  // cold
                break;  // cold
        }
    }
    Free(self->mBuf);
}
