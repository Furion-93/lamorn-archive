#pragma once
// A member function with the object it is called on. Names are guesses.
#include "types.h"

template <typename Signature>
struct Delegate;

template <typename Result, typename... Args>
struct Delegate<Result(Args...)> {
    struct Target;

    [[gnu::always_inline]] Delegate() : mSelf(nullptr), mFunction(nullptr), mPlain(nullptr) {}
    template <typename T>
    [[gnu::always_inline]] Delegate(T* self, Result (T::*function)(Args...))
        : mSelf((Target*)self), mFunction((Result(Target::*)(Args...))function), mPlain(nullptr) {}
    [[gnu::always_inline]] Delegate(const Delegate& other) : Delegate() { Copy(other); }
    [[gnu::always_inline]] Delegate& operator=(const Delegate& other) {
        if (this != &other)
            Copy(other);
        return *this;
    }
    [[gnu::always_inline]] explicit operator bool() const { return mSelf || mFunction || mPlain; }
    // the same as !*this, but as a comparison with an empty delegate: the compiler keeps the general comparison of two
    // pointers to member functions
    [[gnu::always_inline]] bool IsEmpty() const {
        Delegate none;
        return mSelf == none.mSelf && mFunction == none.mFunction && mPlain == none.mPlain;
    }
    [[gnu::always_inline, gnu::nodebug]] Result operator()(Args... args) const { return (mSelf->*mFunction)(args...); }
    [[gnu::always_inline]] void Copy(const Delegate& other) {
        mSelf = other.mSelf;
        mFunction = other.mFunction;
        mPlain = other.mPlain;
        if (mPlain)
            mSelf = (Target*)this;  // cold
    }

    Target* mSelf;                         // 0x00
    Result (Target::*mFunction)(Args...);  // 0x08
    void* mPlain;                          // 0x18, a plain function to call instead (see Callback in main/Module.h):
                                           // then mSelf is this delegate itself
};
