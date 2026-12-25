#pragma once
// shape: 0x710107BF20
// member: SharedTempPtr ()
// refs: _ _ ObjVtbl BlockVtbl Null
// attrs: cold
//
// Makes a shared object that is only a vtable (ObjVtbl), allocated together with its control block
// (BlockVtbl, count 1): the result is a copy of the local pointer; an empty pointer is made and
// dropped before the local one is released. Draft: only the adrp of Null is scheduled before the
// result store (the original stores first).
#include "memory/Alloc.h"
#include "util/SharedPtr.h"

struct SharedInlineBlock {
    void* vtable;
    s32 count;
    void* object;  // 0x10, the object's vtable
};

// TSharedPtr<void> with the null owner addressed directly (gNullResource without the GOT)
struct SharedTempPtr {
    void* mPtr;
    RefCounted* mOwner;
    SharedTempPtr(void* p, RefCounted* o) : mPtr(p), mOwner(o) {}
    // the copy takes its reference before it is stored
    SharedTempPtr(const SharedTempPtr& other) {
        other.mOwner->AddRef();
        mPtr = other.mPtr;
        mOwner = other.mOwner;
    }
    ~SharedTempPtr() {
        if (__atomic_sub_fetch(&mOwner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
            mOwner->Destroy();
    }
};

// an empty pointer made and dropped at once (the null owner is never destroyed)
[[gnu::always_inline]] inline void SharedTempEmpty(RefCounted* null) {
    null->AddRef();
    if (__atomic_sub_fetch(&null->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        null->Destroy();  // cold
}

template <u8* ObjVtbl, u8* BlockVtbl, u8* Null>
[[gnu::always_inline]] inline SharedTempPtr NewSharedTemp() {
    SharedInlineBlock* block = (SharedInlineBlock*)operator new(0x18, "NA(0)", nullptr);
    block->count = 1;
    block->vtable = BlockVtbl;
    block->object = ObjVtbl;
    SharedTempPtr local(&block->object, (RefCounted*)block);
    SharedTempPtr result(local);
    SharedTempEmpty((RefCounted*)Null);
    return result;
}
