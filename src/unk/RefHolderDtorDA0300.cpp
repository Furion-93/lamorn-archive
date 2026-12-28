// build-flags: -falign-loops=16
// Destructor of an object holding one reference at +0x10. Names are guesses.
#include "util/RefCounted.h"

struct RefHolder {
    u8 unk00[0x10];
    TRef<RefCounted> mRef;  // 0x10

    void Destroy() __asm__("_ZN15RefHolderDA03007DestroyEv");  // 0x7100DA0300
};

// 0x7100DA0300
void RefHolder::Destroy() {
    mRef.~TRef();
}
