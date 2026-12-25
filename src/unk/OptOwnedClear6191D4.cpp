// Clearing an array of optional owning pointers (OptionalForward58BB90.cpp): each set one destroys its
// object, then the count is reset. Names are guesses.
#include "types.h"

struct OwnedObj6191D4 {
    virtual void Unk00();
    virtual void Destroy();  // 0x08
};

struct OptOwned6191D4 {
    u8 has;
    OwnedObj6191D4* obj;
    ~OptOwned6191D4() {
        if (has && obj)
            obj->Destroy();
    }
};

struct OptOwnedArray6191D4 {
    s32 mCount;               // 0x00
    OptOwned6191D4* mItems;   // 0x08

    void Clear();  // 0x71006191D4
};

// m: the original swaps the registers of the item pointer and the remaining byte count
// 0x71006191D4
[[gnu::cold]] void OptOwnedArray6191D4::Clear() {
#pragma nounroll
    for (OptOwned6191D4 *it = mItems, *end = it + mCount; it != end; ++it) {  // warm 2
        if (it->has)  // warm 2
            if (it->obj)  // cold
                it->obj->Destroy();  // cold
    }
    mCount = 0;  // hot
}
