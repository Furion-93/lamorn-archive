// build-flags: -falign-loops=16
// Destructor of an object holding one reference at +0x10. Names are guesses.
#include "util/RefCounted.h"

struct RefHolderDA0300 {
    u8 unk00[0x10];
    TRef<RefCounted> mRef;  // 0x10

    void Destroy();  // 0x7100DA0300
};

// 0x7100DA0300
void RefHolderDA0300::Destroy() {
    mRef.~TRef();
}
