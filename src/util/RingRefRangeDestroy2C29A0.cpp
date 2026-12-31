// Destroys a range of 0x60-byte items of a ring buffer given by two {ring, index} iterators: each
// item's counted reference at +0x48 is released. Names are guesses.
#include "util/Atomic.h"
#include "util/RefCounted.h"
#include "util/Ring.h"

struct RingItem {
    u8 unk00[0x48];
    RefCounted* mRef;  // 0x48
    u8 unk50[0x10];
};

typedef IndexRingIter<RingItem> RingIter;

void DestroyRingRange(RingIter first, RingIter last)
    __asm__("_Z22DestroyRingRange2C29A014RingIter2C29A0S_");  // 0x71002C29A0

// M: the original keeps no callee-saved registers (spills around the Destroy calls)
// 0x71002C29A0
void DestroyRingRange(RingIter first, RingIter last) {  // hot 100000
    for (; first != last; ++first.mIndex) {
        RingItem* item = &*first;
        if (DropCount(&item->mRef->mRefCount) <= 0)
            item->mRef->Destroy();  // cold
    }
}
