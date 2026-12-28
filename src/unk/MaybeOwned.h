#pragma once
// An owned object that is not always there. Names are guesses.
#include "util/OwnedObject.h"

// an optional owning pointer: 16 bytes, returned through x8 (it has a destructor)
struct MaybeOwned {
    bool has;
    OwnedObject* obj;
    MaybeOwned() : has(false), obj(nullptr) {}
    ~MaybeOwned() {
        if (has && obj)
            obj->Delete();
    }
};
