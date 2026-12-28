#pragma once
// Pairs with a counted reference in them, for code that counts it by hand. Names are guesses.
#include "util/RefCounted.h"

// an object with the owner that is counted for it, as TSharedPtr in util/SharedPtr.h
struct SharedRef {
    void* mPtr;          // 0x00
    RefCounted* mOwner;  // 0x08
};

// a counted object under a key
struct KeyedRef {
    u64 mKey;          // 0x00
    RefCounted* mRef;  // 0x08
};
