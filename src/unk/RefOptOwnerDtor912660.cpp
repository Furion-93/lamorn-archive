// Destructor body of a holder with a reference at +0x08 and an optional owned object at +0x30.
// Names are guesses.
#include "util/RefCounted.h"

class OwnedObj912660 {
public:
    virtual ~OwnedObj912660();
};

struct RefOptOwner912660 {
    u64 mUnk00;
    TRef<RefCounted> mRef;  // 0x08
    u8 mUnk10[0x20];
    OwnedObj912660* mOwned;  // 0x30
    u8 mHasOwned;            // 0x38
};

void DestroyRefOptOwner912660(RefOptOwner912660* self);  // 0x7100912660

// 0x7100912660
void DestroyRefOptOwner912660(RefOptOwner912660* self) {  // hot 100000
    if (self->mHasOwned) {
        if (OwnedObj912660* p = self->mOwned) {
            self->mOwned = nullptr;  // cold
            delete p;  // cold
        }
    }
    self->mRef.ReleaseRef();
}
