#pragma once
// Shared pointer {object, owner} whose empty value points at gEmptyKeyedObject (GOT entry 0x7101822E08)
// instead of gNullResource. Same release pattern as TSharedPtr (util/SharedPtr.h). Names are guesses.
#include "util/Atomic.h"
#include "util/RefCounted.h"

template <typename T>
class TKeyedPtr {
public:
    TKeyedPtr() : mPtr(nullptr), mOwner(&gEmptyKeyedObject) { mOwner->AddRef(); }
    TKeyedPtr(const TKeyedPtr& other) : mPtr(other.mPtr), mOwner(other.mOwner) { mOwner->AddRef(); }
    // takes over the reference of a new shared object (no AddRef)
    TKeyedPtr(T* ptr, RefCounted* owner) : mPtr(ptr), mOwner(owner) {}
    // the moved-from pointer is left empty on the shared empty owner
    TKeyedPtr(TKeyedPtr&& other) : mPtr(other.mPtr), mOwner(other.mOwner) {
        other.mPtr = nullptr;
        other.mOwner = &gEmptyKeyedObject;
        other.mOwner->AddRef();
    }
    // converting move from a pointer to a derived type
    template <typename U>
    TKeyedPtr(TKeyedPtr<U>&& other) : mPtr(other.mPtr), mOwner(other.mOwner) {
        other.mPtr = nullptr;
        other.mOwner = &gEmptyKeyedObject;
        other.mOwner->AddRef();
    }
    ~TKeyedPtr() {
        if (DropCount(&mOwner->mRefCount) <= 0)
            mOwner->Destroy();  // cold
    }

    // nothing happens when it is already the same object
    [[gnu::always_inline]] TKeyedPtr& operator=(const TKeyedPtr& other) {
        if (mPtr != other.mPtr) {
            if (DropCount(&mOwner->mRefCount) <= 0)
                mOwner->Destroy();  // cold
            mPtr = other.mPtr;
            mOwner = other.mOwner;
            mOwner->AddRef();
        }
        return *this;
    }

    // move assignment, spelled out: nothing happens when it is already the same object
    [[gnu::always_inline]] void MoveFrom(TKeyedPtr&& other) {
        if (mPtr != other.mPtr) {
            if (DropCount(&mOwner->mRefCount) <= 0)
                mOwner->Destroy();  // cold
            mPtr = other.mPtr;
            mOwner = other.mOwner;
            other.mPtr = nullptr;
            other.mOwner = &gEmptyKeyedObject;
            other.mOwner->AddRef();
        }
    }

    T* mPtr;
    RefCounted* mOwner;
};
