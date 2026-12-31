#pragma once
// A shared object read from a stream by its number, as the property readers hold it for a moment before they store it.
// Names are guesses.
#include "game/InputStream.h"
#include "util/SharedPtr.h"

// the release has a weight of its own: `// inline warm n ~LoadedPtr` on the line that ends the scope
struct LoadedPtr {
    void* mPtr;
    RefCounted* mOwner;
    LoadedPtr() : mPtr(nullptr), mOwner(&gNullResource) { mOwner->AddRef(); }
    LoadedPtr(const LoadedPtr& other) : mPtr(other.mPtr), mOwner(other.mOwner) { mOwner->AddRef(); }
    ~LoadedPtr() {
        if (DropCount(&mOwner->mRefCount) <= 0)
            mOwner->Destroy();  // inline-cold
    }
};
