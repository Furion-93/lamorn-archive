#pragma once
// A value with its type. Names are guesses.
#include "types.h"

// returned through x8 (it has a user-provided copy constructor)
struct TypedValue {
    u32 data;
    u32 type;
    TypedValue(u32 d, u32 t) : data(d), type(t) {}
    TypedValue(const TypedValue& other);
};
