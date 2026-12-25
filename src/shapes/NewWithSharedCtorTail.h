#pragma once
// shape: 0x710086F104 args: 0x38
// shape: 0x71010EE980 args: 0x28
// shape: 0x71005963A8 args: 0x40
// shape: 0x7100543D94 args: 0x78
// member: NewResult (void* self, const TSharedPtr<void>& shared)
// refs: _ _ Ctor
// profile: hot
// param Ctor: NOCAPTURE void (void*, const SharedArg&)
//
// NewWithSharedCtor.h where the original tail-calls the release's Destroy: the constructor was known
// not to capture the by-value copy (NOCAPTURE), so the call may be a tail call.
#include "shapes/NewWithShared.h"

template <void (*Ctor)(void*, const SharedArg&)>
[[gnu::always_inline]] inline void* ConstructWithSharedCtorTail(void* obj, SharedArg shared) {
    Ctor(obj, shared);
    return obj;
}

template <void (*Ctor)(void*, const SharedArg&), size_t Size>
[[gnu::always_inline]] inline NewResult NewWithSharedCtorTail(void* self, const TSharedPtr<void>& shared) {
    return NewResult(ConstructWithSharedCtorTail<Ctor>(operator new(Size, "NA(0)", nullptr), shared));
}
