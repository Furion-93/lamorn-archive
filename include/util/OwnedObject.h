#pragma once
// An object that its owner deletes through the vtable, for code that knows nothing else about the object. The first
// slot is the destructor that leaves the memory alone, the second the one that frees it. Names are guesses.
#include "types.h"

struct OwnedObject {
    virtual void Destroy();
    virtual void Delete();  // +0x08
};

// an owning pointer to one; it is cleared before the object is deleted
struct OwnedObjectPtr {
    ~OwnedObjectPtr() {
        if (OwnedObject* p = mPtr) {
            mPtr = nullptr;
            p->Delete();
        }
    }
    OwnedObject* mPtr;
};
