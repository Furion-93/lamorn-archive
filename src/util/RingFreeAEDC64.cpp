// build-flags: -fno-finite-loops
// Destructor of a ring of 12-byte trivially destructible items: walks the live items, then frees the
// buffer. Names are guesses.
#include "memory/Alloc.h"
#include "types.h"
#include "util/Ring.h"

struct Item {
    u8 mBytes[0xC];
};

typedef PointerRing<Item> Ring;

void DestroyRing(Ring* self) __asm__("_Z17DestroyRingAEDC64P10RingAEDC64");  // 0x7100AEDC64

// 0x7100AEDC64
void DestroyRing(Ring* self) {  // hot
    Item* it = self->mHead;
    if (self->mCount != 0 && it) {
        Item* wrap = self->mData + self->mCapacity;  // warm
        Item* last = self->mTail;  // warm
#pragma nounroll
        for (;;) {  // warm
            ++it;  // cold
            if (it == wrap)  // cold
                it = self->mData;  // cold
            if (it == last || !it)  // cold
                break;  // cold
        }
    }
    Free(self->mData);
}
