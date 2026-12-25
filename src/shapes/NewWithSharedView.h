#pragma once
// shape: 0x7100C97CFC
// member: NewResultOkFirst (void* self, const TSharedPtr<void>& shared)
// refs: _ _ BaseVtbl Vtbl SubVtbl
// profile: hot
//
// NewWithSharedInline.h with a derived class of 0x38 bytes that copies a float (+0x1C) and a byte
// (+0x20) of the shared object and holds a small polymorphic member (SubVtbl) pointing at the shared
// object's part at +0x08. Names are guesses.
#include "shapes/NewWithShared.h"

struct SharedViewSub {
    void* vtable;
    u8* target;  // 0x08
};

struct SharedView {
    void* vtable;
    TSharedPtr<void> shared;  // 0x08
    f32 mValue;  // 0x18
    SharedViewSub mSub;  // 0x20
    u8 mFlag;  // 0x30
};
static_assert(sizeof(SharedView) == 0x38);

// NewResult with `ok` set first
struct NewResultOkFirst {
    u8 ok;
    void* object;
    NewResultOkFirst(void* obj) {
        ok = 1;
        object = obj;
    }
    ~NewResultOkFirst();
};

template <u8* BaseVtbl, u8* Vtbl, u8* SubVtbl>
[[gnu::always_inline]] inline NewResultOkFirst NewWithSharedView(void* self, const TSharedPtr<void>& shared) {
    void* mem = operator new(sizeof(SharedView), "NA(0)", nullptr);
    SharedArg arg(shared);
    SharedView* o = (SharedView*)mem;
    o->vtable = BaseVtbl;
    o->shared.mPtr = arg.ptr;
    o->shared.mOwner = arg.owner;
    o->shared.mOwner->AddRef();
    o->vtable = Vtbl;
    u8* src = (u8*)o->shared.mPtr;
    o->mValue = *(f32*)(src + 0x1C);
    o->mSub.vtable = SubVtbl;
    o->mSub.target = src + 8;
    o->mFlag = src[0x20];
    return NewResultOkFirst(mem);
}
