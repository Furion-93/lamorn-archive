#pragma once
// shape: 0x71001D2370
// member: TSharedPtr<SharedObjectS> ()
// refs: Inner _
// param Inner: NOCAPTURE TSharedPtr<SharedObjectS> ()
//
// Returns the shared pointer another function returns, moved (std::move on the return, so no copy
// elision): the moved-from temporary is left on gNullResource and released.
#include "util/SharedPtr.h"

struct SharedObjectS;

template <TSharedPtr<SharedObjectS> (*Inner)()>
[[gnu::always_inline]] inline TSharedPtr<SharedObjectS> SharedReturnMoved() {
    TSharedPtr<SharedObjectS> t = Inner();
    return static_cast<TSharedPtr<SharedObjectS>&&>(t);
}
