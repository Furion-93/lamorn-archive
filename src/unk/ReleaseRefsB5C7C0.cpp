// Releases the reference at +0x18 and the counted owner at +0x08 (probably a destructor body).
// Names are guesses.
#include "util/RefCounted.h"

struct CountedOwner;
void ReleaseCountedOwner(CountedOwner* c) __asm__("_Z19ReleaseCountedOwnerP18CountedOwner52EE94");  // 0x710052EE94

struct Holder {
    u64 mUnk00;
    CountedOwner* mOwner;  // 0x08
    u64 mUnk10;
    RefCounted* mRef;      // 0x18
};

void ReleaseRefs(Holder* h) __asm__("_Z17ReleaseRefsB5C7C0P12HolderB5C7C0");  // 0x7100B5C7C0

// 0x7100B5C7C0
void ReleaseRefs(Holder* h) {  // hot
    if (__atomic_sub_fetch(&h->mRef->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        h->mRef->Destroy();  // cold
    if (h->mOwner) {
        ReleaseCountedOwner(h->mOwner);
        h->mOwner = nullptr;
    }
}
