// build-flags: -falign-loops=16
// Releases a shared pointer ({object, owner}: the owner's count drops, the last reference destroys
// it). The atomic loop is aligned to 16 bytes (the two nops). Four identical copies (D). Names are
// guesses.
#include "util/Atomic.h"
#include "util/SharedPtr.h"

void ReleaseShared(TSharedPtr<void>* p) __asm__("Fn_7100D54070");
// 0x7100D54070
void ReleaseShared(TSharedPtr<void>* p) {  // hot
    if (DropCount(&p->mOwner->mRefCount) <= 0)
        p->mOwner->Destroy();  // cold
}
