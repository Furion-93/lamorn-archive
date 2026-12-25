#pragma once
// shape: 0x7101033F64
// member: TSharedPtr<SharedObjectC> (void* self)
// refs: Create _
// param Create: NOCAPTURE TSharedPtr<SharedObjectC> (void*)
// profile: hot
//
// SharedCreateInit (SharedCreateInit.h) where the 20-byte value at self + 8 is copied into the new
// object's +8 instead of an Init call. Names are guesses.
#include "shapes/SharedCreateInit.h"

struct Value20 {
    u32 w[5];
};

template <TSharedPtr<SharedObjectC> (*Create)(void*)>
[[gnu::always_inline]] inline TSharedPtr<SharedObjectC> SharedCreateCopy(void* self) {
    union Slot {
        TSharedPtr<SharedObjectC> p;
        Slot() {}
        ~Slot() {}
    } t;
    new (&t.p) TSharedPtr<SharedObjectC>(Create(self));
    SharedObjectC* obj = t.p.mPtr;
    *(Value20*)((u8*)obj + 8) = *(const Value20*)((const u8*)self + 8);
    RefCounted* owner = t.p.mOwner;
    owner->AddRef();
    TSharedPtr<SharedObjectC> r(obj, owner, TSharedPtr<SharedObjectC>::AdoptTag{});
    {
        RefCounted* null = &gNullResource;
        null->AddRef();
        if (__atomic_sub_fetch(&null->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
            null->Destroy();  // cold
    }
    if (__atomic_sub_fetch(&t.p.mOwner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        t.p.mOwner->Destroy();  // warm 1
    return r;
}
