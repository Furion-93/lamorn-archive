// Releases the reference at +0x18 and the counted owner at +0x08 (probably a destructor body).
// Names are guesses.
#include "util/RefCounted.h"

struct CountedOwner52EE94;
void ReleaseCountedOwner(CountedOwner52EE94* c);  // 0x710052EE94

struct HolderB5C7C0 {
    u64 mUnk00;
    CountedOwner52EE94* mOwner;  // 0x08
    u64 mUnk10;
    RefCounted* mRef;            // 0x18
};

void ReleaseRefsB5C7C0(HolderB5C7C0* h);  // 0x7100B5C7C0

// 0x7100B5C7C0
void ReleaseRefsB5C7C0(HolderB5C7C0* h) {  // hot
    if (__atomic_sub_fetch(&h->mRef->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        h->mRef->Destroy();  // cold
    if (h->mOwner) {
        ReleaseCountedOwner(h->mOwner);
        h->mOwner = nullptr;
    }
}
