#pragma once
//
// The original jumps back to the "was there an object" check after the cold release of the temporary;
// here that check is duplicated into the cold block.
// Assigns the shared pointer that an object at +Off hands out (vtable +0x20, by value), or an empty one
// when there is no object.
#include "util/SharedPtr.h"

struct SharedSource {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual TSharedPtr<void> GetShared();  // +0x20
};

// move assignment (not in util/SharedPtr.h): take other's object and owner, leave it on the null owner
[[gnu::always_inline]] inline void GetSharedFromMove(TSharedPtr<void>& d, TSharedPtr<void>&& s) {
    if (d.mPtr != s.mPtr) {
        if (__atomic_sub_fetch(&d.mOwner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
            d.mOwner->Destroy();  // cold
        d.mPtr = s.mPtr;
        d.mOwner = s.mOwner;
        s.mOwner = &gNullResource;
        s.mOwner->AddRef();
    }
}

template <int Off, int DstOff>
[[gnu::always_inline]] inline void GetSharedFrom(u8* self, u8* dst) {
    TSharedPtr<void>* out = (TSharedPtr<void>*)(dst + DstOff);
    SharedSource* src = *(SharedSource**)(self + Off);
    GetSharedFromMove(*out, src ? TSharedPtr<void>(static_cast<TSharedPtr<void>&&>(src->GetShared()))
                                : TSharedPtr<void>());  // cold
}
