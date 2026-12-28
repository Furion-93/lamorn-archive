// build-flags: -fno-finite-loops
// Destructor of a ring of 12-byte trivially destructible items: walks the live items, then frees the
// buffer. Names are guesses.
#include "types.h"

void Free(void* ptr);  // 0x7100002A38

struct Item {
    u8 mData[0xC];
};

struct Ring {
    s32 mCount;     // 0x00
    u64 mCapacity;  // 0x08
    Item* mBuf;     // 0x10
    Item* mFirst;   // 0x18
    Item* mLast;    // 0x20
};

void DestroyRing(Ring* self) __asm__("_Z17DestroyRingAEDC64P10RingAEDC64");  // 0x7100AEDC64

// 0x7100AEDC64
void DestroyRing(Ring* self) {  // hot
    Item* it = self->mFirst;
    if (self->mCount != 0 && it) {
        Item* wrap = self->mBuf + self->mCapacity;  // warm
        Item* last = self->mLast;  // warm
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
