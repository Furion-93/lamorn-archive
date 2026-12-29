#pragma once
// A handle that takes over a reference. Names are guesses.
#include "types.h"
#include "util/RefCounted.h"

// ResHandle that takes over the first reference
struct AdoptedHandle {
    ~AdoptedHandle();

    void* mData;
    RefCounted* mObj;
};
