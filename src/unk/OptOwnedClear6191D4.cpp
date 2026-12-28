// Clearing an array of optional owning pointers (OptionalForward58BB90.cpp): each set one destroys its
// object, then the count is reset. Names are guesses.
#include "types.h"
#include "util/OwnedObject.h"

struct OptOwned {
    u8 has;
    OwnedObject* obj;
    ~OptOwned() {
        if (has && obj)
            obj->Delete();
    }
};

struct OptOwnedArray {
    s32 mCount;        // 0x00
    OptOwned* mItems;  // 0x08

    void Clear() __asm__("_ZN19OptOwnedArray6191D45ClearEv");  // 0x71006191D4
};

// m: the original swaps the registers of the item pointer and the remaining byte count
// 0x71006191D4
[[gnu::cold]] void OptOwnedArray::Clear() {
#pragma nounroll
    for (OptOwned *it = mItems, *end = it + mCount; it != end; ++it) {  // warm 2
        if (it->has)  // warm 2
            if (it->obj)  // cold
                it->obj->Delete();  // cold
    }
    mCount = 0;  // hot
}
