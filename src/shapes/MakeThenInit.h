#pragma once
// shape: 0x710103A1FC args: false
// shape: 0x710105CE78 args: true, true
// shape: 0x71009D700C args: true
// member: TSharedPtr<void> (void* self)
// refs: Make Init _
// param Make: NOCAPTURE TSharedPtr<void> (void*)
// param Init: void (void*, void*)
// profile: hot
//
// Makes an object through Make(self), initializes it from self (Init(self + 8, object + 8), or the
// other way round with ObjFirst) and
// returns it through a moved copy. Names are guesses. LikelyRelease (10 members): the pointer
// made here is released for good more often than the copy, so its cold block comes first.
#include "util/SharedPtr.h"

// a TSharedPtr whose last release is likelier than the copy's: its Destroy block comes first
struct LikelyReleasePtr {
    void* mPtr;
    RefCounted* mOwner;

    [[gnu::always_inline]] ~LikelyReleasePtr() {
        if (__atomic_sub_fetch(&mOwner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
            mOwner->Destroy();  // warm 1
    }
};

template <class Ptr, TSharedPtr<void> (*Make)(void*), void (*Init)(void*, void*), bool ObjFirst>
[[gnu::always_inline]] inline TSharedPtr<void> MakeThenInitAs(void* self) {
    Ptr p = reinterpret_cast<Ptr (*)(void*)>(Make)(self);
    void* obj = p.mPtr;
    if (ObjFirst)
        Init((u8*)obj + 8, (u8*)self + 8);
    else
        Init((u8*)self + 8, (u8*)obj + 8);
    RefCounted* owner = p.mOwner;
    owner->AddRef();  // the copy
    TSharedPtr<void> copy(obj, owner, TSharedPtr<void>::AdoptTag());
    return TSharedPtr<void>(static_cast<TSharedPtr<void>&&>(copy));
}

template <TSharedPtr<void> (*Make)(void*), void (*Init)(void*, void*), bool ObjFirst, bool LikelyRelease = false>
[[gnu::always_inline]] inline TSharedPtr<void> MakeThenInit(void* self) {
    if constexpr (LikelyRelease)
        return MakeThenInitAs<LikelyReleasePtr, Make, Init, ObjFirst>(self);
    else
        return MakeThenInitAs<TSharedPtr<void>, Make, Init, ObjFirst>(self);
}
