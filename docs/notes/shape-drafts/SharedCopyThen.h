#pragma once
// shape: 0x7101035D3C
// member: SharedTempPtr (void* self, void* arg)
// refs: Get Use _
// param Get: NOCAPTURE SharedTempPtr (void* self)
// param Use: void (void* a, void* b)
// profile: hot
//
// Gets a shared pointer (Get), passes self + 8 and the object + 8 to Use, and returns a copy of it;
// an empty pointer is made and dropped before the local one is released.
// Draft (same blocker as NewSharedTemp, 0x710107BF20): only `adrp x0` of the null owner comes before
// the result `stp` (the original stores first). The post-RA scheduler moves it up (latency); with
// -mllvm -enable-post-misched=false this spot matches, but the prologue/epilogue order does not.
// The copy must read both fields before its AddRef (the pointer load then merges with the one
// before Use, like the original's x21).
#include "util/SharedPtr.h"

// the shared null owner addressed directly (adrp + add, not through the GOT)
extern u8 gNullResourceDirect[] __asm__("g_7101825338");

// TSharedPtr<void> returned through memory
struct SharedTempPtr {
    void* mPtr;
    RefCounted* mOwner;
    SharedTempPtr(void* p, RefCounted* o) : mPtr(p), mOwner(o) {}
    // the copy reads both fields, takes its reference, then stores
    SharedTempPtr(const SharedTempPtr& other) {
        void* ptr = other.mPtr;
        RefCounted* owner = other.mOwner;
        owner->AddRef();
        mPtr = ptr;
        mOwner = owner;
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

template <SharedTempPtr (*Get)(void*), void (*Use)(void*, void*)>
[[gnu::always_inline]] inline SharedTempPtr SharedCopyThen(void* self, void* arg) {
    SharedTempPtr local = Get(self);
    Use((u8*)self + 8, (u8*)local.mPtr + 8);
    SharedTempPtr result(local);
    SharedTempEmpty((RefCounted*)&gNullResourceDirect);
    return result;
}
