#pragma once
// Owning pointers whose destructor the original has inline (TUniquePtr in util/UniquePtr.h is the one with functions of
// its own). They are cleared before the object is deleted. Names are guesses.

template <typename T>
struct InlineUnique {
    InlineUnique() = default;
    [[gnu::always_inline]] InlineUnique(T* ptr) : mPtr(ptr) {}
    [[gnu::always_inline]] InlineUnique(InlineUnique&& other) : mPtr(other.mPtr) { other.mPtr = nullptr; }
    ~InlineUnique() {
        if (T* ptr = mPtr) {
            mPtr = nullptr;
            delete ptr;
        }
    }

    [[gnu::always_inline]] InlineUnique& operator=(InlineUnique&& other) {
        Reset(other.Release());
        return *this;
    }

    [[gnu::always_inline]] void Reset(T* ptr) {
        T* old = mPtr;
        if (old != ptr) {
            mPtr = ptr;
            if (old)
                delete old;
        }
    }
    [[gnu::always_inline]] T* Release() {
        T* ptr = mPtr;
        mPtr = nullptr;
        return ptr;
    }

    T* mPtr;
};

// the same where there was never an object to delete in the original's profile
template <typename T>
struct RareInlineUnique {
    ~RareInlineUnique() {
        if (T* ptr = mPtr) {
            mPtr = nullptr;  // cold
            delete ptr;  // cold
        }
    }
    T* mPtr;
};
