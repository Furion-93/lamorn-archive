#pragma once
// An object that is deleted through its vtable. Names are guesses.
#include "types.h"

struct Owned {
    virtual ~Owned();
};
