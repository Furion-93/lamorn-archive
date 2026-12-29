#pragma once
#include "types.h"

// A value that may be missing. A plain struct: the value is not set to anything when it is missing.
template <typename T>
struct OptionalOf {
    T mValue;
    bool mHas;
};
