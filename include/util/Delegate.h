#pragma once
// A member function with the object it is called on. Names are guesses.
#include "types.h"

template <typename Signature>
struct Delegate;

template <typename Result, typename... Args>
struct Delegate<Result(Args...)> {
    struct Target;

    [[gnu::always_inline]] Delegate() : mSelf(nullptr), mFunction(nullptr), mUnk18(nullptr) {}
    template <typename T>
    [[gnu::always_inline]] Delegate(T* self, Result (T::*function)(Args...))
        : mSelf((Target*)self), mFunction((Result(Target::*)(Args...))function), mUnk18(nullptr) {}
    [[gnu::always_inline]] Delegate(const Delegate& other) : Delegate() { Copy(other); }
    [[gnu::always_inline]] Delegate& operator=(const Delegate& other) {
        if (this != &other)
            Copy(other);
        return *this;
    }
    [[gnu::always_inline]] explicit operator bool() const { return mSelf || mFunction || mUnk18; }
    [[gnu::always_inline]] Result operator()(Args... args) const { return (mSelf->*mFunction)(args...); }
    [[gnu::always_inline]] void Copy(const Delegate& other) {
        mSelf = other.mSelf;
        mFunction = other.mFunction;
        mUnk18 = other.mUnk18;
        if (mUnk18)
            mSelf = (Target*)this;  // cold
    }

    Target* mSelf;
    Result (Target::*mFunction)(Args...);
    void* mUnk18;  // not null: the object is this delegate itself, perhaps a plain function that it calls
};
