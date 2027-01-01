// Assigns a pointer to an object with a plain (non-atomic) reference count at +8; the last release
// destroys the object (vtable +0x08). Names are guesses.
#include "types.h"
#include "util/RefCounted.h"

struct Holder {
    u8 _00[0x10];
    RefCounted* mPtr;  // 0x10

    void Set(RefCounted* p) __asm__("_ZN12Holder7298143SetEP13Counted729814");  // 0x7100729814
};

// 0x7100729814
[[gnu::cold]] void Holder::Set(RefCounted* p) {
    RefCounted* old = mPtr;
    if (old == p)
        return;
    if (old) {
        if (--old->mRefCount <= 0)
            old->Destroy();  // cold
    }
    mPtr = p;  // count 3000
    if (p)
        p->mRefCount++;
}
