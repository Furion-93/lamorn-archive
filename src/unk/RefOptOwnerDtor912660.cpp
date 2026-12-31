// Destructor body of a holder with a reference at +0x08 and an optional owned object at +0x30.
// Names are guesses.
#include "unk/OwnedObjectBase.h"
#include "util/RefCounted.h"

struct RefOptOwner {
    u64 mUnk00;
    TRef<RefCounted> mRef;  // 0x08
    u8 mUnk10[0x20];
    Owned* mOwned;  // 0x30
    u8 mHasOwned;   // 0x38
};

void DestroyRefOptOwner(RefOptOwner* self) __asm__("_Z24DestroyRefOptOwner912660P17RefOptOwner912660");  // 0x7100912660

// 0x7100912660
void DestroyRefOptOwner(RefOptOwner* self) {  // hot 100000
    if (self->mHasOwned) {
        if (Owned* p = self->mOwned) {
            self->mOwned = nullptr;  // cold
            delete p;  // cold
        }
    }
    self->mRef.ReleaseRef();
}
