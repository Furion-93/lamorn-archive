#pragma once
// Pairs with a counted reference in them, most of them for code that counts it by hand. Names are guesses.
#include "util/RefCounted.h"

// an object with the owner that is counted for it, as TSharedPtr in util/SharedPtr.h
struct SharedRef {
    void* mPtr;          // 0x00
    RefCounted* mOwner;  // 0x08

    // points at nothing: `empty` is the object that all empty references share
    [[gnu::always_inline]] void SetEmpty(RefCounted* empty) {
        mPtr = nullptr;
        mOwner = empty;
        empty->AddRef();
    }
};

// a counted object under a key
struct KeyedRef {
    u64 mKey;          // 0x00
    RefCounted* mRef;  // 0x08
};

// Moves the pair into `to`, which was nothing before. `from` keeps no key and `empty`, the object that all empty
// references share. All of it counts for the line of the call.
[[gnu::always_inline, gnu::nodebug]] inline void MoveKeyedRef(KeyedRef* to, KeyedRef* from, RefCounted* empty) {
    to->mKey = from->mKey;
    to->mRef = from->mRef;
    from->mKey = 0;
    from->mRef = empty;
    empty->AddRef();
}

// a KeyedRef that gives its reference back on its own
struct OwnedKeyedRef {
    u64 mKey;               // 0x00
    TRef<RefCounted> mRef;  // 0x08
};
