#pragma once
// Intrusive ref counting used all over the engine: vtable at 0, count at 8, the last release calls the
// deleting destructor (vtable slot 1). Layout and release pattern from MainLoop::~MainLoop
// (0x710097CEB4); names are guesses.
#include "types.h"

class RefCounted {
public:
    RefCounted() : mRefCount(1) {}
    virtual void Unk00();
    virtual void Destroy();  // vtable +0x08, called when the last reference goes away

    void AddRef() { __atomic_add_fetch(&mRefCount, 1, __ATOMIC_SEQ_CST); }
    void Release() {
        if (__atomic_sub_fetch(&mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
            Destroy();  // inline-cold
    }

    s32 mRefCount;  // 0x08
};

// the shared empty object every empty reference points at (declared again in main/MainLoop.h)
extern ENGINE_API RefCounted gNullResource;      // 0x7101825338
extern ENGINE_API RefCounted gEmptyKeyedObject;  // GOT entry 0x7101822E08

// the same object, addressed directly (lld relaxed this GOT load in the original)
extern RefCounted gNullResourceDirect __asm__("gNullResource");

// never-null reference; empty ones point at a shared static object
template <typename T>
class TRef {
public:
    explicit TRef(T* ptr) : mPtr(ptr) { mPtr->AddRef(); }
    TRef(const TRef& other) : mPtr(other.mPtr) { mPtr->AddRef(); }
    ~TRef() {
        if (__atomic_sub_fetch(&mPtr->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
            mPtr->Destroy();  // inline-cold
    }

    void ReleaseRef() {
        if (__atomic_sub_fetch(&mPtr->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
            mPtr->Destroy();  // inline-cold
    }

    // drop the current object, then point at (and keep) ptr
    void Reset(T* ptr) {
        if (__atomic_sub_fetch(&mPtr->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
            mPtr->Destroy();  // inline-cold
        mPtr = ptr;
        mPtr->AddRef();
    }

    T* mPtr;

    // take over a reference the caller already owns (a fresh object starts with count 1)
    struct Adopt {};
    TRef(T* ptr, Adopt) : mPtr(ptr) {}
    // the moved-from reference is left pointing at gNullResource
    TRef(TRef&& other) : mPtr(other.mPtr) {
        other.mPtr = static_cast<T*>(&gNullResource);
        other.mPtr->AddRef();
    }
};
