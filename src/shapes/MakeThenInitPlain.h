#pragma once
// shape: 0x7100711B9C
// member: TSharedPtr<void> (void* self)
// refs: Make Init _
// param Make: TSharedPtr<void> (void*)
// param Init: void (void*, void*)
// profile: hot
//
// MakeThenInit.h with Init(self, object): makes an object through Make(self), initializes it and
// returns it through a moved copy. Names are guesses.
#include "util/SharedPtr.h"

template <TSharedPtr<void> (*Make)(void*), void (*Init)(void*, void*)>
[[gnu::always_inline]] inline TSharedPtr<void> MakeThenInitPlain(void* self) {
    TSharedPtr<void> p = Make(self);
    Init(self, p.mPtr);
    TSharedPtr<void> copy(p);
    return TSharedPtr<void>(static_cast<TSharedPtr<void>&&>(copy));
}
