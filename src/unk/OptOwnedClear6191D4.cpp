// Clearing an array of optional owning pointers (OptionalForward58BB90.cpp): each set one destroys its
// object, then the count is reset. Names are guesses.
#include "types.h"
#include "util/MaybeOwnedObject.h"

struct OptOwnedArray {
    s32 mCount;        // 0x00
    MaybeOwnedObject* mItems;  // 0x08

    void Clear() __asm__("_ZN19OptOwnedArray6191D45ClearEv");  // 0x71006191D4
};

// m: the original swaps the registers of the item pointer and the remaining byte count
// 0x71006191D4
[[gnu::cold]] void OptOwnedArray::Clear() {
#pragma nounroll
    for (MaybeOwnedObject *it = mItems, *end = it + mCount; it != end; ++it) {  // warm 2
        if (it->mOwned)  // warm 2
            if (it->mPtr)  // cold
                it->mPtr->Delete();  // cold
    }
    mCount = 0;  // hot
}
