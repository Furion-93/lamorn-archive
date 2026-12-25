// Calls vtable +0x30 (with arg) on every object of a weak handle list that is still alive: each
// handle is locked into a strong one for the call and released after it. Names are guesses.
#include "util/SharedHandle.h"

struct Listener0C1744 {
    virtual void V00();
    virtual void V08();
    virtual void V10();
    virtual void V18();
    virtual void V20();
    virtual void V28();
    virtual void Notify(void* arg);  // +0x30
};

struct WeakList0C1744 {
    u8 _00[0x18];
    s32 mCount;          // 0x18
    u8 _1C[4];
    WeakHandle* mItems;  // 0x20
};

static inline void ReleaseStrong0C1744(SharedControl* c) {
    c->mLock.Lock();
    s32 strong = --c->mStrongCount;
    c->mLock.Unlock();
    if (strong == 0)
        c->DestroyObject();
    c->mLock.Lock();
    if (--c->mWeakCount == 0)
        delete c;
    else
        c->mLock.Unlock();
}

void NotifyWeak0C1744(WeakList0C1744* self, void* arg) __asm__("fn_71000C1744");

// 0x71000C1744
void NotifyWeak0C1744(WeakList0C1744* self, void* arg) {
    if (s64 n = self->mCount) {
        for (WeakHandle *it = self->mItems, *end = it + n; it != end; ++it) {
            SharedControl* c = it->mControl;
            void* obj = it->mObject;
            c->mLock.Lock();
            if (c->mStrongCount >= 1) {
                c->mStrongCount++;
                c->mWeakCount++;
                c->mLock.Unlock();
            } else {
                c->mLock.Unlock();
                c = gNullSharedControl.Ref();
                obj = nullptr;
            }
            if (obj)
                ((Listener0C1744*)obj)->Notify(arg);
            ReleaseStrong0C1744(c);
        }
    }
}
