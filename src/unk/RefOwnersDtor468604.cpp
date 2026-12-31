// Destructor body of an object with three owned pointers (+0x00, +0x08, +0x10, released through vtable
// slot 1) and a TRef at +0x20. Names are guesses.
#include "util/OwnedObject.h"
#include "util/RefCounted.h"

struct RefOwners {
    OwnedObject* mFirst;   // 0x00
    OwnedObject* mSecond;  // 0x08
    OwnedObject* mThird;   // 0x10
    u64 mUnk18;
    TRef<RefCounted> mRef;  // 0x20
};

void DestroyRefOwners(RefOwners* o) __asm__("_Z22DestroyRefOwners468604P15RefOwners468604");  // 0x7100468604

// 0x7100468604
void DestroyRefOwners(RefOwners* o) {
    o->mRef.~TRef();  // inline ~TRef
    if (OwnedObject* p = o->mThird) {
        o->mThird = nullptr;
        p->Delete();
    }
    if (OwnedObject* p = o->mSecond) {
        o->mSecond = nullptr;
        p->Delete();
    }
    if (OwnedObject* p = o->mFirst) {
        o->mFirst = nullptr;  // warm 400
        p->Delete();  // warm 400
    }
}
