#pragma once
#include "types.h"

// A value that may be missing. A plain struct: the value is not set to anything when it is missing.
// Flag is u8 where the original tests the whole byte instead of one bit.
template <typename T, typename Flag = bool>
struct OptionalOf {
    T mValue;
    Flag mHas;
};

// The same as the result of a function that returns it in memory, however small it is: the copy constructor
// is only declared, so that the type is not trivially copyable. (Which type the original had is not known.)
template <typename T>
struct ReturnedOptional {
    T mValue;
    bool mHas;

    ReturnedOptional() = default;
    ReturnedOptional(const ReturnedOptional&);
};

// The same with an owner: it destroys the value when there is one.
template <typename T>
struct OwnedOptional {
    [[gnu::always_inline]] OwnedOptional() : mHas(false) {}
    [[gnu::always_inline]] ~OwnedOptional() {
        if (mHas)
            mValue.~T();
    }

    union {
        T mValue;
    };
    bool mHas;
};
