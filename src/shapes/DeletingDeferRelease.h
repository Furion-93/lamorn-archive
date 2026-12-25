#pragma once
// shape: 0x7100DEAD3C
// member: void (u8* self)
// refs: Vtbl _ Null _ _ _ _
// param Null: data8
//
// Deleting destructor (D0) of an owner of a releasable object at +0x10: the object's shared pointer at
// +0x28, when set, is detached (Fn_71001558A4) and reset, then the object goes to the engine's deferred release
// list (released at once without one); the owner frees itself through its heap. Names are guesses.
#include "game/EngineServices.h"
#include "shapes/HeapFreeCold.h"
#include "util/SharedPtr.h"

// 0x71001558A4
void DetachShared(void* object, IReleasable* owner) __asm__("Fn_71001558A4");

[[gnu::always_inline]] inline void ReleaseOrDefer(IReleasable* item) {
    if (gEngineServices)
        gEngineServices->mReleases.mPtr->Add(item);
    else
        item->Release();  // warm 2
}

// HeapFreeNonNull (HeapFreeCold.h) with the missing heap as rare as the releases above
[[gnu::always_inline]] inline void DeferReleaseFreeSelf(void* ptr) {
    Allocator* owner = gHeapRegions.owners[((uintptr_t)ptr - gHeapRegions.base) >> 20];
    owner = owner ? owner : gDefaultAllocator;
    if (!owner)
        return;  // warm 1
    owner->Free(ptr);
}

template <u8* Vtbl, u8* Null>
[[gnu::always_inline]] inline void DeletingDeferRelease(u8* self) {
    *(u8**)self = Vtbl;
    if (IReleasable* item = *(IReleasable**)(self + 0x10)) {
        TSharedPtr<u8>* shared = (TSharedPtr<u8>*)((u8*)item + 0x28);
        if (shared->mPtr) {
            DetachShared(shared->mPtr, item);
            RefCounted* owner = shared->mOwner;
            if (__atomic_sub_fetch(&owner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
                shared->mOwner->Destroy();  // warm 2
            shared->mPtr = nullptr;
            shared->mOwner = (RefCounted*)Null;
            shared->mOwner->AddRef();
        }
        ReleaseOrDefer(item);
    }
    DeferReleaseFreeSelf(self);
}
