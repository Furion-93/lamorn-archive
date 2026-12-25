// Assigns a pointer to an object with a plain (non-atomic) reference count at +8; the last release
// destroys the object (vtable +0x08). Names are guesses.
#include "types.h"

struct Counted729814 {
    virtual void _v00();
    virtual void Destroy();  // 0x08
    s32 mRefCount;           // 0x08
};

struct Holder729814 {
    u8 _00[0x10];
    Counted729814* mPtr;  // 0x10

    void Set(Counted729814* p);  // 0x7100729814
};

// M: clang threads the null check of the new pointer into the same-pointer test and duplicates the release.
// 0x7100729814
void Holder729814::Set(Counted729814* p) {
    Counted729814* old = mPtr;
    if (old == p)
        return;
    if (old && --old->mRefCount <= 0)
        old->Destroy();
    mPtr = p;
    if (p)
        p->mRefCount++;
}
