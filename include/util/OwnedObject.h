#pragma once
// An object that its owner deletes through the vtable, for code that knows nothing else about the object. The first
// slot is the destructor that leaves the memory alone, the second the one that frees it. Names are guesses.
#include "types.h"

struct OwnedObject {
    virtual void Destroy();
    virtual void Delete();  // +0x08
};

// deletes what an owning pointer points at, if there is something; the pointer is cleared first
template <typename T>
[[gnu::always_inline]] inline void DeleteObject(T*& owner) {
    if (T* object = owner) {
        owner = nullptr;
        object->Delete();
    }
}

// the same where there was never an object to delete in the original's profile
template <typename T>
[[gnu::always_inline]] inline void DeleteRareObject(T*& owner) {
    if (T* object = owner) {
        owner = nullptr;  // cold
        object->Delete();  // cold
    }
}

// a pointer that deletes its object with itself (InlineUnique in util/InlineUnique.h is the one for objects of a known
// class, which it deletes with `delete`)
template <typename T = OwnedObject>
struct OwnedPtr {
    OwnedPtr() = default;
    [[gnu::always_inline]] OwnedPtr(T* ptr) : mPtr(ptr) {}
    [[gnu::always_inline]] OwnedPtr(OwnedPtr&& other) : mPtr(other.mPtr) { other.mPtr = nullptr; }
    [[gnu::always_inline]] ~OwnedPtr() { Clear(); }

    [[gnu::always_inline]] OwnedPtr& operator=(OwnedPtr&& other) {
        Reset(other.Release());
        return *this;
    }

    [[gnu::always_inline]] void Clear() {
        if (T* object = mPtr) {
            mPtr = nullptr;
            object->Delete();
        }
    }
    [[gnu::always_inline]] void Reset(T* ptr) {
        T* old = mPtr;
        if (old != ptr) {
            mPtr = ptr;
            if (old)
                old->Delete();
        }
    }
    [[gnu::always_inline]] T* Release() {
        T* ptr = mPtr;
        mPtr = nullptr;
        return ptr;
    }

    T* operator->() const { return mPtr; }
    explicit operator bool() const { return mPtr; }

    T* mPtr;
};

// the same where there was never an object to delete in the original's profile
template <typename T>
struct RareOwnedPtr {
    [[gnu::always_inline]] ~RareOwnedPtr() { Clear(); }

    [[gnu::always_inline]] void Clear() {
        if (T* object = mPtr) {
            mPtr = nullptr;    // cold
            object->Delete();  // cold
        }
    }
    [[gnu::always_inline]] void Reset(T* ptr) {
        T* old = mPtr;
        if (old != ptr) {
            mPtr = ptr;
            if (old)
                old->Delete();
        }
    }
    [[gnu::always_inline]] T* Release() {
        T* ptr = mPtr;
        mPtr = nullptr;
        return ptr;
    }

    T* mPtr;
};
