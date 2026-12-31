#pragma once
// What the functions that make an object return: a pointer that owns it. Their destructors are only declared, because
// none of the callers here needs them; having one makes the compiler return the pointer in memory, as the original
// does. Names are guesses.
#include "types.h"

class RefCounted;

// an object that belongs to the one who gets the pointer (OwnedPtr in util/OwnedObject.h, InlineUnique)
template <typename T>
struct MadeUnique {
    ~MadeUnique();

    T* mPtr;
};

// a new shared object with the block that counts its references, for a TSharedPtr (util/SharedPtr.h) or TKeyedPtr
// (util/KeyedSharedPtr.h) to take over. Block is the type of the block where it is known.
template <typename T, typename Block = RefCounted>
struct MadeShared {
    ~MadeShared();

    T* mPtr;        // 0x00
    Block* mOwner;  // 0x08
};

// an object, and whether it belongs to the one who gets the pointer (MaybeOwned in util/MaybeOwned.h)
template <typename T>
struct MadeOwned {
    ~MadeOwned();

    bool mIsOwned;  // 0x00
    T* mPtr;        // 0x08
};
