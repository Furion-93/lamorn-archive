// build-flags: -falign-loops=16
// Copy assignment of a {object, owner} shared pointer: nothing happens when both name the same object;
// otherwise the old owner is released and the new one referenced. Names are guesses.
#include "util/RefCounted.h"

struct SharedRef {
    void* mPtr;          // 0x00
    RefCounted* mOwner;  // 0x08

    SharedRef& Assign(const SharedRef& other) __asm__("_ZN15SharedRef848A906AssignERKS_");  // 0x7100848A90
};

// 0x7100848A90
SharedRef& SharedRef::Assign(const SharedRef& other) {
    if (mPtr != other.mPtr) {
        if (__atomic_sub_fetch(&mOwner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
            mOwner->Destroy();  // cold
        mPtr = other.mPtr;
        mOwner = other.mOwner;
        mOwner->AddRef();
    }
    return *this;
}
