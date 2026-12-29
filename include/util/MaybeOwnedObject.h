#pragma once
// A pointer to an object that says whether it owns it. Names are guesses.
#include "util/OwnedObject.h"

// {owned, object}: copied as a whole, moving clears the source's flag
struct MaybeOwnedObject {
    u8 mOwned;
    OwnedObject* mPtr;

    MaybeOwnedObject() : mOwned(0), mPtr(nullptr) {}
    MaybeOwnedObject(OwnedObject* p) : mOwned(1), mPtr(p) {}
    MaybeOwnedObject(MaybeOwnedObject&& o) : mOwned(o.mOwned), mPtr(o.mPtr) { o.mOwned = 0; }
    ~MaybeOwnedObject() {
        if (mOwned) {
            if (mPtr)
                mPtr->Delete();
        }
    }
};
