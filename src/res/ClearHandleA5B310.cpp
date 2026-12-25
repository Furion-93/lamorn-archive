// Shuts down the object behind a handle and resets the handle to the empty one (work3). Names are
// guesses.
#include "util/RefCounted.h"

// the same object, addressed directly (lld relaxed the GOT load in the original)
extern RefCounted gNullResourceDirectA5B310 __asm__("gNullResource");

struct ObjA5B310 {
    virtual void V00();
    virtual void V08();
    virtual void Shutdown();  // +0x10
    virtual void V18();
    virtual void V20();
    virtual void Stop();      // +0x28
};

struct HandleA5B310 {
    HandleA5B310() : mData(nullptr), mObj(&gNullResourceDirectA5B310) {}
    HandleA5B310& operator=(HandleA5B310&& o) {
        if (mData != o.mData) {
            mObj.ReleaseRef();
            mData = o.mData;
            mObj.mPtr = o.mObj.mPtr;
            o.mObj.mPtr = &gNullResourceDirectA5B310;
            o.mObj.mPtr->AddRef();
        }
        return *this;
    }

    ObjA5B310* mData;
    TRef<RefCounted> mObj;
};

void ClearHandleA5B310(HandleA5B310* h);  // 0x7100A5B310

// M: register allocation (the original keeps only the null object in x19 and spills the handle)
// 0x7100A5B310
void ClearHandleA5B310(HandleA5B310* h) {
    if (!h->mData)
        return;
    h->mData->Stop();
    h->mData->Shutdown();
    *h = HandleA5B310();
}
