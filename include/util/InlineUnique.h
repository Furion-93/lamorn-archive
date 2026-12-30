#pragma once
// Owning pointers whose destructor the original has inline (TUniquePtr in util/UniquePtr.h is the one with functions of
// its own). They are cleared before the object is deleted. Names are guesses.

template <typename T>
struct InlineUnique {
    ~InlineUnique() {
        if (T* ptr = mPtr) {
            mPtr = nullptr;
            delete ptr;
        }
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
