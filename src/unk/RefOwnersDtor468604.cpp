// Destructor body of an object with three owned pointers (+0x00, +0x08, +0x10, released through vtable
// slot 1) and a TRef at +0x20. Names are guesses.
#include "util/RefCounted.h"

struct Owned {
    virtual void _0();
    virtual void Destroy();  // vtable +0x08
};

struct RefOwners {
    Owned* mFirst;          // 0x00
    Owned* mSecond;         // 0x08
    Owned* mThird;          // 0x10
    u64 mUnk18;
    TRef<RefCounted> mRef;  // 0x20
};

void DestroyRefOwners(RefOwners* o) __asm__("_Z22DestroyRefOwners468604P15RefOwners468604");  // 0x7100468604

// 0x7100468604
void DestroyRefOwners(RefOwners* o) {
    o->mRef.~TRef();  // inline ~TRef
    if (Owned* p = o->mThird) {
        o->mThird = nullptr;
        p->Destroy();
    }
    if (Owned* p = o->mSecond) {
        o->mSecond = nullptr;
        p->Destroy();
    }
    if (Owned* p = o->mFirst) {
        o->mFirst = nullptr;  // warm 400
        p->Destroy();  // warm 400
    }
}
