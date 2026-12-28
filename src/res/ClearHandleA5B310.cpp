// Shuts down the object behind a handle and resets the handle to the empty one (work3). Names are
// guesses.
#include "util/RefCounted.h"

// the same object, addressed directly (lld relaxed the GOT load in the original)
extern RefCounted gNullResourceDirect __asm__("gNullResource");

struct HandleTarget {
    virtual void V00();
    virtual void V08();
    virtual void Shutdown();  // +0x10
    virtual void V18();
    virtual void V20();
    virtual void Stop();      // +0x28
};

struct Handle {
    Handle() : mData(nullptr), mObj(&gNullResourceDirect) {}
    Handle& operator=(Handle&& o) {
        if (mData != o.mData) {
            mObj.ReleaseRef();
            mData = o.mData;
            mObj.mPtr = o.mObj.mPtr;
            o.mObj.mPtr = &gNullResourceDirect;
            o.mObj.mPtr->AddRef();
        }
        return *this;
    }

    HandleTarget* mData;
    TRef<RefCounted> mObj;
};

void ClearHandle(Handle* h) __asm__("_Z17ClearHandleA5B310P12HandleA5B310");  // 0x7100A5B310

// M: register allocation (the original keeps only the null object in x19 and spills the handle)
// 0x7100A5B310
void ClearHandle(Handle* h) {
    if (!h->mData)
        return;
    h->mData->Stop();
    h->mData->Shutdown();
    *h = Handle();
}
