// Destructor body of an object with three owned pointers (+0x00, +0x08, +0x10, released through vtable
// slot 1) and a TRef at +0x20. Names are guesses.
#include "util/RefCounted.h"

struct Owned468604 {
    virtual void _0();
    virtual void Destroy();  // vtable +0x08
};

struct RefOwners468604 {
    Owned468604* mFirst;    // 0x00
    Owned468604* mSecond;   // 0x08
    Owned468604* mThird;    // 0x10
    u64 mUnk18;
    TRef<RefCounted> mRef;  // 0x20
};

void DestroyRefOwners468604(RefOwners468604* o);  // 0x7100468604

// 0x7100468604
void DestroyRefOwners468604(RefOwners468604* o) {
    o->mRef.~TRef();  // inline ~TRef
    if (Owned468604* p = o->mThird) {
        o->mThird = nullptr;
        p->Destroy();
    }
    if (Owned468604* p = o->mSecond) {
        o->mSecond = nullptr;
        p->Destroy();
    }
    if (Owned468604* p = o->mFirst) {
        o->mFirst = nullptr;  // warm 400
        p->Destroy();  // warm 400
    }
}
