#pragma once
// shape: 0x7101035D3C
// member: TSharedPtr<SharedObjectC> (void* self)
// refs: Create Init _
// param Create: NOCAPTURE TSharedPtr<SharedObjectC> (void*)
// param Init: void (void*, void*)
// profile: hot
//
// Creates a shared object (Create), initializes it from self + 8 (Init on the object's +8) and returns
// a copy; an empty pointer is made and dropped on the way. Names are guesses.
#include "util/SharedPtr.h"

struct SharedObjectC;

inline void* operator new(size_t, void* where) noexcept {
    return where;
}

template <TSharedPtr<SharedObjectC> (*Create)(void*), void (*Init)(void*, void*)>
[[gnu::always_inline]] inline TSharedPtr<SharedObjectC> SharedCreateInit(void* self) {
    // the created pointer, released by hand at the end (its own branch weights)
    union Slot {
        TSharedPtr<SharedObjectC> p;
        Slot() {}
        ~Slot() {}
    } t;
    new (&t.p) TSharedPtr<SharedObjectC>(Create(self));
    SharedObjectC* obj = t.p.mPtr;
    Init((u8*)self + 8, (u8*)obj + 8);
    RefCounted* owner = t.p.mOwner;
    owner->AddRef();
    TSharedPtr<SharedObjectC> r(obj, owner, TSharedPtr<SharedObjectC>::AdoptTag{});
    // the empty pointer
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
