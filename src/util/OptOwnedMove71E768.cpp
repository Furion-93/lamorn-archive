// Move assignment of an optional owned object (flag, pointer): the old object is destroyed (member at
// +0x7F558) and freed through its heap, then the source's state taken over. Names are guesses.
#include "util/Heap.h"

void DestroyMember71E768(void* member) __asm__("Fn_7100041148");  // 0x7100041148

struct Owned71E768 {
    u8 _00[0x7F558];
    u8 mMember[8];  // 0x7F558
};

struct OptOwned71E768 {
    bool mHas;            // 0x00
    u8 _01[7];
    Owned71E768* mPtr;    // 0x08

    OptOwned71E768& MoveFrom(OptOwned71E768& o);  // 0x710071E768
};

// 0x710071E768
OptOwned71E768& OptOwned71E768::MoveFrom(OptOwned71E768& o) {
    if (&o == this)
        return *this;  // cold
    if (mHas) {
        Owned71E768* p = mPtr;  // cold
        if (p != nullptr) {  // cold
            DestroyMember71E768(p->mMember);  // cold
            HeapFree(p);  // cold
        }
    }
    mHas = o.mHas;
    mPtr = o.mPtr;
    o.mHas = false;
    return *this;
}
