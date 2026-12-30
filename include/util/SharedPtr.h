#pragma once
// Shared pointer with a separate control object (moved here from res/Fence.h, which includes it).
#include "util/Atomic.h"
#include "util/RefCounted.h"

// shared pointer with a separate control object: {object, owner}; the owner is a RefCounted
template <typename T>
class TSharedPtr {
public:
    TSharedPtr() : mPtr(nullptr), mOwner(&gNullResource) { mOwner->AddRef(); }
    TSharedPtr(const TSharedPtr& other) : mPtr(other.mPtr), mOwner(other.mOwner) { mOwner->AddRef(); }
    // the moved-from pointer is left empty on the shared null owner
    TSharedPtr(TSharedPtr&& other) : mPtr(other.mPtr), mOwner(other.mOwner) {
        other.mPtr = nullptr;
        other.mOwner = &gNullResource;
        other.mOwner->AddRef();
    }
    // converting move from a pointer to a derived type (the moved-from one is left empty)
    template <typename U>
    TSharedPtr(TSharedPtr<U>&& other) : mPtr(other.mPtr), mOwner(other.mOwner) {
        other.mPtr = nullptr;
        other.mOwner = &gNullResource;
        other.mOwner->AddRef();
    }
    ~TSharedPtr() {
        if (DropCount(&mOwner->mRefCount) <= 0)
            mOwner->Destroy();  // cold
    }

    // the destructor's release, spelled out for loops whose elements were all released
    [[gnu::always_inline]] void Release() {
        if (DropCount(&mOwner->mRefCount) <= 0)
            mOwner->Destroy();
    }

    // share other's object (nothing happens when it is already the same)
    [[gnu::always_inline]] TSharedPtr& operator=(const TSharedPtr& other) {
        if (mPtr != other.mPtr) {
            if (DropCount(&mOwner->mRefCount) <= 0)
                mOwner->Destroy();  // cold
            mPtr = other.mPtr;
            mOwner = other.mOwner;
            mOwner->AddRef();
        }
        return *this;
    }

    // move assignment, spelled out (no operator=, which would change what assignments from temporaries
    // do elsewhere): nothing happens when it is already the same object
    [[gnu::always_inline]] void MoveFrom(TSharedPtr&& other) {
        if (mPtr != other.mPtr) {
            if (DropCount(&mOwner->mRefCount) <= 0)
                mOwner->Destroy();  // warm 1
            mPtr = other.mPtr;
            mOwner = other.mOwner;
            other.mPtr = nullptr;
            other.mOwner = &gNullResource;
            other.mOwner->AddRef();
        }
    }

    // MoveFrom with the release of the old object as rare as the destructor's (same block weight, so
    // the rare blocks stay in source order)
    [[gnu::always_inline]] void MoveFromCold(TSharedPtr&& other) {
        if (mPtr != other.mPtr) {
            if (DropCount(&mOwner->mRefCount) <= 0)
                mOwner->Destroy();  // cold
            mPtr = other.mPtr;
            mOwner = other.mOwner;
            other.mPtr = nullptr;
            other.mOwner = &gNullResource;
            other.mOwner->AddRef();
        }
    }

    // MoveFromCold for an assignment that is itself rare (usually the same object): the assignment
    // is laid out after the hot path, its release with the other cold blocks
    [[gnu::always_inline]] void MoveFromRare(TSharedPtr&& other) {
        if (mPtr != other.mPtr) {
            if (DropCount(&mOwner->mRefCount) <= 0)  // warm 2
                mOwner->Destroy();  // cold
            mPtr = other.mPtr;  // warm 2
            mOwner = other.mOwner;  // warm 2
            other.mPtr = nullptr;  // warm 2
            other.mOwner = &gNullResource;  // warm 2
            other.mOwner->AddRef();  // warm 2
        }
    }

    // drop the reference and point at nothing (the shared null owner)
    void Reset() {
        if (DropCount(&mOwner->mRefCount) <= 0)
            mOwner->Destroy();
        mPtr = nullptr;
        mOwner = &gNullResource;
        mOwner->AddRef();
    }

    // take over a reference the caller already holds
    struct AdoptTag {};
    TSharedPtr(T* ptr, RefCounted* owner, AdoptTag) : mPtr(ptr), mOwner(owner) {}

    T* operator->() const { return mPtr; }
    bool IsUnique() const { return mOwner->mRefCount == 1; }

    T* mPtr;
    RefCounted* mOwner;
};
