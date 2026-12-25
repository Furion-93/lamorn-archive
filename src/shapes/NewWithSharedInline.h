#pragma once
// shape: 0x7100C574E0 args: 0x18
// member: NewResult (void* self, const TSharedPtr<void>& shared)
// refs: _ _ BaseVtbl Vtbl
// profile: hot
//
// NewWithShared.h with the base constructor inline: the base (BaseVtbl) keeps a copy of the shared
// pointer at +0x08, then the derived vtable is set and {true, object} returned.
// The original materializes the `1` for `ok` in w10 after the vtable store: the object pointer (x8)
// was still live there before scheduling. Opaque(1) after the vtable store keeps it there; a plain
// constant takes w8 (docs/compiler.md "Registerwahl einer Konstante").
#include "shapes/NewWithShared.h"
#include "util/Opaque.h"

struct SharedHolderBase {
    void* vtable;
    TSharedPtr<void> shared;  // 0x08
};

template <u8* BaseVtbl, u8* Vtbl, size_t Size>
[[gnu::always_inline]] inline NewResult NewWithSharedInline(void* self, const TSharedPtr<void>& shared) {
    void* mem = operator new(Size, "NA(0)", nullptr);
    SharedArg arg(shared);
    SharedHolderBase* o = (SharedHolderBase*)mem;
    o->vtable = BaseVtbl;
    o->shared.mPtr = arg.ptr;
    o->shared.mOwner = arg.owner;
    o->shared.mOwner->AddRef();
    o->vtable = Vtbl;
    u8 one = Opaque<u8>(1);
    NewResult r(mem);
    r.ok = one;
    return r;
}
